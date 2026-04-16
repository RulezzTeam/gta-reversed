/*
 * Decompiled function
 * Entry address: 0x4d4330
 * Signature: undefined FUN_004d4330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004cefc0 @ 0x4cefc0 | (global)
 * CALLEE: FUN_004cea50 @ 0x4cea50 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004ceb70 @ 0x4ceb70 | (global)
 * CALLEE: FUN_004ceb40 @ 0x4ceb40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 */

int FUN_004d4330(int param_1,undefined4 param_2,undefined2 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bd4b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar4 = operator_new(0x3c);
  uStack_4 = 0;
  if (pvVar4 == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_004cefc0(param_1,param_2);
  }
  uStack_4 = 0xffffffff;
  *(undefined2 *)(iVar5 + 0x2e) = param_3;
  FUN_004cea50();
  FUN_004d41c0(param_2);
  piVar2 = *(int **)(DAT_00b5f878 + param_1);
  if ((*(byte *)(iVar5 + 0x2e) >> 5 & 1) != 0) {
    for (puVar3 = (undefined4 *)*piVar2; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3
        ) {
      if ((*(byte *)((int)puVar3 + 0x2a) >> 5 & 1) != 0) {
        if (puVar3 != (undefined4 *)0x0) {
          FUN_004ceb40(puVar3 + -1);
          *(byte *)(iVar5 + 0x2e) = *(byte *)(iVar5 + 0x2e) | 1;
          goto LAB_004d43d2;
        }
        break;
      }
    }
  }
  FUN_004ceb70(0);
LAB_004d43d2:
  piVar1 = (int *)(iVar5 + 4);
  if (*piVar2 != 0) {
    *(int **)(*piVar2 + 4) = piVar1;
  }
  *piVar1 = *piVar2;
  *(int **)(iVar5 + 8) = piVar2;
  *piVar2 = (int)piVar1;
  ExceptionList = pvStack_c;
  return iVar5;
}

