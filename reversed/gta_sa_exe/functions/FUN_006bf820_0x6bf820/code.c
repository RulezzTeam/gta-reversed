/*
 * Decompiled function
 * Entry address: 0x6bf820
 * Signature: undefined FUN_006bf820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006bf430 @ 0x6bf430 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 */

void FUN_006bf820(int param_1,undefined4 param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_54 [13];
  float fStack_20;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008483a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006bf430(param_1,param_2);
  *in_ECX = &PTR_FUN_00871528;
  piVar1 = (int *)(&DAT_00a9b0c8)[param_1];
  in_ECX[0x165] = 10;
  pvStack_c = (void *)0x0;
  iVar3 = (**(code **)(*piVar1 + 0x38))();
  iVar3 = *(int *)(&DAT_00b5d4bc + iVar3 * 0x20);
  in_ECX[400] = iVar3;
  if ((iVar3 < 7) || (9 < iVar3)) {
    in_ECX[400] = 7;
  }
  iVar3 = in_ECX[0x16c];
  in_ECX[0x205] = 0;
  in_ECX[0x206] = 0;
  in_ECX[0x207] = 0;
  in_ECX[0x208] = 0;
  in_ECX[0x209] = 0;
  in_ECX[0x20a] = 0;
  *(undefined1 *)(in_ECX + 0x1ed) = 0;
  *(undefined1 *)((int)in_ECX + 0x7b5) = 0;
  *(undefined1 *)(in_ECX + 0x20d) = 0;
  puVar5 = (undefined4 *)(iVar3 + 0x10);
  puVar6 = auStack_54;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = *(int *)(iVar3 + 4);
  do {
    if (iVar4 == 0) break;
    FUN_007f25a0(auStack_54,iVar4 + 0x10,2);
    iVar4 = *(int *)(iVar4 + 4);
  } while (iVar4 != iVar3);
  fVar2 = fStack_20;
  iVar3 = in_ECX[0x16d];
  puVar5 = (undefined4 *)(iVar3 + 0x10);
  puVar6 = auStack_54;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar4 = *(int *)(iVar3 + 4);
  do {
    if (iVar4 == 0) break;
    FUN_007f25a0(auStack_54,iVar4 + 0x10,2);
    iVar4 = *(int *)(iVar4 + 4);
  } while (iVar4 != iVar3);
  fStack_20 = fVar2 - fStack_20;
  in_ECX[0x20b] = fStack_20;
  in_ECX[0x20c] = fVar2 / fStack_20;
  ExceptionList = pvStack_14;
  return;
}

