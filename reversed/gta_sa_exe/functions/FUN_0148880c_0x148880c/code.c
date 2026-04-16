/*
 * Decompiled function
 * Entry address: 0x148880c
 * Signature: undefined FUN_0148880c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_014888bc @ 0x14888bc | (global)
 * CALLEE: FUN_01486f6c @ 0x1486f6c | (global)
 * CALLEE: FUN_01486e9c @ 0x1486e9c | (global)
 * CALLEE: FUN_01486e0c @ 0x1486e0c | (global)
 * CALLEE: FUN_01486e7c @ 0x1486e7c | (global)
 * TYPE: int | int
 */

int FUN_0148880c(void)

{
  int iVar1;
  int iStack_c;
  
  FUN_0148971c();
  iStack_c = FUN_014888bc(1,0);
  if ((-1 < iStack_c) && (iVar1 = FUN_01486f6c(0x80000000,0x100112f0,0x2001f), iVar1 == 0)) {
    iVar1 = FUN_01486e9c(0);
    if ((iVar1 != 0) && (iVar1 != 2)) {
      FUN_01486e0c();
      return iVar1;
    }
    iStack_c = FUN_01486e7c(0x10011318);
    if ((iStack_c != 0) && (iStack_c != 2)) {
      FUN_01486e0c();
      return iStack_c;
    }
  }
  FUN_01486e0c();
  return iStack_c;
}

