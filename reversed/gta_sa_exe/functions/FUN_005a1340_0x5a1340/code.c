/*
 * Decompiled function
 * Entry address: 0x5a1340
 * Signature: undefined FUN_005a1340(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00736a50 @ 0x736a50 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00542800 @ 0x542800 | (global)
 * CALLEE: thunk_FUN_0040191e @ 0x5a0d90 | (global)
 * CALLEE: FUN_0059bcf0 @ 0x59bcf0 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: thunk_FUN_0040183f @ 0x4a96b0 | (global)
 * CALLEE: FUN_004aa3d0 @ 0x4aa3d0 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 */

void FUN_005a1340(void)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *in_ECX;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int iStack_84;
  int iStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [72];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d288;
  pvStack_c = ExceptionList;
  if (in_ECX[5] == 0) {
    piVar1 = in_ECX + 1;
  }
  else {
    piVar1 = (int *)(in_ECX[5] + 0x30);
  }
  iStack_84 = *piVar1;
  iStack_80 = piVar1[1];
  fStack_7c = (float)piVar1[2] + 0.5;
  ExceptionList = &pvStack_c;
  FUN_0056e210(0xffffffff,9,iStack_84,iStack_80,fStack_7c,100,1,0xbf800000,0);
  FUN_00736a50();
  if (((char)in_ECX[0x51] == -0x36) || ((char)in_ECX[0x51] == -0x38)) {
    fStack_7c = fStack_7c - 1.0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0x3f800000;
    thunk_FUN_0040191e(0x461c4000,&iStack_84,&uStack_78);
  }
  else if ((*(byte *)(in_ECX + 0x10) & 4) == 0) {
    in_ECX[0x13] = (int)((float)in_ECX[0x13] + 0.5);
    uVar2 = _rand();
    in_ECX[0x11] = (int)((float)(int)((uVar2 & 0xff) - 0x80) * 0.0002 + (float)in_ECX[0x11]);
    uVar2 = _rand();
    in_ECX[0x12] = (int)((float)(int)((uVar2 & 0xff) - 0x80) * 0.0002 + (float)in_ECX[0x12]);
    if (((in_ECX[7] & 4U) != 0) || ((in_ECX[7] & 0x40000U) != 0)) {
      (**(code **)(*in_ECX + 0x10))(0);
      FUN_00542800();
    }
  }
  if (*(char *)(in_ECX[0x58] + 0x20) == '\x02') {
    FUN_0059bcf0(in_ECX[5]);
    iVar5 = in_ECX[0x58];
    uStack_6c = *(undefined4 *)(iVar5 + 0x24);
    uStack_68 = *(undefined4 *)(iVar5 + 0x28);
    uStack_64 = *(undefined4 *)(iVar5 + 0x2c);
    uStack_4 = 0;
    pfVar3 = (float *)FUN_0059c790(auStack_60,auStack_54,&uStack_6c);
    if (in_ECX[5] == 0) {
      pfVar4 = (float *)(in_ECX + 1);
    }
    else {
      pfVar4 = (float *)(in_ECX[5] + 0x30);
    }
    fStack_90 = *pfVar3 + *pfVar4;
    fStack_8c = pfVar3[1] + pfVar4[1];
    fStack_88 = pfVar3[2] + pfVar4[2];
    iVar5 = thunk_FUN_0040183f(*(undefined4 *)(in_ECX[0x58] + 0x30),&fStack_90,0,0);
    if (iVar5 != 0) {
      FUN_004aa3d0();
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
  }
  ExceptionList = pvStack_c;
  return;
}

