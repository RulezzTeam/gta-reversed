/*
 * Decompiled function
 * Entry address: 0x4c4923
 * Signature: undefined FUN_004c4923(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_004c4923(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_00749e60();
  iVar2 = FUN_007f0410();
  puVar4 = (undefined4 *)(iVar2 + 0x10);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0074bf20(uVar1,iVar2);
  return uVar1;
}

