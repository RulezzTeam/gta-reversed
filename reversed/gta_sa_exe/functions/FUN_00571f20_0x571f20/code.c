/*
 * Decompiled function
 * Entry address: 0x571f20
 * Signature: undefined FUN_00571f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566880 @ 0x43f150 | (global)
 * CALLEE: FUN_00572360 @ 0x572360 | (global)
 * CALLEE: FUN_005720c0 @ 0x5720c0 | (global)
 * CALLEE: FUN_00588bb0 @ 0x588bb0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00571f20(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
  if ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) {
    if (*(int *)(iVar3 + 0x14) == 0) {
      puVar2 = (undefined4 *)(iVar3 + 4);
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x14) + 0x30);
    }
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_4 = puVar2[2];
    thunk_FUN_01566880(&uStack_c);
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar3 + 0x58c) + 0x14);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(*(int *)(iVar3 + 0x58c) + 4);
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 0x30);
    }
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_4 = puVar2[2];
  }
  iVar3 = FUN_00572360(&uStack_c,0);
  if (iVar3 == 0) {
    *in_ECX = 0;
    *(undefined2 *)(in_ECX + 1) = 0;
  }
  iVar1 = *in_ECX;
  if ((((iVar3 == iVar1) || (DAT_00b72914 != 0)) && (iVar1 != 0)) ||
     (((iVar3 != 0 && (iVar1 != 0)) &&
      ((*(int *)(iVar3 + 8) == *(int *)(iVar1 + 8) &&
       (*(int *)(iVar3 + 0xc) == *(int *)(iVar1 + 0xc))))))) {
    if ((short)in_ECX[1] != 0) {
      *(short *)(in_ECX + 1) = (short)in_ECX[1] + -1;
    }
  }
  else {
    *in_ECX = iVar3;
    *(undefined2 *)(in_ECX + 1) = 0xfa;
  }
  if (*in_ECX != 0) {
    uVar4 = FUN_005720c0();
    FUN_00588bb0(uVar4,0);
    return;
  }
  FUN_00588bb0(uStack_10,0);
  return;
}

