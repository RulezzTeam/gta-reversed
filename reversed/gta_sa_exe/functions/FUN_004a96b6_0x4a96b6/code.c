/*
 * Decompiled function
 * Entry address: 0x4a96b6
 * Signature: undefined FUN_004a96b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_004a9500 @ 0x4a9500 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_004aaf00 @ 0x4aaf00 | (global)
 * CALLEE: FUN_004aa750 @ 0x4aa750 | (global)
 * CALLEE: FUN_004a8df0 @ 0x4a8df0 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_004aa6f0 @ 0x4aa6f0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004a96b6(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  void *in_EAX;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008398ab;
  ExceptionList = &pvStack_c;
  uVar5 = 0;
  if (param_1 == 0) {
    ExceptionList = in_EAX;
    return 0;
  }
  puVar1 = *(undefined4 **)(&DAT_00a9af0c + DAT_00a9af08 * 4);
  DAT_00a9af08 = DAT_00a9af08 + 1;
  puVar1[10] = 0x3f800000;
  puVar1[5] = 0x3f800000;
  *puVar1 = 0x3f800000;
  puVar1[0xe] = 0;
  puVar1[0xd] = 0;
  puVar1[0xc] = 0;
  puVar1[4] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[6] = 0;
  puVar1[3] = puVar1[3] | 0x20003;
  puVar1[0xc] = *param_2;
  puVar1[0xd] = param_2[1];
  puVar1[0xe] = param_2[2];
  pvStack_c = in_EAX;
  FUN_007f18a0(puVar1);
  cVar2 = FUN_004a9500(param_1,puVar1,param_3,param_4);
  if (cVar2 == '\0') {
    DAT_00a9af08 = DAT_00a9af08 + -1;
    ExceptionList = pvStack_c;
    return 0;
  }
  pvVar3 = operator_new(0x104);
  uStack_4 = 0;
  if (pvVar3 != (void *)0x0) {
    uVar5 = FUN_004aaf00();
  }
  uStack_4 = 0xffffffff;
  FUN_004aa750(param_1,puVar1,param_3);
  FUN_004a8df0(uVar5);
  iVar4 = FUN_0049ea50();
  if (iVar4 == 0) {
    uVar6 = 0x3f000000;
  }
  else {
    iVar4 = FUN_0049ea50();
    if (iVar4 == 1) {
      uVar6 = 0x3f400000;
    }
    else {
      iVar4 = FUN_0049ea50();
      if (iVar4 < 2) goto LAB_004a97e8;
      uVar6 = 0x3f800000;
    }
  }
  FUN_004aa6f0(uVar6);
LAB_004a97e8:
  DAT_00a9af08 = DAT_00a9af08 + -1;
  ExceptionList = pvStack_c;
  return uVar5;
}

