/*
 * Decompiled function
 * Entry address: 0x4ce220
 * Signature: undefined FUN_004ce220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004c59b0 @ 0x4c59b0 | (global)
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

void FUN_004ce220(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bccb;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)in_ECX[1];
  iVar5 = 0;
  ExceptionList = &pvStack_c;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      ExceptionList = &pvStack_c;
                    /* WARNING: Subroutine does not return */
      _free(puVar1 + -1);
    }
    ExceptionList = &pvStack_c;
    (**(code **)*puVar1)(3);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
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
  if (0 < *(int *)(*in_ECX + 0x18)) {
    param_1 = 0;
    do {
      iVar2 = *(int *)(*in_ECX + 0x14) + iVar5;
      piVar3 = (int *)FUN_004c59b0(*(undefined4 *)(&DAT_00b4ea40 + iVar2 * 0x18),0);
      if (piVar3 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar3 + 0x2c))();
        FUN_004d6720(uVar4);
        FUN_004cec20(uVar4,&DAT_00b4ea40 + iVar2 * 0x18);
        iVar2 = FUN_00734820(uVar4);
        if (iVar2 != 0) {
          iVar2 = FUN_007c7550(*(undefined4 *)(iVar2 + 0x18));
          if (iVar2 != 0) {
            FUN_00749b70(uVar4,&LAB_00734b90,0);
          }
        }
        FUN_0074a310(uVar4);
        *(short *)(in_ECX[1] + 6 + param_1) = (short)in_ECX[3] + (short)iVar5;
        *(short *)(in_ECX[1] + 8 + param_1) = (short)in_ECX[4];
      }
      in_ECX[2] = in_ECX[2] + 1;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0x14;
    } while (iVar5 < *(int *)(*in_ECX + 0x18));
  }
  in_ECX[2] = *(int *)(*in_ECX + 0x18);
  ExceptionList = pvStack_c;
  return;
}

