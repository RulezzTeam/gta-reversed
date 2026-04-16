/*
 * Decompiled function
 * Entry address: 0x5a0d96
 * Signature: undefined FUN_005a0d96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005448b0 @ 0x5448b0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059e9b0 @ 0x59e9b0 | (global)
 * CALLEE: thunk_FUN_015619f0 @ 0x4633e0 | (global)
 * CALLEE: FUN_00542860 @ 0x542860 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059f2d0 @ 0x59f2d0 | (global)
 * CALLEE: FUN_00506ed0 @ 0x506ed0 | (global)
 * CALLEE: FUN_0049e950 @ 0x49e950 | (global)
 * CALLEE: FUN_004a95c0 @ 0x4a95c0 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00411a00 @ 0x411a00 | (global)
 * CALLEE: thunk_FUN_0040183f @ 0x4a96b0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

void FUN_005a0d96(float param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  void *in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *in_ECX;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [72];
  undefined1 auStack_4c [64];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d26b;
  ExceptionList = &pvStack_c;
  if ((*(byte *)(in_ECX + 7) & 1) == 0) {
    ExceptionList = in_EAX;
    return;
  }
  if (((param_5 == 0x37) && (param_4 != 0)) && ((*(byte *)(param_4 + 0x36) & 7) == 2)) {
    param_5 = 0x32;
  }
  pvStack_c = in_EAX;
  cVar2 = FUN_005448b0(param_5,0);
  if (cVar2 == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  fVar1 = (float)in_ECX[0x55] - param_1 * *(float *)(in_ECX[0x58] + 0x18);
  in_ECX[0x55] = (int)fVar1;
  if (fVar1 < 0.0) {
    in_ECX[0x55] = 0;
  }
  if ((char)in_ECX[0x51] == '\0') {
    ExceptionList = pvStack_c;
    return;
  }
  if ((((in_ECX[0x10] & 0x400000U) != 0) && (iVar4 = FUN_0056e210(0xffffffff), param_4 != iVar4)) &&
     (iVar4 = FUN_0056e0d0(0xffffffff,0), param_4 != iVar4)) {
    ExceptionList = pvStack_c;
    return;
  }
  if ((int)*(short *)((int)in_ECX + 0x22) == (uint)DAT_008cd748) {
    if (param_4 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    bVar3 = *(byte *)(param_4 + 0x36) & 7;
    if (bVar3 == 3) {
      if ((*(uint *)(param_4 + 0x46c) & 0x100) == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      iVar4 = *(int *)(param_4 + 0x58c);
      if (iVar4 == 0) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    else {
      iVar4 = param_4;
      if (bVar3 != 2) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    if (iVar4 == 0) {
      ExceptionList = pvStack_c;
      return;
    }
    if (*(short *)(iVar4 + 0x22) != 0x259) {
      ExceptionList = pvStack_c;
      return;
    }
  }
  if ((param_4 != 0) && (*(short *)(param_4 + 0x22) == 0x212)) {
    ExceptionList = pvStack_c;
    return;
  }
  iVar4 = in_ECX[0x58];
  *(char *)(in_ECX + 0x52) = (char)param_5;
  bVar7 = false;
  if ((param_1 * *(float *)(iVar4 + 0x18) <= 150.0) && ((float)in_ECX[0x55] != 0.0))
  goto LAB_005a10c3;
  switch((char)in_ECX[0x51]) {
  case '\x01':
    if ((in_ECX[7] & 0x200U) == 0) {
      bVar7 = true;
      (**(code **)(*in_ECX + 0x20))();
    }
LAB_005a10b4:
    in_ECX[7] = in_ECX[7] | 0x200;
    break;
  case '\x14':
    in_ECX[7] = in_ECX[7] & 0xffffff7e;
    cVar2 = thunk_FUN_015619f0();
    if (cVar2 == '\0') {
      FUN_00542860();
    }
    in_ECX[7] = in_ECX[7] | 4;
    in_ECX[0x10] = in_ECX[0x10] | 0x800000;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    (**(code **)(*in_ECX + 0x20))();
    bVar7 = true;
    break;
  case '\x15':
    if ((in_ECX[7] & 0x200U) == 0) {
      (**(code **)(*in_ECX + 0x20))();
      goto LAB_005a10b4;
    }
    in_ECX[7] = in_ECX[7] & 0xffffff7e;
    cVar2 = thunk_FUN_015619f0();
    if (cVar2 == '\0') {
      FUN_00542860();
    }
    in_ECX[7] = in_ECX[7] | 4;
    in_ECX[0x10] = in_ECX[0x10] | 0x800000;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    (**(code **)(*in_ECX + 0x20))();
    bVar7 = true;
    break;
  case -0x38:
  case -0x36:
    uStack_c4 = *(undefined4 *)(iVar4 + 0x38);
    uStack_c0 = *(undefined4 *)(iVar4 + 0x3c);
    uStack_bc = *(undefined4 *)(iVar4 + 0x40);
    bVar7 = param_1 * *(float *)(iVar4 + 0x18) <= *(float *)(iVar4 + 0x34) * 150.0;
    if (bVar7) {
      uVar8 = *(undefined4 *)(iVar4 + 0x44);
    }
    else {
      uVar8 = *(undefined4 *)(iVar4 + 0x44);
    }
    FUN_0059e9b0(in_ECX,&uStack_c4,uVar8,!bVar7);
    in_ECX[7] = in_ECX[7] & 0xffffff7e;
    cVar2 = thunk_FUN_015619f0();
    if (cVar2 == '\0') {
      FUN_00542860();
    }
    in_ECX[7] = in_ECX[7] | 4;
    in_ECX[0x10] = in_ECX[0x10] | 0x800000;
    in_ECX[0x11] = 0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x50] = in_ECX[0x50] | 0x400;
    (**(code **)(*in_ECX + 0x20))();
    bVar7 = true;
  }
  if ((*(byte *)(in_ECX + 7) & 0x81) == 0) {
    in_ECX[0x55] = 0;
  }
LAB_005a10c3:
  if (bVar7) {
    cVar2 = FUN_0059f2d0();
    FUN_00506ed0(in_ECX);
    if (cVar2 != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
  }
  cVar2 = *(char *)(in_ECX[0x58] + 0x20);
  if (cVar2 != '\0') {
    if (cVar2 != '\x03') {
      if (bVar7) {
        bVar7 = cVar2 == '\x02';
      }
      else {
        if (cVar2 != '\x01') {
          ExceptionList = pvStack_c;
          return;
        }
        bVar7 = 30.0 < param_1;
      }
      if (!bVar7) {
        ExceptionList = pvStack_c;
        return;
      }
    }
    if (-500.0 <= *(float *)(in_ECX[0x58] + 0x24)) {
      FUN_0059bcf0(in_ECX[5]);
      iVar4 = in_ECX[0x58];
      uStack_ac = *(undefined4 *)(iVar4 + 0x24);
      uStack_a8 = *(undefined4 *)(iVar4 + 0x28);
      uStack_a4 = *(undefined4 *)(iVar4 + 0x2c);
      uStack_4 = 0;
      puVar5 = (undefined4 *)FUN_0059c790(auStack_a0,auStack_94,&uStack_ac);
      uStack_b8 = *puVar5;
      uStack_b4 = puVar5[1];
      uStack_b0 = puVar5[2];
      if (in_ECX[5] == 0) {
        piVar6 = in_ECX + 1;
      }
      else {
        piVar6 = (int *)(in_ECX[5] + 0x30);
      }
      FUN_00411a00(piVar6);
      iVar4 = thunk_FUN_0040183f(*(undefined4 *)(in_ECX[0x58] + 0x30),&uStack_b8,0,0);
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
    }
    else {
      if (param_2 == 0) {
        ExceptionList = pvStack_c;
        return;
      }
      FUN_0049e950(auStack_4c,param_2,param_3);
      iVar4 = FUN_004a95c0(*(undefined4 *)(in_ECX[0x58] + 0x30),auStack_4c,0,0);
    }
    if (iVar4 != 0) {
      FUN_004aa3d0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}

