/*
 * Decompiled function
 * Entry address: 0x408cb0
 * Signature: undefined FUN_00408cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4bb0 @ 0x4c4bb0 | (global)
 * CALLEE: FUN_007ec810 @ 0x7ec810 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_00537450 @ 0x537450 | (global)
 * CALLEE: thunk_FUN_015662f0 @ 0x408000 | (global)
 * CALLEE: FUN_00731a70 @ 0x731a70 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d3ff0 @ 0x4d3ff0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_00731e40 @ 0x731e40 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00408cb0(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar7 = param_2 * 0x14;
  if ((&DAT_008e4cd0)[iVar7] != '\x04') {
    if (param_2 < 20000) {
      FUN_004c4bb0();
    }
    return 0;
  }
  iStack_4 = *(int *)(&DAT_008e4ccc + iVar7) << 0xb;
  uStack_8 = param_1;
  uVar4 = FUN_007ec810(&DAT_008e48ac,0,3,1,&uStack_8);
  if (param_2 < 20000) {
    piVar1 = (int *)(&DAT_00a9b0c8)[param_2];
    FUN_007319c0((int)*(short *)((int)piVar1 + 10));
    cVar2 = FUN_00537450(uVar4,param_2);
    cVar3 = '\0';
    if (cVar2 != '\0') {
      cVar3 = thunk_FUN_015662f0(param_2);
    }
    FUN_004c4bb0();
    FUN_00731a70((int)*(short *)((int)piVar1 + 10));
    iVar5 = (**(code **)(*piVar1 + 0x38))();
    if (iVar5 != -1) {
      uVar6 = (**(code **)(*piVar1 + 0x38))();
      FUN_004d3ff0(uVar6);
    }
  }
  else if (param_2 < 25000) {
    FUN_00731a00(param_2 + -20000);
    cVar3 = FUN_00731e40(param_2 + -20000,uVar4);
    FUN_00731a70(param_2 + -20000);
  }
  else {
    cVar3 = (char)param_2;
  }
  FUN_007ece20(uVar4,&uStack_8);
  DAT_008e4cb4 = DAT_008e4cb4 + *(int *)(&DAT_008e4ccc + iVar7) * 0x800;
  (&DAT_008e4cd0)[iVar7] = 1;
  if (cVar3 == '\0') {
    FUN_004089a0(param_2);
    FUN_004087e0(param_2,(&DAT_008e4cc6)[iVar7]);
    return 0;
  }
  return 1;
}

