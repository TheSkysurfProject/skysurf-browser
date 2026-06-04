#ifndef SKYSURF_CORE_WINDOW_H_
#define SKYSURF_CORE_WINDOW_H_

#include <string>
#include <memory>

namespace skysurf {

class Window {
 public:
  Window();
  ~Window();
  
  // Window lifecycle
  void Show();
  void Hide();
  void Close();
  
  // Navigation
  void Navigate(const std::string& url);
  void GoBack();
  void GoForward();
  void Reload();
  
  // Tab management
  void NewTab();
  void CloseTab(int tab_id);
  int GetActiveTabId() const { return active_tab_id_; }
  
  // Properties
  void SetTitle(const std::string& title) { title_ = title; }
  std::string GetTitle() const { return title_; }
  
 private:
  int window_id_;
  int active_tab_id_;
  std::string title_;
  bool visible_;
};

}  // namespace skysurf

#endif  // SKYSURF_CORE_WINDOW_H_
