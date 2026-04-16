/*
 * Decompiled function
 * Entry address: 0x14895ec
 * Signature: undefined FUN_014895ec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148993c @ 0x148993c | (global)
 * CALLEE: FUN_0148966c @ 0x148966c | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_014895ec(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0148993c(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0148966c(iVar1);
    uVar2 = *puVar3;
  }
  return uVar2;
}

