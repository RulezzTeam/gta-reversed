/*
 * Decompiled function
 * Entry address: 0x4bb2e0
 * Signature: undefined FUN_004bb2e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b9ff0 @ 0x4b9ff0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00630040 @ 0x630040 | (global)
 * CALLEE: thunk_FUN_015667c0 @ 0x421150 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_00407e81 @ 0x407e81 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_004bb2e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  int iVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083adf9;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x14);
  iVar5 = 0;
  ExceptionList = &pvStack_c;
  if (iVar2 == 0) goto switchD_004bb3bc_caseD_2c1;
  if (((((*(byte *)(iVar2 + 0x36) & 0xf8) == 0x28) ||
       (*(float *)(iVar2 + 0x4c0) < 0.0 != (*(float *)(iVar2 + 0x4c0) == 0.0))) &&
      ((*(uint *)(*in_ECX + 0x46c) & 0x100) != 0)) &&
     (iVar3 = *(int *)(*in_ECX + 0x58c), iVar3 == iVar2)) {
    if ((iVar3 != 0) && ((*(int *)(iVar3 + 0x590) == 9 || (*(int *)(iVar3 + 0x594) == 2)))) {
      ExceptionList = &pvStack_c;
      FUN_004b9ff0(param_1,param_2,param_3);
      goto switchD_004bb3bc_caseD_2c1;
    }
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x28);
    uStack_4 = 0;
    if (iVar2 == 0) goto LAB_004bb639;
    iVar2 = FUN_00630040(0,0,0xf,0x40800000,0,0,0,0,0);
    goto LAB_004bb63b;
  }
  ExceptionList = &pvStack_c;
  switch(*(undefined2 *)(param_1 + 0xe)) {
  case 0x2c0:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x14);
    uStack_4 = 1;
    if (iVar2 == 0) {
LAB_004bb639:
      iVar2 = 0;
    }
    else {
      iVar2 = thunk_FUN_015667c0(0,0,1);
    }
    break;
  default:
    goto switchD_004bb3bc_caseD_2c1;
  case 0x2c2:
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 2;
    if (iVar3 != 0) {
      iVar5 = FUN_00632bd0();
    }
    uStack_4 = 0xffffffff;
    iVar3 = FUN_0061a5a0(0x14);
    uStack_4 = 3;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = thunk_FUN_015667c0(0,0,1);
    }
    uStack_4 = 0xffffffff;
    FUN_00632d10(uVar4);
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 4;
    if (iVar3 != 0) {
      uVar4 = FUN_0065c430(iVar2,0,0x41700000,1000000,1000,DAT_00c18cf0);
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar4);
      in_ECX[9] = iVar5;
      goto switchD_004bb3bc_caseD_2c1;
    }
    goto LAB_004bb4a4;
  case 0x2c3:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x40);
    uStack_4 = 5;
    if (iVar2 != 0) {
      iVar5 = FUN_00632bd0();
    }
    uStack_4 = 0xffffffff;
    iVar2 = FUN_0061a5a0(0x14);
    uStack_4 = 6;
    if (iVar2 != 0) {
      uVar4 = thunk_FUN_015667c0(0,0,1);
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar4);
      in_ECX[9] = iVar5;
      goto switchD_004bb3bc_caseD_2c1;
    }
LAB_004bb4a4:
    uStack_4 = 0xffffffff;
    FUN_00632d10(0);
    in_ECX[9] = iVar5;
    goto switchD_004bb3bc_caseD_2c1;
  case 0x2d6:
    ExceptionList = &pvStack_c;
    if ((*(int *)(*in_ECX + 0x58c) == 0) ||
       (ExceptionList = &pvStack_c, cVar1 = FUN_006d1c40(*in_ECX), cVar1 == '\0')) {
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 10;
      if (iVar2 == 0) goto LAB_004bb639;
      iVar2 = FUN_0065c430(*(undefined4 *)(*in_ECX + 0x58c),0,DAT_00c18cec,1000000,1000,DAT_00c18cf0
                          );
    }
    else {
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 9;
      if (iVar2 == 0) goto LAB_004bb639;
      iVar2 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
    }
    break;
  case 0x38d:
    ExceptionList = &pvStack_c;
    iVar5 = FUN_0061a5a0(0x3c);
    uStack_4 = 8;
    if (iVar5 == 0) goto LAB_004bb639;
    iVar2 = FUN_0065b930(iVar2,0,0x41700000,1000000,1000,0x3f800000);
    break;
  case 0x38f:
    ExceptionList = &pvStack_c;
    iVar5 = FUN_0061a5a0(0x40);
    uStack_4 = 7;
    if (iVar5 == 0) goto LAB_004bb639;
    iVar2 = FUN_0065c430(iVar2,0,0x41700000,1000000,1000,DAT_00c18cf0);
  }
LAB_004bb63b:
  in_ECX[9] = iVar2;
switchD_004bb3bc_caseD_2c1:
  FUN_00407e81();
  return;
}

