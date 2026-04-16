/*
 * Decompiled function
 * Entry address: 0x12a6c50
 * Signature: undefined FUN_012a6c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a75d0 @ 0x12a75d0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * TYPE: int | int
 */

uint FUN_012a6c50(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_8 [4];
  
  iVar1 = FUN_012a75d0();
  FUN_011696c0(auStack_8);
  iVar2 = FUN_012a75d0();
  return (uint)(iVar1 - iVar2) / 0x14;
}

