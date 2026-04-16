/*
 * Decompiled function
 * Entry address: 0x5a48b0
 * Signature: undefined FUN_005a48b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_007c7540 @ 0x7c7540 | (global)
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

void FUN_005a48b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar4 = 0;
  uStack_4 = 0;
  puStack_8 = &DAT_00867160;
  FUN_00749b70(param_1,FUN_005a47e0,&puStack_8);
  iVar1 = FUN_007c7540(uStack_4);
  iVar3 = 0;
  if (0 < *(int *)(iVar1 + 4)) {
    puVar2 = (undefined2 *)(&DAT_00bbc8c8 + param_2 * 0x80);
    do {
      *puVar2 = *(undefined2 *)(iVar4 + *(int *)(iVar1 + 0x10));
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < *(int *)(iVar1 + 4));
    if (0x3f < iVar3) {
      return;
    }
  }
  *(undefined2 *)(&DAT_00bbc8c8 + (param_2 * 0x40 + iVar3) * 2) = 0xffff;
  return;
}

