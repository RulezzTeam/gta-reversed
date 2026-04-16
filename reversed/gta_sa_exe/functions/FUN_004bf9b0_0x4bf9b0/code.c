/*
 * Decompiled function
 * Entry address: 0x4bf9b0
 * Signature: undefined FUN_004bf9b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006346f0 @ 0x6346f0 | (global)
 * CALLEE: FUN_004b8790 @ 0x4b8790 | (global)
 * CALLEE: FUN_004b8850 @ 0x4b8850 | (global)
 * CALLEE: thunk_FUN_01565a80 @ 0x492e20 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_0065cc60 @ 0x65cc60 | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_004b8a00 @ 0x4b8a00 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004014c1 @ 0x4014c1 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_00620f70 @ 0x620f70 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_004bf9b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b60d;
  pvStack_c = ExceptionList;
  iVar2 = (int)*(short *)(param_1 + 0xe);
  if (iVar2 < 0x2d7) {
    if (iVar2 == 0x2d6) {
      ExceptionList = &pvStack_c;
      if ((*(int *)(*in_ECX + 0x58c) == 0) ||
         (ExceptionList = &pvStack_c, cVar1 = FUN_006d1c40(*in_ECX), cVar1 == '\0')) {
        if (((*(uint *)(*in_ECX + 0x478) & 0x800) == 0) || (*(int *)(param_2 + 0x598) != 6)) {
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 0x12;
LAB_004bfbf5:
          if (iVar2 == 0) goto LAB_004c00fb;
          iVar2 = FUN_0065c430(param_2,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        }
        else {
          iVar2 = FUN_0061a5a0(0x54);
          uStack_4 = 0x11;
LAB_004c0050:
          if (iVar2 == 0) {
LAB_004c00fb:
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_0065cc60(param_2,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,
                                 DAT_00c18cf0);
          }
        }
      }
      else {
        iVar2 = FUN_0061a5a0(0x2c);
        uStack_4 = 0x10;
LAB_004c00ca:
        if (iVar2 == 0) goto LAB_004c00fb;
        iVar2 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
      }
    }
    else if (iVar2 < 0x107) {
      if (iVar2 == 0x106) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x10);
        uStack_4 = 0xe;
        if (iVar2 == 0) goto LAB_004c00fb;
        iVar2 = FUN_004b8850();
      }
      else {
        switch(iVar2) {
        case 200:
        case 0xfb:
switchD_004bfa09_caseD_c8:
          in_ECX[9] = 0;
          ExceptionList = pvStack_c;
          return;
        default:
          goto switchD_004bfa09_caseD_c9;
        case 0x102:
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x10);
          uStack_4 = 0xc;
          if (iVar2 == 0) goto LAB_004c00fb;
          iVar2 = FUN_006346f0(0);
          break;
        case 0x105:
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x10);
          uStack_4 = 0xd;
          if (iVar2 == 0) goto LAB_004c00fb;
          iVar2 = FUN_004b8790();
        }
      }
    }
    else if (iVar2 == 0x19f) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_006010a0(1);
      if (iVar2 != 0) {
        ExceptionList = pvStack_c;
        return;
      }
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 0xb;
      if (iVar2 == 0) goto LAB_004c00fb;
      uVar3 = FUN_00407180(2000,5000,0xffffffff);
      iVar2 = FUN_00691fc0(0,uVar3);
    }
    else if (iVar2 == 0x1ab) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x28);
      uStack_4 = 0x16;
      if (iVar2 == 0) goto LAB_004c00fb;
      iVar2 = FUN_00691fc0(0,0xe0ff,0xffffffff);
    }
    else {
      if (iVar2 != 0x201) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x24);
      uStack_4 = 10;
      if (iVar2 == 0) goto LAB_004c00fb;
      iVar2 = thunk_FUN_01565a80(0);
    }
  }
  else {
    if (0x39f < iVar2) {
      if (iVar2 == 1000) {
        ExceptionList = &pvStack_c;
        cVar1 = FUN_004bc3e0(*in_ECX,param_2,param_1);
        if (cVar1 == '\0') {
          iVar2 = *in_ECX;
          if (((*(uint *)(iVar2 + 0x478) & 0x800) != 0) && (*(int *)(param_2 + 0x598) == 6)) {
            iVar2 = FUN_0061a5a0(0x54);
            uStack_4 = 1;
            goto LAB_004c0050;
          }
          if ((((*(uint *)(iVar2 + 0x46c) & 0x100) == 0) || (*(int *)(iVar2 + 0x58c) == 0)) ||
             (cVar1 = FUN_006d1c40(iVar2), cVar1 == '\0')) {
            iVar2 = FUN_0061a5a0(0x40);
            uStack_4 = 3;
            goto LAB_004bfbf5;
          }
          iVar2 = FUN_0061a5a0(0x2c);
          uStack_4 = 2;
          goto LAB_004c00ca;
        }
        iVar2 = FUN_0061a5a0(0x38);
        uStack_4 = 0;
        if (iVar2 == 0) goto LAB_004c00fb;
        iVar2 = FUN_00620e30(param_2,0xffffffff,0,0,0,1);
      }
      else if (iVar2 == 0x404) {
        ExceptionList = &pvStack_c;
        iVar2 = FUN_0061a5a0(0x48);
        uStack_4 = 0x15;
        if (iVar2 == 0) goto LAB_004c00fb;
        iVar2 = FUN_00620f70(param_2);
      }
      else {
        if (iVar2 != 0x451) {
          return;
        }
        ExceptionList = &pvStack_c;
        cVar1 = FUN_005df8f0();
        if (cVar1 != '\0') goto switchD_004bfa09_caseD_c8;
        cVar1 = FUN_004bc3e0(*in_ECX,param_2,param_1);
        if (cVar1 == '\0') {
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 5;
          if (iVar2 == 0) goto LAB_004c00fb;
          iVar2 = FUN_0065c430(param_2,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
        }
        else {
          iVar2 = FUN_0061a5a0(0x20);
          uStack_4 = 4;
          if (iVar2 == 0) goto LAB_004c00fb;
          iVar2 = FUN_0068be70(param_2,0);
        }
      }
      goto LAB_004c00fd;
    }
    if (iVar2 == 0x39f) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x54);
      uStack_4 = 0xf;
      if (iVar2 != 0) {
        FUN_0065cc60(param_2,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,DAT_00c18cf0);
      }
LAB_004bfebc:
      FUN_004014c1(0,0);
      return;
    }
    if (iVar2 != 0x2d9) {
      if (iVar2 == 0x38d) {
        if ((*(uint *)(*in_ECX + 0x478) & 0x800) == 0) {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x3c);
          uStack_4 = 9;
          if (iVar2 != 0) {
            FUN_0065b930(param_2,0,DAT_00c18ce4,1000000,1000,0x3f800000);
          }
        }
        else {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x54);
          uStack_4 = 8;
          if (iVar2 != 0) {
            FUN_0065cc60(param_2,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,DAT_00c18cf0);
          }
        }
      }
      else {
        if (iVar2 != 0x38f) {
          return;
        }
        if (((*(uint *)(*in_ECX + 0x478) & 0x800) == 0) || (*(int *)(param_2 + 0x598) != 6)) {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x40);
          uStack_4 = 7;
          if (iVar2 != 0) {
            FUN_0065c430(param_2,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
          }
        }
        else {
          ExceptionList = &pvStack_c;
          iVar2 = FUN_0061a5a0(0x54);
          uStack_4 = 6;
          if (iVar2 != 0) {
            FUN_0065cc60(param_2,1,DAT_00c18cec,1000000,4000,4000,0x41a00000,1000,DAT_00c18cf0);
          }
        }
      }
      goto LAB_004bfebc;
    }
    if (((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) || (*(int *)(*in_ECX + 0x58c) == 0)) {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x38);
      uStack_4 = 0x14;
      if (iVar2 == 0) goto LAB_004c00fb;
      iVar2 = FUN_00620e30(param_2,0xffffffff,0,0,0,1);
    }
    else {
      ExceptionList = &pvStack_c;
      iVar2 = FUN_0061a5a0(0x2c);
      uStack_4 = 0x13;
      if (iVar2 == 0) goto LAB_004c00fb;
      iVar2 = FUN_004b8a00(*(undefined4 *)(*in_ECX + 0x58c),param_2);
    }
  }
LAB_004c00fd:
  in_ECX[9] = iVar2;
switchD_004bfa09_caseD_c9:
  ExceptionList = pvStack_c;
  return;
}

