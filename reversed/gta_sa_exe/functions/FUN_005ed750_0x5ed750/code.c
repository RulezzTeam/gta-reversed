/*
 * Decompiled function
 * Entry address: 0x5ed750
 * Signature: undefined FUN_005ed750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ecc30 @ 0x5ecc30 | (global)
 * CALLEE: FUN_005e9850 @ 0x5e9850 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005eaea0 @ 0x5eaea0 | (global)
 * CALLEE: FUN_005eb340 @ 0x5eb340 | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: FUN_005eb9d0 @ 0x5eb9d0 | (global)
 * CALLEE: FUN_005ec140 @ 0x5ec140 | (global)
 * CALLEE: FUN_005eb220 @ 0x5eb220 | (global)
 * CALLEE: FUN_005eb1e0 @ 0x5eb1e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: int | int
 */

void * FUN_005ed750(undefined4 **param_1,undefined1 *param_2,undefined4 **param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *pvStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puVar2 = param_2;
  puVar1 = param_1;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0083db90;
  pvStack_10 = ExceptionList;
  uStack_20 = *param_3;
  uStack_1c = param_3[1];
  iVar7 = *(int *)(in_ECX + 4);
  pvStack_18 = param_3[2];
  puStack_14 = &stack0xffffffd4;
  if (iVar7 == 0) {
    puVar5 = (undefined1 *)0x0;
    pvVar3 = pvStack_18;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0xc) - iVar7;
    pvVar3 = (void *)(iVar6 * 0x2aaaaaab);
    puVar5 = (undefined1 *)(iVar6 / 0xc);
  }
  if (param_2 != (undefined1 *)0x0) {
    if (iVar7 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)(in_ECX + 8) - iVar7) / 0xc;
    }
    if ((undefined1 *)(0x15555555U - iVar6) < param_2) {
      ExceptionList = &pvStack_10;
      puStack_14 = &stack0xffffffd4;
      pvVar3 = (void *)FUN_005ecc30();
      ExceptionList = pvStack_10;
      return pvVar3;
    }
    if (iVar7 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(int *)(in_ECX + 8) - iVar7) / 0xc;
    }
    if (puVar5 < param_2 + iVar6) {
      if ((undefined1 *)(0x15555555 - ((uint)puVar5 >> 1)) < puVar5) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        puVar5 = puVar5 + ((uint)puVar5 >> 1);
      }
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(in_ECX + 8) - iVar7) / 0xc;
      }
      ExceptionList = &pvStack_10;
      puStack_14 = &stack0xffffffd4;
      if (puVar5 < param_2 + iVar7) {
        ExceptionList = &pvStack_10;
        puStack_14 = &stack0xffffffd4;
        iVar7 = FUN_005e9850();
        puVar5 = puVar2 + iVar7;
      }
      puStack_34 = (undefined4 *)0x5ed86c;
      param_3 = operator_new((int)puVar5 * 0xc);
      uStack_8 = 0;
      puStack_38 = param_3;
      param_2 = (undefined1 *)FUN_005eaea0(*(undefined4 *)(in_ECX + 4),param_1);
      puStack_38 = &uStack_20;
      FUN_005eb340(param_2,puVar2);
      puStack_38 = (undefined4 *)((int)param_2 + (int)puVar2 * 0xc);
      FUN_005eaea0(param_1,*(undefined4 *)(in_ECX + 8));
      pvVar3 = *(void **)(in_ECX + 4);
      if (pvVar3 == (void *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(in_ECX + 8) - (int)pvVar3) / 0xc;
      }
      if (pvVar3 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        puStack_34 = (undefined4 *)&UNK_005ed900;
        _free(pvVar3);
      }
      *(undefined4 ***)(in_ECX + 0xc) = param_3 + (int)puVar5 * 3;
      *(undefined4 ***)(in_ECX + 8) = param_3 + (int)(puVar2 + iVar7) * 3;
      *(undefined4 ***)(in_ECX + 4) = param_3;
      ExceptionList = pvStack_10;
      return param_3;
    }
    param_3 = *(undefined4 ***)(in_ECX + 8);
    puStack_34 = param_3;
    if ((undefined1 *)(((int)param_3 - (int)param_1) / 0xc) < param_2) {
      puStack_38 = param_1;
      ExceptionList = &pvStack_10;
      param_1 = (undefined4 **)((int)param_2 * 0xc);
      param_3 = &puStack_38;
      puStack_14 = &stack0xffffffd4;
      FUN_005eb9d0();
      puStack_38 = *(undefined4 **)(in_ECX + 8);
      puStack_34 = (undefined4 *)(puVar2 + -(((int)puStack_38 - (int)puVar1) / 0xc));
      uStack_8 = 2;
      FUN_005ec140();
      iVar7 = *(int *)(in_ECX + 8) + (int)param_1;
      *(int *)(in_ECX + 8) = iVar7;
      puStack_34 = (undefined4 *)(iVar7 - (int)param_1);
    }
    else {
      param_1 = param_3 + (int)param_2 * -3;
      ExceptionList = &pvStack_10;
      puStack_38 = param_1;
      uVar4 = FUN_005eb9d0();
      *(undefined4 *)(in_ECX + 8) = uVar4;
      param_2 = &stack0xffffffd0;
      param_3 = &puStack_34;
      puStack_34 = param_1;
      puStack_38 = puVar1;
      param_1 = &puStack_38;
      FUN_005eb220(&param_1);
      puStack_34 = puVar1 + (int)puVar2 * 3;
    }
    param_1 = &puStack_38;
    puStack_38 = puVar1;
    pvVar3 = (void *)FUN_005eb1e0();
  }
  ExceptionList = pvStack_10;
  return pvVar3;
}

