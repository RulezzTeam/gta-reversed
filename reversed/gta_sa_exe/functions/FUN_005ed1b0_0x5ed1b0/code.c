/*
 * Decompiled function
 * Entry address: 0x5ed1b0
 * Signature: undefined FUN_005ed1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ecb30 @ 0x5ecb30 | (global)
 * CALLEE: FUN_005e9800 @ 0x5e9800 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005eae40 @ 0x5eae40 | (global)
 * CALLEE: FUN_005eb2e0 @ 0x5eb2e0 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_005eb960 @ 0x5eb960 | (global)
 * CALLEE: FUN_005ec0e0 @ 0x5ec0e0 | (global)
 * CALLEE: FUN_005eb170 @ 0x5eb170 | (global)
 * CALLEE: FUN_005eaac0 @ 0x5eaac0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

void FUN_005ed1b0(undefined4 **param_1,undefined1 *param_2,undefined4 **param_3)

{
  void *_Memory;
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 auStack_28 [5];
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar2 = param_2;
  puVar1 = param_1;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0083db70;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffcc;
  puVar7 = param_3;
  puVar8 = auStack_28;
  for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar4 = *(int *)(in_ECX + 4);
  if (iVar4 == 0) {
    puVar5 = (undefined1 *)0x0;
  }
  else {
    puVar5 = (undefined1 *)((*(int *)(in_ECX + 0xc) - iVar4) / 0x14);
  }
  if (param_2 != (undefined1 *)0x0) {
    if (iVar4 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)(in_ECX + 8) - iVar4) / 0x14;
    }
    if ((undefined1 *)(0xcccccccU - iVar6) < param_2) {
      ExceptionList = &pvStack_10;
      FUN_005ecb30();
      ExceptionList = pvStack_10;
      return;
    }
    if (iVar4 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)(in_ECX + 8) - iVar4) / 0x14;
    }
    if (puVar5 < param_2 + iVar6) {
      if ((undefined1 *)(0xccccccc - ((uint)puVar5 >> 1)) < puVar5) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = puVar5 + ((uint)puVar5 >> 1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar4) / 0x14;
      }
      ExceptionList = &pvStack_10;
      puStack_14 = &stack0xffffffcc;
      if (puVar5 < param_2 + iVar4) {
        ExceptionList = &pvStack_10;
        puStack_14 = &stack0xffffffcc;
        iVar4 = FUN_005e9800();
        puVar5 = puVar2 + iVar4;
      }
      puStack_3c = (undefined4 *)0x5ed2c9;
      param_3 = operator_new((int)puVar5 * 0x14);
      uStack_8 = 0;
      puStack_40 = param_3;
      param_2 = (undefined1 *)FUN_005eae40(*(undefined4 *)(in_ECX + 4),param_1);
      puStack_40 = auStack_28;
      FUN_005eb2e0(param_2,puVar2);
      puStack_40 = (undefined4 *)((int)param_2 + (int)puVar2 * 0x14);
      FUN_005eae40(param_1,*(undefined4 *)(in_ECX + 8));
      _Memory = *(void **)(in_ECX + 4);
      if (_Memory == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - (int)_Memory) / 0x14;
      }
      if (_Memory != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        puStack_3c = (undefined4 *)&UNK_005ed35e;
        _free(_Memory);
      }
      *(undefined4 ***)(in_ECX + 0xc) = param_3 + (int)puVar5 * 5;
      *(undefined4 ***)(in_ECX + 8) = param_3 + (int)(puVar2 + iVar4) * 5;
      *(undefined4 ***)(in_ECX + 4) = param_3;
      ExceptionList = pvStack_10;
      return;
    }
    param_3 = *(undefined4 ***)(in_ECX + 8);
    puStack_3c = param_3;
    if ((undefined1 *)(((int)param_3 - (int)param_1) / 0x14) < param_2) {
      puStack_40 = param_1;
      ExceptionList = &pvStack_10;
      param_1 = (undefined4 **)((int)param_2 * 0x14);
      param_3 = &puStack_40;
      puStack_14 = &stack0xffffffcc;
      FUN_005eb960();
      puStack_40 = *(undefined4 **)(in_ECX + 8);
      puStack_3c = (undefined4 *)(puVar2 + -(((int)puStack_40 - (int)puVar1) / 0x14));
      uStack_8 = 2;
      FUN_005ec0e0();
      iVar4 = *(int *)(in_ECX + 8) + (int)param_1;
      *(int *)(in_ECX + 8) = iVar4;
      puStack_3c = (undefined4 *)(iVar4 - (int)param_1);
    }
    else {
      param_1 = param_3 + (int)param_2 * -5;
      ExceptionList = &pvStack_10;
      puStack_40 = param_1;
      puStack_14 = &stack0xffffffcc;
      uVar3 = FUN_005eb960();
      *(undefined4 *)(in_ECX + 8) = uVar3;
      param_2 = &stack0xffffffc8;
      param_3 = &puStack_3c;
      puStack_3c = param_1;
      puStack_40 = puVar1;
      param_1 = &puStack_40;
      FUN_005eb170(&param_1);
      puStack_3c = puVar1 + (int)puVar2 * 5;
    }
    param_1 = &puStack_40;
    puStack_40 = puVar1;
    FUN_005eaac0();
  }
  ExceptionList = pvStack_10;
  return;
}

