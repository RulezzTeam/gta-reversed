/*
 * Decompiled function
 * Entry address: 0x4ce6e0
 * Signature: undefined FUN_004ce6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004d42f0 @ 0x4d42f0 | (global)
 * CALLEE: FUN_004cec20 @ 0x4cec20 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_004ce6e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  int *piVar6;
  int iVar7;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bd2b;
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
  uVar3 = thunk_FUN_004017fa(param_1);
  *in_ECX = uVar3;
  piVar4 = operator_new(param_4 * 0x14 + 4);
  uStack_4 = 0;
  if (piVar4 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar4 + 1;
    *piVar4 = param_4;
    _eh_vector_constructor_iterator_
              (piVar6,0x14,param_4,(_func_void_void_ptr *)&LAB_004ce940,FUN_004cec00);
  }
  uStack_4 = 0xffffffff;
  in_ECX[1] = piVar6;
  in_ECX[2] = 0;
  if (0 < param_4) {
    iVar7 = 0;
    do {
      pcVar2 = *(char **)(param_3 + iVar5 * 4);
      if (*pcVar2 == '\0') {
        *(undefined2 *)(iVar7 + 6 + in_ECX[1]) = 0xffff;
      }
      else {
        uVar3 = FUN_004d42f0(pcVar2,*in_ECX);
        FUN_004cec20(param_2,uVar3);
        *(short *)(iVar7 + 6 + in_ECX[1]) = *(short *)(in_ECX + 3) + (short)iVar5;
      }
      *(undefined2 *)(iVar7 + 8 + in_ECX[1]) = *(undefined2 *)(in_ECX + 4);
      iVar5 = iVar5 + 1;
      iVar7 = iVar7 + 0x14;
      in_ECX[2] = in_ECX[2] + 1;
    } while (iVar5 < param_4);
  }
  in_ECX[2] = param_4;
  ExceptionList = pvStack_c;
  return;
}

