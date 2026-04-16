/*
 * Decompiled function
 * Entry address: 0x7486a0
 * Signature: undefined FUN_007486a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x85827c | (global)
 * CALLEE: ? @ 0x858280 | (global)
 * CALLEE: ? @ 0x858284 | (global)
 * TYPE: typedef ATOM WORD | typedef ATOM WORD
 * TYPE: typedef HINSTANCE HINSTANCE__ * | typedef HINSTANCE HINSTANCE__
 * TYPE: int | int
 * TYPE: typedef UINT uint | typedef UINT uint
 * TYPE: typedef WNDPROC WNDPROC * | typedef WNDPROC WNDPROC
 */

ATOM FUN_007486a0(void)

{
  ATOM AVar1;
  HINSTANCE unaff_ESI;
  UINT UStack_28;
  WNDPROC pWStack_24;
  int iStack_20;
  int iStack_1c;
  
  LoadIconA(unaff_ESI,&DAT_00000064);
  UStack_28 = 0x2000;
  pWStack_24 = (WNDPROC)&LAB_00747eb0;
  iStack_20 = 0;
  iStack_1c = 0;
  LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  AVar1 = RegisterClassA((WNDCLASSA *)&UStack_28);
  return AVar1;
}

