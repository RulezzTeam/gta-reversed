/*
 * Decompiled function
 * Entry address: 0x4c2fc0
 * Signature: undefined FUN_004c2fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063bf90 @ 0x63bf90 | (global)
 * CALLEE: FUN_00635450 @ 0x635450 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: thunk_FUN_0156aa10 @ 0x464d50 | (global)
 * CALLEE: FUN_004b8920 @ 0x4b8920 | (global)
 * CALLEE: FUN_004b8a00 @ 0x4b8a00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0068be70 @ 0x68be70 | (global)
 * CALLEE: FUN_006220a0 @ 0x6220a0 | (global)
 * CALLEE: FUN_004bc3e0 @ 0x4bc3e0 | (global)
 * CALLEE: FUN_0065c430 @ 0x65c430 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_004c2fc0(int *param_1)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083bb4a;
  pvStack_c = ExceptionList;
  iVar4 = *in_ECX;
  iVar5 = param_1[6];
  if (*(int *)(iVar4 + 0x58c) == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x58c) != param_1[5]) {
    return;
  }
  sVar1 = *(short *)((int)param_1 + 0xe);
  if (sVar1 < 0x2da) {
    if (sVar1 == 0x2d9) {
      if (iVar5 == 0) {
        return;
      }
      bVar3 = *(byte *)(iVar5 + 0x36) & 7;
      if ((bVar3 != 3) && (bVar3 != 2)) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar4 = (**(code **)(*param_1 + 0x28))();
      iVar6 = FUN_0056e210(0xffffffff);
      if ((((iVar6 == iVar4) && (cVar2 = thunk_FUN_0156aa10(), cVar2 != '\0')) &&
          (*(char *)(*in_ECX + 0x484) == '\x01')) && (param_1[7] == 0x31)) {
        iVar4 = FUN_0061a5a0(0x2c);
        uStack_4 = 4;
        if (iVar4 != 0) {
          iVar4 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
          goto LAB_004c3418;
        }
      }
      else {
        iVar4 = FUN_0061a5a0(0x2c);
        uStack_4 = 5;
        if (iVar4 != 0) {
          iVar4 = FUN_004b8a00(*(undefined4 *)(*in_ECX + 0x58c),iVar5);
          goto LAB_004c3418;
        }
      }
    }
    else if (sVar1 == 0xf4) {
      iVar4 = (int)*(char *)(*(int *)(iVar4 + 0x47c) + 0xd0);
      if (iVar4 < 0) {
        return;
      }
      if ((&DAT_00c17900)[iVar4 * 0x10] == 0) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar5 = FUN_0061a5a0(0x1c);
      uStack_4 = 3;
      if (iVar5 != 0) {
        iVar4 = FUN_00635450(iVar4);
        goto LAB_004c3418;
      }
    }
    else if (sVar1 == 0x2c2) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x28);
      uStack_4 = 0;
      if (iVar4 != 0) {
        iVar4 = *(int *)(*in_ECX + 0x58c);
        if (*(int *)(iVar4 + 0x14) == 0) {
          iVar4 = FUN_0063bf90(iVar4,iVar4 + 4,0,0,0);
        }
        else {
          iVar4 = FUN_0063bf90(iVar4,*(int *)(iVar4 + 0x14) + 0x30,0,0,0);
        }
        goto LAB_004c3418;
      }
    }
    else {
      if (sVar1 != 0x2d6) {
        return;
      }
      ExceptionList = &pvStack_c;
      cVar2 = FUN_006d1c40(iVar4);
      if (cVar2 == '\0') {
        iVar4 = FUN_0061a5a0(0x40);
        uStack_4 = 2;
        goto LAB_004c3376;
      }
      iVar4 = FUN_0061a5a0(0x2c);
      uStack_4 = 1;
LAB_004c3343:
      if (iVar4 != 0) {
        iVar4 = FUN_004b8920(*(undefined4 *)(*in_ECX + 0x58c));
        goto LAB_004c3418;
      }
    }
  }
  else if (sVar1 == 1000) {
    if (iVar5 == 0) {
      return;
    }
    ExceptionList = &pvStack_c;
    if (((*(byte *)(iVar5 + 0x36) & 7) == 3) &&
       (ExceptionList = &pvStack_c, cVar2 = FUN_004bc3e0(iVar4,iVar5,param_1), cVar2 == '\0')) {
      if ((*(int *)(*in_ECX + 0x58c) != 0) && (cVar2 = FUN_006d1c40(*in_ECX), cVar2 != '\0')) {
        iVar4 = FUN_0061a5a0(0x2c);
        uStack_4 = 6;
        goto LAB_004c3343;
      }
      iVar4 = FUN_0061a5a0(0x40);
      uStack_4 = 7;
LAB_004c3376:
      if (iVar4 != 0) {
        iVar4 = FUN_0065c430(*(undefined4 *)(*in_ECX + 0x58c),0,DAT_00c18cec,1000000,1000,
                             DAT_00c18cf0);
        goto LAB_004c3418;
      }
    }
    else {
      bVar3 = *(byte *)(iVar5 + 0x36) & 7;
      if (bVar3 == 3) {
        iVar4 = FUN_0061a5a0(0x38);
        uStack_4 = 8;
        if (iVar4 != 0) {
          iVar4 = FUN_00620e30(iVar5,0xffffffff,0,0,0,1);
          goto LAB_004c3418;
        }
      }
      else {
        if (bVar3 != 2) {
          ExceptionList = pvStack_c;
          return;
        }
        iVar4 = FUN_0061a5a0(0x38);
        uStack_4 = 9;
        if (iVar4 != 0) {
          iVar4 = FUN_00620e30(*(undefined4 *)(iVar5 + 0x460),0xffffffff,0,0,0,1);
          goto LAB_004c3418;
        }
      }
    }
  }
  else if (sVar1 == 0x407) {
    if (iVar5 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar5 + 0x36) & 7;
    if (bVar3 == 3) {
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x10);
      uStack_4 = 0xc;
      if (iVar4 != 0) {
        iVar4 = FUN_006220a0(iVar5);
        goto LAB_004c3418;
      }
    }
    else {
      if (bVar3 != 2) {
        return;
      }
      ExceptionList = &pvStack_c;
      iVar4 = FUN_0061a5a0(0x10);
      uStack_4 = 0xd;
      if (iVar4 != 0) {
        iVar4 = FUN_006220a0(*(undefined4 *)(iVar5 + 0x460));
        goto LAB_004c3418;
      }
    }
  }
  else {
    if (sVar1 != 0x451) {
      return;
    }
    if (iVar5 == 0) {
      return;
    }
    bVar3 = *(byte *)(iVar5 + 0x36) & 7;
    if (bVar3 == 3) {
      ExceptionList = &pvStack_c;
      cVar2 = FUN_005df8f0();
      if (cVar2 != '\0') goto LAB_004c3240;
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 10;
      if (iVar4 != 0) {
        iVar4 = FUN_0068be70(iVar5,0);
        goto LAB_004c3418;
      }
    }
    else {
      if (bVar3 != 2) {
        return;
      }
      ExceptionList = &pvStack_c;
      if ((*(int *)(iVar5 + 0x460) != 0) &&
         (ExceptionList = &pvStack_c, cVar2 = FUN_005df8f0(), cVar2 != '\0')) {
LAB_004c3240:
        in_ECX[9] = 0;
        ExceptionList = pvStack_c;
        return;
      }
      iVar4 = FUN_0061a5a0(0x20);
      uStack_4 = 0xb;
      if (iVar4 != 0) {
        iVar4 = FUN_0068be70(*(undefined4 *)(iVar5 + 0x460),0);
        goto LAB_004c3418;
      }
    }
  }
  iVar4 = 0;
LAB_004c3418:
  in_ECX[9] = iVar4;
  ExceptionList = pvStack_c;
  return;
}

