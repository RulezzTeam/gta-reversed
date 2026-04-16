/*
 * Decompiled function
 * Entry address: 0x54f4c0
 * Signature: undefined FUN_0054f4c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f3b0 @ 0x54f3b0 | (global)
 * CALLEE: FUN_0054ea10 @ 0x54ea10 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_0054f4c0(void)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = DAT_00b74428;
  iVar2 = *(int *)(in_ECX + 0x14);
  if (iVar2 != 0) {
    *(undefined4 *)(*(int *)(iVar2 + 0x50) + 0x4c) = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x50) = *(undefined4 *)(iVar2 + 0x50);
    *(undefined **)(iVar2 + 0x50) = DAT_00b74380;
    *(int *)((int)DAT_00b74380 + 0x4c) = iVar2;
    *(undefined **)(iVar2 + 0x4c) = &DAT_00b74330;
    DAT_00b74380 = (undefined *)iVar2;
    return;
  }
  if (DAT_00b74428 != &DAT_00b7442c) {
    *(undefined4 *)(*(int *)(DAT_00b74428 + 0x50) + 0x4c) = *(undefined4 *)(DAT_00b74428 + 0x4c);
    *(undefined4 *)(*(int *)(puVar1 + 0x4c) + 0x50) = *(undefined4 *)(puVar1 + 0x50);
    *(undefined **)(puVar1 + 0x50) = DAT_00b74380;
    *(undefined **)((int)DAT_00b74380 + 0x4c) = puVar1;
    *(undefined **)(puVar1 + 0x4c) = &DAT_00b74330;
    DAT_00b74380 = puVar1;
    *(int *)(puVar1 + 0x48) = in_ECX;
    *(undefined **)(in_ECX + 0x14) = puVar1;
    return;
  }
  FUN_0054f3b0();
  iVar2 = FUN_0054ea10();
  *(int *)(iVar2 + 0x48) = in_ECX;
  *(int *)(in_ECX + 0x14) = iVar2;
  return;
}

