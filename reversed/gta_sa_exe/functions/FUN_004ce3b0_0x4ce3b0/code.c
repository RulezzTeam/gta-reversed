/*
 * Decompiled function
 * Entry address: 0x4ce3b0
 * Signature: undefined FUN_004ce3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ce220 @ 0x4ce220 | (global)
 * CALLEE: FUN_004cdff0 @ 0x4cdff0 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c5940 @ 0x4c5940 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d6720 @ 0x4d6720 | (global)
 * CALLEE: FUN_004cec20 @ 0x4cec20 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_007c7550 @ 0x7c7550 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_004ce3b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bceb;
  pvStack_c = ExceptionList;
  if (param_3 != 0) {
    ExceptionList = &pvStack_c;
    if (in_ECX[1] != 0) {
      ExceptionList = &pvStack_c;
      FUN_004cdff0();
    }
    iVar2 = thunk_FUN_004017fa(param_1);
    *in_ECX = iVar2;
    iVar2 = *(int *)(iVar2 + 0x18);
    piVar3 = operator_new(iVar2 * 0x14 + 4);
    uStack_4 = 0;
    if (piVar3 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = piVar3 + 1;
      *piVar3 = iVar2;
      _eh_vector_constructor_iterator_
                (piVar6,0x14,iVar2,(_func_void_void_ptr *)&LAB_004ce940,FUN_004cec00);
    }
    in_ECX[1] = (int)piVar6;
    in_ECX[2] = 0;
    uStack_4 = 0xffffffff;
    param_1 = 0;
    if (0 < *(int *)(*in_ECX + 0x18)) {
      do {
        iVar2 = *(int *)(*in_ECX + 0x14);
        iVar9 = -1;
        iVar8 = 0;
        iVar7 = param_2;
        if (0 < *(int *)(*in_ECX + 0x18)) {
          do {
            iVar1 = *(int *)(&DAT_00b4ea40 + (iVar2 + param_1) * 0x18);
            iVar4 = FUN_0053cf30(iVar7);
            if (iVar4 == iVar1) {
              iVar9 = iVar8;
            }
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + param_4;
          } while (iVar8 < *(int *)(*in_ECX + 0x18));
          if (iVar9 != -1) {
            DAT_00aae948 = 0;
            piVar3 = (int *)FUN_004c5940(iVar9 * param_4 + param_3,0);
            if (piVar3 != (int *)0x0) {
              uVar5 = (**(code **)(*piVar3 + 0x2c))();
              FUN_004d6720(uVar5);
              FUN_004cec20(uVar5,&DAT_00b4ea40 + (iVar2 + param_1) * 0x18);
              iVar2 = FUN_00734820(uVar5);
              if ((iVar2 != 0) && (iVar2 = FUN_007c7550(*(undefined4 *)(iVar2 + 0x18)), iVar2 != 0))
              {
                FUN_00749b70(uVar5,&LAB_00734b90,0);
              }
              FUN_0074a310(uVar5);
              *(short *)(in_ECX[1] + 6 + in_ECX[2] * 0x14) = (short)in_ECX[3] + (short)param_1;
              *(short *)(in_ECX[1] + 8 + in_ECX[2] * 0x14) = (short)in_ECX[4];
              in_ECX[2] = in_ECX[2] + 1;
            }
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 < *(int *)(*in_ECX + 0x18));
    }
    ExceptionList = pvStack_c;
    return;
  }
  ExceptionList = &pvStack_c;
  FUN_004ce220(param_1);
  ExceptionList = pvStack_c;
  return;
}

