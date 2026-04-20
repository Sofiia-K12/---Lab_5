#include "class.h"

MediaItem::MediaItem() {
    title = "Unknown";
    genre = "Unknown";
    rating = 0;
    cout << "Create MediaItem\n";
}

MediaItem::~MediaItem() {
    cout << "Destroy MediaItem\n";
}

int MediaItem::SetTitle(const string& t) { title = t; return 1; }
int MediaItem::SetRating(int r) { rating = r; return 1; }
int MediaItem::SetRating(double r) { rating = (int)r; return 1; }
int MediaItem::SetGenre(const string& g) { genre = g; return 1; }

int MediaItem::ShowInfo() {
    cout << "Title: " << title
         << ", Genre: " << genre
         << ", Rating: " << rating << "\n";
    return 1;
}

Book::Book() {
    cout << "Create Book\n";
    SetTitle("Виживуть п’ятеро");
    SetGenre("Детектив-трилер");
    SetRating(9);
}

Book::~Book() {
    cout << "Destroy Book\n";
}

Movie::Movie() {
    cout << "Create Movie\n";
    SetTitle("Телефон");
    SetGenre("Жахи");
    SetRating(8);
}

Movie::~Movie() {
    cout << "Destroy Movie\n";
}

Music::Music(int d) {
    cout << "Create Music\n";
    SetTitle("Self Aware");
    SetGenre("Інді-рок");
    SetRating(10);
    SetDuration(d);
}

Music::~Music() {
    cout << "Destroy Music\n";
}

int Music::SetDuration(int d) {
    duration = d;
    return 1;
}

int Music::ShowInfo() {
    MediaItem::ShowInfo();
    cout << "Duration: " << duration << " min\n";
    return 1;
}

OnlineMusic::OnlineMusic(int d) : Music(d) {
    cout << "Create OnlineMusic\n";
}

OnlineMusic::~OnlineMusic() {
    cout << "Destroy OnlineMusic\n";
}

int OnlineMusic::ShowInfo() {
    Music::ShowInfo();
    cout << "(online)\n";
    return 1;
}

OfflineMusic::OfflineMusic(int d) : Music(d) {
    cout << "Create OfflineMusic\n";
}

OfflineMusic::~OfflineMusic() {
    cout << "Destroy OfflineMusic\n";
}

int OfflineMusic::ShowInfo() {
    Music::ShowInfo();
    cout << "(offline)\n";
    return 1;
}

AudioBook::AudioBook(int d)
: MediaItem(), Book(), Music(d)
{
    cout << "Create AudioBook\n";
}

AudioBook::~AudioBook() {
    cout << "Destroy AudioBook\n";
}

int AudioBook::ShowInfo() {
    cout << "AudioBook:\n";
    MediaItem::ShowInfo();
    cout << "Duration: 6 min\n";
    return 1;
}

HybridItem::HybridItem(int d)
: MediaItem(), Book(), Movie(), Music(d)
{
    cout << "Create HybridItem\n";
}

HybridItem::~HybridItem() {
    cout << "Destroy HybridItem\n";
}

int HybridItem::ShowInfo() {
    cout << "Hybrid item:\n";
    MediaItem::ShowInfo();

    cout << "Book: Виживуть п’ятеро\n";
    cout << "Movie: Телефон\n";
    cout << "Music: Self Aware, Duration: 7 min\n";

    return 1;
}