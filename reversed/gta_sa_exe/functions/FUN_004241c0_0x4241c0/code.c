/*
 * Decompiled function
 * Entry address: 0x4241c0
 * Signature: undefined FUN_004241c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_004241c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_1[2];
  uVar2 = param_1[1];
  if (*(int *)(in_ECX + 0x14) != 0) {
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x30) = *param_1;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x34) = uVar2;
    *(undefined4 *)(*(int *)(in_ECX + 0x14) + 0x38) = uVar1;
    return;
  }
  *(undefined4 *)(in_ECX + 4) = *param_1;
  *(undefined4 *)(in_ECX + 8) = uVar2;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  return;
}

