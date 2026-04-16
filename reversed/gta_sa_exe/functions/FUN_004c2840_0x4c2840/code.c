/*
 * Decompiled function
 * Entry address: 0x4c2840
 * Signature: undefined FUN_004c2840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: thunk_FUN_0156f220 @ 0x48de70 | (global)
 * CALLEE: thunk_FUN_01566240 @ 0x48e970 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_006346f0 @ 0x6346f0 | (global)
 * CALLEE: FUN_004b8790 @ 0x4b8790 | (global)
 * CALLEE: FUN_004b8850 @ 0x4b8850 | (global)
 * CALLEE: FUN_006971b0 @ 0x6971b0 | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_0065cc60 @ 0x65cc60 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_00620f70 @ 0x620f70 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_00401506 @ 0x401506 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004c2840(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083baa2;
  pvStack_c = ExceptionList;
  iVar3 = *(int *)(param_1 + 0x14);
  ExceptionList = &pvStack_c;
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') goto switchD_004c29a1_caseD_c9;
  if (param_2 == (int *)0x0) {
LAB_004c291a:
    if ((*(char *)(*in_ECX + 0x484) == '\x01') &&
       (((((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0 && (cVar1 = FUN_0073b1c0(), cVar1 == '\0')) &&
         (iVar3 != 0)) &&
        ((cVar1 = FUN_005df8f0(), cVar1 != '\0' && (cVar1 = FUN_00601bc0(iVar3), cVar1 == '\0'))))))
    {
      *(undefined2 *)(param_1 + 0xe) = 1000;
    }
    iVar2 = (int)*(short *)(param_1 + 0xe);
    if (iVar2 < 0x25a) {
      if (iVar2 == 0x259) {
        iVar2 = FUN_0061a5a0(0x1c);
        uStack_4 = 2;
        if (iVar2 == 0) goto LAB_004c2e92;
        iVar3 = FUN_006971b0(iVar3);
      }
      else {
        switch(iVar2) {
        case 200:
switchD_004c29a1_caseD_c8:
          in_ECX[9] = 0;
        default:
          goto switchD_004c29a1_caseD_c9;
        case 0x102:
          iVar3 = FUN_0061a5a0(0x10);
          uStack_4 = 0xe;
          if (iVar3 == 0) {
LAB_004c2e92:
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_006346f0(0);
          }
          break;
        case 0x105:
          iVar3 = FUN_0061a5a0(0x10);
          uStack_4 = 0xf;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = FUN_004b8790();
          break;
        case 0x106:
          iVar3 = FUN_0061a5a0(0x10);
          uStack_4 = 0x10;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = FUN_004b8850();
          break;
        case 0x19c:
          iVar3 = FUN_0061a5a0(0x20);
          uStack_4 = 3;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = thunk_FUN_0156f220();
          break;
        case 0x19d:
          iVar3 = FUN_0061a5a0(0x34);
          uStack_4 = 4;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = thunk_FUN_01566240(5000);
          break;
        case 0x19f:
          iVar3 = FUN_006010a0(1);
          if (iVar3 != 0) goto switchD_004c29a1_caseD_c9;
          iVar3 = FUN_0061a5a0(0x28);
          uStack_4 = 5;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = FUN_00691fc0(0,5000,0xffffffff);
          break;
        case 0x1ab:
          iVar3 = FUN_0061a5a0(0x28);
          uStack_4 = 0x15;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = FUN_00691fc0(0,0x967f,0xffffffff);
        }
      }
    }
    else if (iVar2 < 0x3a0) {
      if (iVar2 == 0x39f) {
        iVar2 = FUN_0061a5a0(0x54);
        uStack_4 = 0xd;
        if (iVar2 == 0) goto LAB_004c2e92;
        iVar3 = FUN_0065cc60(iVar3,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,DAT_00c18cf0);
      }
      else if (iVar2 == 0x2d6) {
        if ((*(int *)(*in_ECX + 0x58c) == 0) || (cVar1 = FUN_006d1c40(*in_ECX), cVar1 == '\0')) {
          if (((*(uint *)(*in_ECX + 0x478) & 0x800) != 0) && (*(int *)(iVar3 + 0x598) == 6)) {
            iVar2 = FUN_0061a5a0(0x54);
            uStack_4 = 0x12;
            goto LAB_004c2c70;
          }
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 0x13;
LAB_004c2cce:
          if (iVar2 == 0) goto LAB_004c2e92;
          iVar3 = FUN_0065c430(iVar3,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        }
        else {
          iVar3 = FUN_0061a5a0(0x2c);
          uStack_4 = 0x11;
          if (iVar3 == 0) goto LAB_004c2e92;
          iVar3 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
        }
      }
      else if (iVar2 == 0x38d) {
        iVar2 = FUN_0061a5a0(0x3c);
        uStack_4 = 10;
        if (iVar2 == 0) goto LAB_004c2e92;
        iVar3 = FUN_0065b930(iVar3,0,DAT_00c18ce4,1000000,1000,0x3f800000);
      }
      else {
        if (iVar2 != 0x38f) goto switchD_004c29a1_caseD_c9;
        if (((*(uint *)(*in_ECX + 0x478) & 0x800) == 0) || (*(int *)(iVar3 + 0x598) != 6)) {
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 0xc;
          goto LAB_004c2cce;
        }
        iVar2 = FUN_0061a5a0(0x54);
        uStack_4 = 0xb;
LAB_004c2c70:
        if (iVar2 == 0) goto LAB_004c2e92;
        iVar3 = FUN_0065cc60(iVar3,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,DAT_00c18cf0);
      }
    }
    else if (iVar2 == 1000) {
      cVar1 = FUN_004bc3e0(*in_ECX,iVar3,param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_0061a5a0(0x3c);
        uStack_4 = 7;
        goto LAB_004c2de0;
      }
      iVar2 = FUN_0061a5a0(0x38);
      uStack_4 = 6;
      if (iVar2 == 0) goto LAB_004c2e92;
      iVar3 = FUN_00620e30(iVar3,0xffffffff,0,0,0,1);
    }
    else if (iVar2 == 0x404) {
      iVar2 = FUN_0061a5a0(0x48);
      uStack_4 = 0x14;
      if (iVar2 == 0) goto LAB_004c2e92;
      iVar3 = FUN_00620f70(iVar3);
    }
    else {
      if (iVar2 != 0x451) goto switchD_004c29a1_caseD_c9;
      cVar1 = FUN_005df8f0();
      if (cVar1 != '\0') goto switchD_004c29a1_caseD_c8;
      cVar1 = FUN_004bc3e0(*in_ECX,iVar3,param_1);
      if (cVar1 == '\0') {
        iVar2 = FUN_0061a5a0(0x3c);
        uStack_4 = 9;
        goto LAB_004c2de0;
      }
      iVar2 = FUN_0061a5a0(0x20);
      uStack_4 = 8;
      if (iVar2 == 0) goto LAB_004c2e92;
      iVar3 = FUN_0068be70(iVar3,0);
    }
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x10))();
    if ((iVar2 == 0x38d) || (iVar2 = (**(code **)(*param_2 + 0x10))(), iVar2 == 0x38c)) {
      iVar2 = FUN_0061a5a0(0x3c);
      uStack_4 = 0;
LAB_004c2de0:
      if (iVar2 == 0) goto LAB_004c2e92;
      iVar3 = FUN_0065b930(iVar3,0,DAT_00c18ce4,1000000,1000,0x3f800000);
    }
    else {
      iVar2 = (**(code **)(*param_2 + 0x10))();
      if ((iVar2 != 0x38f) && (iVar2 = (**(code **)(*param_2 + 0x10))(), iVar2 != 0x38e))
      goto LAB_004c291a;
      iVar2 = FUN_0061a5a0(0x40);
      uStack_4 = 1;
      if (iVar2 == 0) goto LAB_004c2e92;
      iVar3 = FUN_0065c430(iVar3,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
    }
  }
  in_ECX[9] = iVar3;
switchD_004c29a1_caseD_c9:
  FUN_00401506();
  return;
}

