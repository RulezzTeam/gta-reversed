/*
 * Decompiled function
 * Entry address: 0x745dc0
 * Signature: undefined FUN_00745dc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x8582d4 | (global)
 * CALLEE: ? @ 0x8582dc | (global)
 * CALLEE: FUN_007f2c90 @ 0x7f2c90 | (global)
 * CALLEE: FUN_00745920 @ 0x745920 | (global)
 * CALLEE: FUN_007f2d20 @ 0x7f2d20 | (global)
 * TYPE: typedef WPARAM UINT_PTR | typedef WPARAM UINT_PTR
 * TYPE: typedef HWND HWND__ * | typedef HWND HWND__
 */

void FUN_00745dc0(void)

{
  HWND pHVar1;
  WPARAM wParam;
  HWND unaff_EDI;
  
  pHVar1 = GetDlgItem(unaff_EDI,1000);
  GetDlgItem(unaff_EDI,0x3e9);
  wParam = SendMessageA(pHVar1,0x147,0,0);
  if (wParam != DAT_00c920f4) {
    DAT_00c920f4 = SendMessageA(pHVar1,0x150,wParam,0);
    FUN_007f2c90(DAT_00c920f4);
    pHVar1 = GetDlgItem(unaff_EDI,0x3e9);
    SendMessageA(pHVar1,0x14b,0,0);
    FUN_00745920();
    DAT_008d6220 = FUN_007f2d20();
    SendMessageA(pHVar1,0x14e,DAT_008d6220,0);
  }
  return;
}

