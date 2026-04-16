/*
 * Decompiled function
 * Entry address: 0x745cc0
 * Signature: undefined FUN_00745cc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582d4 | (global)
 * CALLEE: ? @ 0x8582dc | (global)
 * CALLEE: FUN_00745920 @ 0x745920 | (global)
 * CALLEE: thunk_FUN_00402012 @ 0x745af0 | (global)
 * CALLEE: FUN_007f2cc0 @ 0x7f2cc0 | (global)
 * CALLEE: FUN_007f2d20 @ 0x7f2d20 | (global)
 * CALLEE: ? @ 0x8582d8 | (global)
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 * TYPE: int | int
 * TYPE: typedef LRESULT LONG_PTR | typedef LRESULT LONG_PTR
 * TYPE: undefined * | undefined
 * TYPE: typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR
 */

void FUN_00745cc0(void)

{
  HWND in_EAX;
  HWND hWnd;
  HWND hWnd_00;
  int iVar1;
  int iVar2;
  LRESULT LVar3;
  undefined *lParam;
  WPARAM WVar4;
  WPARAM wParam;
  
  hWnd = GetDlgItem(in_EAX,1000);
  hWnd_00 = GetDlgItem(in_EAX,0x3e9);
  WVar4 = 0;
  if (0 < DAT_00c920f0) {
    lParam = &DAT_00c8cfc0;
    do {
      SendMessageA(hWnd,0x143,0,(LPARAM)lParam);
      SendMessageA(hWnd,0x151,WVar4,WVar4);
      WVar4 = WVar4 + 1;
      lParam = lParam + 0x50;
    } while ((int)WVar4 < DAT_00c920f0);
  }
  SendMessageA(hWnd,0x14e,DAT_00c920f4,0);
  FUN_00745920();
  iVar1 = thunk_FUN_00402012();
  if (((DAT_008d6220 == 0xffffffff) && (iVar2 = FUN_007f2cc0(), DAT_00ba6820 < iVar2)) &&
     (*(int *)(iVar1 + DAT_00ba6820 * 4) != 0)) {
    wParam = 0;
    iVar1 = FUN_007f2cc0();
    WVar4 = DAT_008d6220;
    if (0 < iVar1) {
      do {
        LVar3 = SendMessageA(hWnd_00,0x150,wParam,0);
        WVar4 = wParam;
        if (LVar3 == DAT_00ba6820) break;
        wParam = wParam + 1;
        iVar1 = FUN_007f2cc0();
        WVar4 = DAT_008d6220;
      } while ((int)wParam < iVar1);
    }
  }
  else {
    WVar4 = FUN_007f2d20();
  }
  DAT_008d6220 = WVar4;
  SendMessageA(hWnd_00,0x14e,DAT_008d6220,0);
  SetFocus(hWnd);
  return;
}

