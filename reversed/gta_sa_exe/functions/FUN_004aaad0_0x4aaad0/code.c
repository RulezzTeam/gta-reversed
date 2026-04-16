/*
 * Decompiled function
 * Entry address: 0x4aaad0
 * Signature: undefined FUN_004aaad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_004aaad0(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)(in_ECX + 0x74) != 0) {
    puVar1 = (undefined4 *)FUN_004a9440();
    if (*(int *)(in_ECX + 0xc) == 0) {
      puVar3 = (undefined4 *)(in_ECX + 0x10);
      puVar4 = puVar1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
    else {
      FUN_007f18b0(puVar1,in_ECX + 0x10,*(int *)(in_ECX + 0xc));
    }
    FUN_007edd90(param_1,*(undefined4 *)(in_ECX + 0x74),1,puVar1);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(in_ECX + 0x74) + 0xc);
    FUN_004a9460(puVar1);
    return 1;
  }
  return 0;
}

