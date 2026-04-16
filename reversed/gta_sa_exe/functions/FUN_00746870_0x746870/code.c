/*
 * Decompiled function
 * Entry address: 0x746870
 * Signature: undefined FUN_00746870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582bc | (global)
 * CALLEE: ? @ 0x8582c4 | (global)
 * CALLEE: ? @ 0x8582c0 | (global)
 * TYPE: int | int
 * TYPE: /winuser.h/tagMSG
pack()
Structure tagMSG {
   0   HWND   4   hwnd   ""
   4   UINT   4   message    | /winuser.h/tagMSG
pack()
Structure tagMSG {
   0   HWND   4   hwnd   ""
   4   UINT   4   message   ""
   8   WPARAM   4   wParam   ""
   12   LPARAM   4   lParam   ""
   16   DWORD   4   time   ""
   20   POINT   8   pt   ""
}
Length: 28 Alignment: 4
 */

void FUN_00746870(void)

{
  int iVar1;
  tagMSG tStack_1c;
  
  iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,3);
  while (iVar1 != 0) {
    if (tStack_1c.message == 0x12) {
      DAT_00c17050 = 1;
    }
    else {
      TranslateMessage(&tStack_1c);
      DispatchMessageA(&tStack_1c);
    }
    iVar1 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,3);
  }
  return;
}

