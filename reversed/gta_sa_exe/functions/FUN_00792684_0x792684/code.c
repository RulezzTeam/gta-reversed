/*
 * Decompiled function
 * Entry address: 0x792684
 * Signature: undefined FUN_00792684(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007921dc @ 0x7921dc | (global)
 * CALLEE: FUN_007920ae @ 0x7920ae | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00792684(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(uint *)(param_1 + 0x10) & *(uint *)(param_2 + 0x10)) != 0) {
    FUN_007921dc();
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    puVar2 = (undefined4 *)(*(int *)(param_2 + 0x14) + 0x10);
    puVar3 = (undefined4 *)(in_ECX + 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_007920ae(in_ECX,&DAT_00877804);
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | *(uint *)(param_2 + 0x10);
  if ((*(int *)(param_1 + 0x14) == 0) && (*(int *)(param_2 + 0x14) != 0)) {
    iVar1 = FUN_00781f55(*(int *)(param_2 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      return 0x8007000e;
    }
  }
  return 0;
}

