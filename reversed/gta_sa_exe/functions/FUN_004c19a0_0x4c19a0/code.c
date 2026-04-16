/*
 * Decompiled function
 * Entry address: 0x4c19a0
 * Signature: undefined FUN_004c19a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156f220 @ 0x48de70 | (global)
 * CALLEE: FUN_006346f0 @ 0x6346f0 | (global)
 * CALLEE: FUN_004b8790 @ 0x4b8790 | (global)
 * CALLEE: FUN_004b8850 @ 0x4b8850 | (global)
 * CALLEE: FUN_00635450 @ 0x635450 | (global)
 * CALLEE: thunk_FUN_01566240 @ 0x48e970 | (global)
 * CALLEE: FUN_00691fc0 @ 0x691fc0 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0065b930 @ 0x65b930 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_00406ac3 @ 0x406ac3 | (global)
 * CALLEE: FUN_0061f3f0 @ 0x61f3f0 | (global)
 * CALLEE: FUN_00694b90 @ 0x694b90 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004abea0 @ 0x4abea0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_00620f70 @ 0x620f70 | (global)
 * CALLEE: FUN_00632bd0 @ 0x632bd0 | (global)
 * CALLEE: FUN_00632d10 @ 0x632d10 | (global)
 * CALLEE: FUN_0063cb10 @ 0x63cb10 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_004c19a0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *in_ECX;
  float10 fVar8;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b977;
  pvStack_c = ExceptionList;
  iVar4 = param_1[5];
  if (iVar4 == 0) {
    return;
  }
  iVar3 = (int)*(short *)((int)param_1 + 0xe);
  if (iVar3 < 0x3a0) {
    if (iVar3 == 0x39f) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x54);
      uStack_4 = 0x1e;
LAB_004c206a:
      if (iVar4 != 0) {
        FUN_00406ac3();
        return;
      }
      goto LAB_004c2418;
    }
    if (iVar3 < 0x19e) {
      if (iVar3 == 0x19d) {
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x34);
        uStack_4 = 2;
        if (iVar4 == 0) goto LAB_004c2418;
        iVar4 = thunk_FUN_01566240(5000);
      }
      else {
        switch(iVar3) {
        case 200:
          goto switchD_004c1a0c_caseD_c8;
        default:
          goto switchD_004c1a0c_caseD_c9;
        case 0xf4:
          iVar4 = (int)*(char *)(*(int *)(*in_ECX + 0x47c) + 0xd0);
          if (iVar4 < 0) {
            return;
          }
          if ((&DAT_00c17900)[iVar4 * 0x10] == 0) {
            return;
          }
          ExceptionList = &pvStack_c;
          iVar3 = FUN_0061a5a0(0x1c);
          uStack_4 = 0x1a;
          if (iVar3 == 0) goto LAB_004c2418;
          iVar4 = FUN_00635450(iVar4);
          break;
        case 0x102:
          ExceptionList = &pvStack_c;
          iVar4 = FUN_0061a5a0(0x10);
          uStack_4 = 0x16;
          if (iVar4 == 0) goto LAB_004c2418;
          iVar4 = FUN_006346f0(0);
          break;
        case 0x105:
          ExceptionList = &pvStack_c;
          iVar4 = FUN_0061a5a0(0x10);
          uStack_4 = 0x17;
          if (iVar4 == 0) goto LAB_004c2418;
          iVar4 = FUN_004b8790();
          break;
        case 0x106:
          ExceptionList = &pvStack_c;
          iVar4 = FUN_0061a5a0(0x10);
          uStack_4 = 0x18;
          if (iVar4 == 0) goto LAB_004c2418;
          iVar4 = FUN_004b8850();
          break;
        case 0x19c:
          ExceptionList = &pvStack_c;
          iVar4 = FUN_0061a5a0(0x20);
          uStack_4 = 0;
          if (iVar4 == 0) goto LAB_004c2418;
          iVar4 = thunk_FUN_0156f220();
        }
      }
    }
    else if (iVar3 < 0x2c1) {
      if (iVar3 == 0x2c0) {
        if (*(int *)(*in_ECX + 0x58c) == 0) {
          return;
        }
        if ((*(uint *)(*in_ECX + 0x46c) & 0x100) == 0) {
          return;
        }
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x34);
        uStack_4 = 0x24;
        if (iVar4 == 0) goto LAB_004c2418;
        iVar4 = FUN_0063b8c0(*(undefined4 *)(*in_ECX + 0x58c),0,0,0,1);
      }
      else if (iVar3 == 0x19f) {
        ExceptionList = &pvStack_c;
        iVar4 = FUN_006010a0(1);
        if (iVar4 != 0) {
          ExceptionList = pvStack_c;
          return;
        }
        iVar4 = FUN_0061a5a0(0x28);
        uStack_4 = 3;
        if (iVar4 == 0) goto LAB_004c2418;
        iVar4 = FUN_00691fc0(0,5000,0xffffffff);
      }
      else {
        if (iVar3 != 0x1ab) {
          return;
        }
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x28);
        uStack_4 = 1;
        if (iVar4 == 0) goto LAB_004c2418;
        iVar4 = FUN_00691fc0(0,0x967f,0xffffffff);
      }
    }
    else {
      if (iVar3 != 0x38d) {
        if (iVar3 != 0x38f) {
          return;
        }
        if (((*(uint *)(*in_ECX + 0x478) & 0x800) == 0) || (*(int *)(iVar4 + 0x598) != 6)) {
          ExceptionList = &pvStack_c;
          iVar3 = FUN_0061a5a0(0x40);
          uStack_4 = 0x15;
          if (iVar3 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_0065c430(iVar4,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
          }
          in_ECX[9] = iVar4;
          uStack_4 = 0xffffffff;
          iVar4 = (**(code **)(*param_1 + 4))();
          if (iVar4 != 0x25) {
            ExceptionList = pvStack_c;
            return;
          }
          *(undefined4 *)(in_ECX[9] + 0x30) = 4;
          ExceptionList = pvStack_c;
          return;
        }
        ExceptionList = &pvStack_c;
        iVar4 = FUN_0061a5a0(0x54);
        uStack_4 = 0x14;
        goto LAB_004c206a;
      }
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x3c);
      uStack_4 = 0x13;
      if (iVar3 == 0) goto LAB_004c2418;
      iVar4 = FUN_0065b930(iVar4,0,DAT_00c18ce4,1000000,1000,0x3f800000);
    }
    goto LAB_004c241a;
  }
  switch(iVar3) {
  case 0x3a5:
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x18);
    uStack_4 = 0x1b;
    if (iVar3 != 0) {
      iVar4 = FUN_00694b90(iVar4,0x41200000,0x40a00000);
      break;
    }
    goto LAB_004c2418;
  default:
    goto switchD_004c1a0c_caseD_c9;
  case 0x3ac:
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 0x1f;
    if (iVar3 != 0) {
      iVar4 = FUN_0065c430(iVar4,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
      in_ECX[9] = iVar4;
      *(undefined4 *)(iVar4 + 0x30) = 4;
      ExceptionList = pvStack_c;
      return;
    }
    in_ECX[9] = 0;
    uRam00000030 = 4;
    ExceptionList = pvStack_c;
    return;
  case 1000:
    ExceptionList = &pvStack_c;
    cVar2 = FUN_004bc3e0(*in_ECX,iVar4,param_1);
    if (cVar2 != '\0') {
      iVar3 = FUN_0061a5a0(0x38);
      uStack_4 = 4;
      goto LAB_004c2024;
    }
    iVar3 = *in_ECX;
    if (((*(uint *)(iVar3 + 0x478) & 0x800) != 0) && (*(int *)(iVar4 + 0x598) == 6)) {
      iVar4 = FUN_0061a5a0(0x54);
      uStack_4 = 5;
      goto LAB_004c206a;
    }
    if ((((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) || (*(int *)(iVar3 + 0x58c) == 0)) ||
       (cVar2 = FUN_006d1c40(iVar3), cVar2 == '\0')) {
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 7;
      goto LAB_004c20c8;
    }
    iVar4 = FUN_0061a5a0(0x2c);
    uStack_4 = 6;
    if (iVar4 == 0) goto LAB_004c2418;
    iVar4 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
    break;
  case 0x3fc:
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x3c);
    uStack_4 = 0x19;
    if (iVar3 == 0) goto LAB_004c2418;
    iVar4 = FUN_0061f3f0(iVar4,0,0,0,1,10000);
    break;
  case 0x3fe:
    iVar3 = *in_ECX;
    if ((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x58c) == 0) {
      return;
    }
    if (iVar3 == *(int *)(*(int *)(iVar3 + 0x58c) + 0x460)) {
      return;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_00681740(0x2c5);
    if (iVar3 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    piVar5 = (int *)FUN_00743c60(*(undefined4 *)
                                  (*(char *)(*in_ECX + 0x718) * 0x1c + 0x5a0 + *in_ECX),1);
    if (*piVar5 != 1) {
      ExceptionList = pvStack_c;
      return;
    }
    iVar3 = FUN_00743c60(*(undefined4 *)(*(char *)(*in_ECX + 0x718) * 0x1c + 0x5a0 + *in_ECX),1);
    param_1 = *(int **)(iVar3 + 4);
    iVar3 = *in_ECX;
    fVar8 = (float10)FUN_004abea0();
    if ((float10)(float)param_1 <= fVar8 + (float10)5.0) {
      param_1 = (int *)(float)(fVar8 + (float10)5.0);
    }
    iVar1 = *(int *)(iVar3 + 0x14);
    iVar6 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar6 = iVar3 + 4;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar3 = iVar4 + 4;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x14) + 0x30;
    }
    FUN_0040fe60(auStack_18,iVar3,iVar6);
    fVar8 = (float10)FUN_004082c0();
    if ((float10)(float)param_1 <= fVar8) {
switchD_004c1a0c_caseD_c8:
      in_ECX[9] = 0;
      ExceptionList = pvStack_c;
      return;
    }
    iVar3 = FUN_0061a5a0(0x44);
    uStack_4 = 0x1c;
    if (iVar3 == 0) goto LAB_004c2418;
    iVar4 = FUN_006217d0(iVar4,0,param_1,0x5a,8,0);
    break;
  case 0x3ff:
    ExceptionList = &pvStack_c;
    cVar2 = FUN_004bc3e0(*in_ECX,iVar4,param_1);
    if (cVar2 == '\0') {
      iVar3 = *in_ECX;
      if (((*(uint *)(iVar3 + 0x478) & 0x800) != 0) && (*(int *)(iVar4 + 0x598) == 6)) {
        iVar4 = FUN_0061a5a0(0x54);
        uStack_4 = 10;
        goto LAB_004c206a;
      }
      if ((((*(uint *)(iVar3 + 0x46c) & 0x100) == 0) || (*(int *)(iVar3 + 0x58c) == 0)) ||
         (cVar2 = FUN_006d1c40(iVar3), cVar2 == '\0')) {
        iVar3 = FUN_0061a5a0(0x40);
        uStack_4 = 0xc;
        goto LAB_004c20c8;
      }
      iVar4 = FUN_0061a5a0(0x2c);
      uStack_4 = 0xb;
      if (iVar4 == 0) goto LAB_004c2418;
      iVar4 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
    }
    else {
      iVar3 = FUN_0061a5a0(0x38);
      uStack_4 = 9;
      if (iVar3 == 0) goto LAB_004c2418;
      iVar4 = FUN_00620e30(iVar4,10000,0,0,0,1);
    }
    break;
  case 0x400:
    ExceptionList = &pvStack_c;
    cVar2 = FUN_004bc3e0(*in_ECX,iVar4,param_1);
    iVar3 = *in_ECX;
    if (cVar2 != '\0') {
      *(uint *)(iVar3 + 0x46c) = *(uint *)(iVar3 + 0x46c) | 0x200000;
      iVar3 = FUN_0061a5a0(0x38);
      uStack_4 = 0xd;
      goto LAB_004c2024;
    }
    if (((*(uint *)(iVar3 + 0x478) & 0x800) != 0) && (*(int *)(iVar4 + 0x598) == 6)) {
      iVar4 = FUN_0061a5a0(0x54);
      uStack_4 = 0xe;
      goto LAB_004c206a;
    }
    iVar3 = FUN_0061a5a0(0x40);
    uStack_4 = 0xf;
LAB_004c20c8:
    if (iVar3 == 0) goto LAB_004c2418;
    iVar4 = FUN_0065c430(iVar4,0,DAT_00c18cec,1000000,1000,DAT_00c18cf0);
    break;
  case 0x404:
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x48);
    uStack_4 = 0x1d;
    if (iVar3 == 0) goto LAB_004c2418;
    iVar4 = FUN_00620f70(iVar4);
    break;
  case 0x405:
    ExceptionList = &pvStack_c;
    cVar2 = FUN_004bc3e0(*in_ECX,iVar4,param_1);
    iVar3 = *in_ECX;
    if (cVar2 == '\0') {
      if (((*(uint *)(iVar3 + 0x478) & 0x800) != 0) && (*(int *)(iVar4 + 0x598) == 6)) {
        iVar4 = FUN_0061a5a0(0x54);
        uStack_4 = 0x11;
        goto LAB_004c206a;
      }
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 0x12;
      goto LAB_004c20c8;
    }
    *(uint *)(iVar3 + 0x46c) = *(uint *)(iVar3 + 0x46c) | 0x400000;
    iVar3 = FUN_0061a5a0(0x38);
    uStack_4 = 0x10;
    goto LAB_004c2024;
  case 0x406:
    if (*(int *)(*in_ECX + 0x58c) != 0) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x40);
      uStack_4 = 0x20;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00632bd0();
      }
      uStack_4 = 0xffffffff;
      iVar6 = FUN_0061a5a0(0x38);
      uStack_4 = 0x21;
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_00620e30(iVar4,0xffffffff,0,0,0,1);
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(uVar7);
      iVar4 = FUN_0061a5a0(0x24);
      uStack_4 = 0x22;
      if (iVar4 != 0) {
        uVar7 = FUN_0063cb10(*(undefined4 *)(*in_ECX + 0x58c),0,0x41200000);
        uStack_4 = 0xffffffff;
        FUN_00632d10(uVar7);
        in_ECX[9] = iVar3;
        ExceptionList = pvStack_c;
        return;
      }
      uStack_4 = 0xffffffff;
      FUN_00632d10(0);
      in_ECX[9] = iVar3;
      ExceptionList = pvStack_c;
      return;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x38);
    uStack_4 = 0x23;
LAB_004c2024:
    if (iVar3 == 0) {
LAB_004c2418:
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00620e30(iVar4,0xffffffff,0,0,0,1);
    }
    break;
  case 0x451:
    ExceptionList = &pvStack_c;
    cVar2 = FUN_005df8f0();
    if (cVar2 != '\0') goto switchD_004c1a0c_caseD_c8;
    iVar3 = FUN_0061a5a0(0x20);
    uStack_4 = 8;
    if (iVar3 == 0) goto LAB_004c2418;
    iVar4 = FUN_0068be70(iVar4,1);
  }
LAB_004c241a:
  in_ECX[9] = iVar4;
switchD_004c1a0c_caseD_c9:
  ExceptionList = pvStack_c;
  return;
}

