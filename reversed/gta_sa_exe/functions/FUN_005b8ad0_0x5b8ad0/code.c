/*
 * Decompiled function
 * Entry address: 0x5b8ad0
 * Signature: undefined FUN_005b8ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01567520 @ 0x407460 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00611b90 @ 0x611b90 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005322a0 @ 0x5322a0 | (global)
 * CALLEE: thunk_FUN_01562430 @ 0x470660 | (global)
 * CALLEE: FUN_005b82c0 @ 0x5b82c0 | (global)
 * CALLEE: FUN_0072f4c0 @ 0x72f4c0 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 * TYPE: undefined * | undefined
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b8ad0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d53b;
  pvStack_c = ExceptionList;
  puVar5 = &DAT_008e4cc0;
  ExceptionList = &pvStack_c;
  do {
    thunk_FUN_01567520();
    puVar5 = puVar5 + 0x14;
  } while ((int)puVar5 < 0x9654b0);
  DAT_009654b4 = &DAT_008e4cc0;
  DAT_008e4c60 = &DAT_00965460;
  DAT_008e4c5c = &DAT_00965474;
  DAT_008e4c58 = &DAT_00965488;
  DAT_008e4c54 = &DAT_0096549c;
  _DAT_00965460 = 0x66c9;
  _DAT_00965462 = 0xffff;
  _DAT_00965474 = 0xffff;
  _DAT_00965476 = 0x66c8;
  _DAT_00965488 = 0x66cb;
  _DAT_0096548a = 0xffff;
  _DAT_0096549c = 0xffff;
  _DAT_0096549e = 0x66ca;
  _DAT_008e4b98 = 0;
  _DAT_008e4b94 = 0;
  DAT_008e6a08 = 1;
  DAT_008e6a1c = 1;
  DAT_008e6a30 = 1;
  DAT_008e6a44 = 1;
  DAT_008e6a58 = 1;
  DAT_008e6a6c = 1;
  DAT_008e6a80 = 1;
  DAT_008e6a94 = 1;
  DAT_008e4ca8 = 0;
  DAT_009654b0 = 0;
  DAT_008e4cb4 = 0;
  DAT_008e4b90 = 0xffffffff;
  DAT_008e4a58 = 0;
  DAT_008e4ca4 = 1;
  DAT_008e4b9d = 0;
  DAT_008e4b9c = 0;
  DAT_008e4ae0 = 0;
  DAT_008e4b78 = 0;
  puVar2 = &DAT_008e4af8;
  do {
    puVar2[-0x26] = 0xffffffff;
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x8e4b38);
  piVar8 = &DAT_00a9b0c8;
  pbVar6 = &DAT_008e4cc6;
  do {
    piVar1 = (int *)*piVar8;
    if ((piVar1 != (int *)0x0) && (piVar1[7] != 0)) {
      iVar3 = (**(code **)(*piVar1 + 4))();
      *pbVar6 = 0;
      *pbVar6 = *pbVar6 | 2;
      pbVar6[10] = 1;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0xc) = 0xff;
      }
    }
    piVar1 = DAT_00c8800c;
    pbVar6 = pbVar6 + 0x14;
    piVar8 = piVar8 + 1;
  } while ((int)pbVar6 < 0x946746);
  iVar7 = 0;
  iVar3 = 0x24;
  puVar9 = &DAT_00946764;
  do {
    if ((((*(byte *)(iVar7 + piVar1[1]) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + -0x24 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[-0x14] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 1 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + -0x18 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      *puVar9 = 1;
    }
    if ((((*(byte *)(piVar1[1] + 2 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + -0xc + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0x14] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 3 + iVar7) & 0x80) == 0) &&
        ((int *)(*piVar1 + iVar3) != (int *)0x0)) && (*(int *)(*piVar1 + iVar3) != 0)) {
      puVar9[0x28] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 4 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0xc + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0x3c] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 5 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0x18 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0x50] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 6 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0x24 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[100] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 7 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0x30 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0x78] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 8 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0x3c + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0x8c] = 1;
    }
    if ((((*(byte *)(piVar1[1] + 9 + iVar7) & 0x80) == 0) &&
        (piVar8 = (int *)(iVar3 + 0x48 + *piVar1), piVar8 != (int *)0x0)) && (*piVar8 != 0)) {
      puVar9[0xa0] = 1;
    }
    iVar3 = iVar3 + 0x78;
    iVar7 = iVar7 + 10;
    puVar9 = puVar9 + 200;
  } while (iVar3 < 0xea84);
  FUN_00611b90();
  puVar2 = &DAT_008e4c00;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_008e4bb0 = 0;
  puVar2 = &DAT_008e4bb8;
  for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  pvVar4 = operator_new(0x10);
  uStack_4 = 0;
  if (pvVar4 == (void *)0x0) {
    DAT_008e48d0 = 0;
  }
  else {
    DAT_008e48d0 = FUN_005322a0(0x226);
  }
  uStack_4 = 0xffffffff;
  DAT_008e4c20 = 0xffffffff;
  DAT_008e4bac = 0;
  _DAT_008e4ba4 = 0xffffffff;
  DAT_008e4ba0 = 0;
  thunk_FUN_01562430();
  FUN_005b82c0();
  if ((DAT_008e4ca8 & 1) != 0) {
    DAT_008e4ca8 = DAT_008e4ca8 + 1;
  }
  DAT_008e4cac = FUN_0072f4c0(DAT_008e4ca8 << 0xb,0x800,0);
  DAT_008e4ca8 = (int)DAT_008e4ca8 / 2;
  _DAT_008e4cb0 = DAT_008e4ca8 * 0x800 + DAT_008e4cac;
  DAT_008a5a80 = 0x3200000;
  DAT_008a5a84 = 0x16;
  DAT_00965520 = operator_new(12000);
  _DAT_009654f8 = &DAT_009654fc;
  DAT_00965500 = &DAT_009654f0;
  DAT_00965510 = &DAT_00965514;
  DAT_00965518 = &DAT_00965508;
  iVar3 = 12000;
  do {
    iVar3 = iVar3 + -0xc;
    puVar5 = (undefined *)(iVar3 + (int)DAT_00965520);
    *(undefined **)(puVar5 + 8) = DAT_00965510;
    *(undefined **)(DAT_00965510 + 4) = puVar5;
    *(undefined **)(puVar5 + 4) = &DAT_00965508;
    DAT_00965510 = puVar5;
  } while (iVar3 != 0);
  DAT_009654b8 = 1;
  ExceptionList = pvStack_c;
  return;
}

