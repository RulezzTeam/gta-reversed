/*
 * Decompiled function
 * Entry address: 0x780c78
 * Signature: undefined FUN_00780c78(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00780bab @ 0x780bab | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00780c78(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[3];
  *in_ECX = &PTR_FUN_0087addc;
  if (iVar1 != 0) {
    in_ECX[3] = iVar1 - (uint)*(byte *)(iVar1 + -1);
  }
  FUN_00780bab();
  return;
}

