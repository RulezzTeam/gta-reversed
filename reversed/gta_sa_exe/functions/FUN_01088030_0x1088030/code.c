/*
 * Decompiled function
 * Entry address: 0x1088030
 * Signature: undefined FUN_01088030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01088050 @ 0x1088050 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_01088030(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_01088050();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

