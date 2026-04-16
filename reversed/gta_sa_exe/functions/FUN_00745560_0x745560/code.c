/*
 * Decompiled function
 * Entry address: 0x745560
 * Signature: undefined FUN_00745560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582e4 | (global)
 * CALLEE: ? @ 0x8582e8 | (global)
 * TYPE: typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__
 * TYPE: /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
 | /WinDef.h/tagRECT
pack()
Structure tagRECT {
   0   LONG   4   left   ""
   4   LONG   4   top   ""
   8   LONG   4   right   ""
   12   LONG   4   bottom   ""
}
Length: 16 Alignment: 4
 */

void FUN_00745560(HINSTANCE param_1)

{
  tagRECT tStack_10;
  
  tStack_10.top = 0;
  tStack_10.left = 0;
  tStack_10.right = DAT_00c17044;
  tStack_10.bottom = DAT_00c17048;
  AdjustWindowRect(&tStack_10,0xcf0000,0);
  CreateWindowExA(0,PTR_s_Grand_theft_auto_San_Andreas_008d6224,DAT_00c17040,0xcf0000,-0x80000000,
                  -0x80000000,tStack_10.right - tStack_10.left,tStack_10.bottom - tStack_10.top,
                  (HWND)0x0,(HMENU)0x0,param_1,(LPVOID)0x0);
  return;
}

