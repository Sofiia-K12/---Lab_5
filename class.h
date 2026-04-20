#pragma once
#include <iostream>
#include <string>
using namespace std;

class MediaItem
{
private:
    string title;
    int rating;
    string genre;

public:
    MediaItem();
    virtual ~MediaItem();

    int SetTitle(const string& t);
    int SetRating(int r);
    int SetRating(double r);
    int SetGenre(const string& g);

    virtual int ShowInfo();
};


class Book : virtual public MediaItem
{
public:
    Book();
    virtual ~Book();
};

class Movie : virtual public MediaItem
{
public:
    Movie();
    virtual ~Movie();
};

class Music : virtual public MediaItem
{
private:
    int duration;

public:
    Music(int d = 0);
    virtual ~Music();

    int SetDuration(int d);
    int ShowInfo() override;
};


class OnlineMusic : public Music
{
public:
    OnlineMusic(int d);
    ~OnlineMusic();

    int ShowInfo() override;
};

class OfflineMusic : public Music
{
public:
    OfflineMusic(int d);
    ~OfflineMusic();

    int ShowInfo() override;
};

class AudioBook : public Book, public Music
{
public:
    AudioBook(int d);
    ~AudioBook();

    int ShowInfo() override;
};



class HybridItem : public Book, public Movie, public Music
{
public:
    HybridItem(int d);
    ~HybridItem();

    int ShowInfo() override;
};