/*
 * Decompiled function
 * Entry address: 0x12a3990
 * Signature: undefined FUN_012a3990(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3960 @ 0x12a3960 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_012a3990(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = FUN_012a3960();
  if (iVar1 == in_ECX[2]) {
    uVar2 = *in_ECX;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

