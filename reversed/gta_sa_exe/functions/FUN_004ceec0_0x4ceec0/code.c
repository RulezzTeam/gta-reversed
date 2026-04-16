/*
 * Decompiled function
 * Entry address: 0x4ceec0
 * Signature: undefined FUN_004ceec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce9f0 @ 0x4ce9f0 | (global)
 * TYPE: int | int
 */

void FUN_004ceec0(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)(in_ECX + 0xc) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)(in_ECX + 0x2e) = *(undefined2 *)(param_1 + 10);
  *(undefined2 *)(in_ECX + 0x2c) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(in_ECX + 0xe) = *(undefined2 *)(param_1 + 8);
  FUN_004ce9f0((int)*(short *)(in_ECX + 0xc));
  iVar1 = 0;
  if (0 < *(short *)(in_ECX + 0xc)) {
    iVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x10 + iVar2) =
           *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
      *(int *)(*(int *)(in_ECX + 0x10) + 0x14 + iVar2) = in_ECX;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar1 < *(short *)(in_ECX + 0xc));
  }
  return;
}

