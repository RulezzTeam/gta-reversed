/*
 * Decompiled function
 * Entry address: 0x4d0190
 * Signature: undefined FUN_004d0190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d00e0 @ 0x4d00e0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004d0190(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if ((*(byte *)(iVar1 + 4) & 1) != 0) {
    if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + *(short *)(in_ECX + 10) * 0x14);
    }
    else {
      puVar2 = (undefined4 *)(*(short *)(in_ECX + 10) * 0x20 + *(int *)(iVar1 + 8));
    }
    if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
      puVar3 = (undefined4 *)(*(int *)(iVar1 + 8) + *(short *)(in_ECX + 8) * 0x14);
    }
    else {
      puVar3 = (undefined4 *)(*(short *)(in_ECX + 8) * 0x20 + *(int *)(iVar1 + 8));
    }
    uStack_1c = puVar3[1];
    uStack_20 = *puVar3;
    uStack_18 = puVar3[2];
    uStack_14 = puVar3[3];
    uStack_10 = *puVar2;
    uStack_c = puVar2[1];
    uStack_8 = puVar2[2];
    uStack_4 = puVar2[3];
    FUN_004d00e0(&uStack_10,&uStack_20);
  }
  return;
}

