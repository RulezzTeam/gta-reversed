/*
 * Decompiled function
 * Entry address: 0x54f560
 * Signature: undefined FUN_0054f560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f3b0 @ 0x54f3b0 | (global)
 * CALLEE: FUN_0054e9d0 @ 0x54e9d0 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

void FUN_0054f560(void)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = DAT_00b74428;
  if (*(int *)(in_ECX + 0x14) == 0) {
    if (DAT_00b74428 != &DAT_00b7442c) {
      *(undefined4 *)(*(int *)(DAT_00b74428 + 0x50) + 0x4c) = *(undefined4 *)(DAT_00b74428 + 0x4c);
      *(undefined4 *)(*(int *)(puVar1 + 0x4c) + 0x50) = *(undefined4 *)(puVar1 + 0x50);
      *(undefined **)(puVar1 + 0x50) = DAT_00b742d8;
      *(undefined **)((int)DAT_00b742d8 + 0x4c) = puVar1;
      *(undefined **)(puVar1 + 0x4c) = &DAT_00b74288;
      DAT_00b742d8 = puVar1;
      *(int *)(puVar1 + 0x48) = in_ECX;
      *(undefined **)(in_ECX + 0x14) = puVar1;
      return;
    }
    FUN_0054f3b0();
    iVar2 = FUN_0054e9d0();
    *(int *)(iVar2 + 0x48) = in_ECX;
    *(int *)(in_ECX + 0x14) = iVar2;
  }
  return;
}

