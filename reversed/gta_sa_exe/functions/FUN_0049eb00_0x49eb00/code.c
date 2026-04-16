/*
 * Decompiled function
 * Entry address: 0x49eb00
 * Signature: undefined FUN_0049eb00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056d230 @ 0x56d230 | (global)
 * CALLEE: FUN_004ab290 @ 0x4ab290 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004aa440 @ 0x4aa440 | (global)
 * CALLEE: FUN_00706f60 @ 0x706f60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

void FUN_0049eb00(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 uVar6;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined1 auStack_1c [16];
  float fStack_c;
  
  cVar2 = FUN_0056d230();
  if (cVar2 != '\0') {
    if (DAT_00b6f03c == 0) {
      pfVar3 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar3 = (float *)(DAT_00b6f03c + 0x30);
    }
    if ((pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
        (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]) +
        (*pfVar3 - *param_1) * (*pfVar3 - *param_1) <= 625.0) {
      FUN_004ab290(0x3f000000,0,0,0x3f800000,0x3f4ccccd,0,0x3f4ccccd);
      if (0 < param_3) {
        do {
          iVar4 = _rand();
          fStack_c = (float)(iVar4 % 10000) * 0.0001 * 0.3 + 0.7;
          fStack_28 = *param_2 * 1.5;
          fStack_24 = param_2[1] * 1.5;
          fStack_20 = param_2[2] * 1.5;
          iVar4 = _rand();
          fVar1 = (float)(iVar4 % 10000) * 0.0001;
          fStack_28 = ((fVar1 + fVar1) - 1.0) + fStack_28;
          iVar4 = _rand();
          fVar1 = (float)(iVar4 % 10000) * 0.0001;
          fStack_24 = ((fVar1 + fVar1) - 1.0) + fStack_24;
          iVar4 = _rand();
          fVar1 = (float)(iVar4 % 10000) * 0.0001;
          fStack_20 = ((fVar1 + fVar1) - 1.0) + fStack_20;
          FUN_004aa440(param_1,&fStack_28,0,auStack_1c,0xbf800000,param_4,0x3f19999a,0);
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      fStack_20 = param_2[2] * 0.5;
      fStack_34 = *param_2 * 0.5 + *param_1;
      fStack_30 = param_2[1] * 0.5 + param_1[1];
      fStack_2c = fStack_20 + param_1[2];
      iVar4 = _rand();
      fStack_34 = ((float)(iVar4 % 10000) * 0.0001 * 0.2 - 0.1) + fStack_34;
      iVar4 = _rand();
      uVar5 = *(int *)(in_ECX + 0x50) + 1;
      *(uint *)(in_ECX + 0x50) = uVar5;
      uVar5 = uVar5 & 7;
      fStack_30 = ((float)(iVar4 % 10000) * 0.0001 * 0.2 - 0.1) + fStack_30;
      fStack_2c = fStack_2c + 1.0;
      if (uVar5 == 5) {
        uVar6 = 0x3f800000;
        uVar5 = _rand();
        FUN_00706f60(1,DAT_00c40400,&fStack_34,0x3dcccccd,0,0,0xbdcccccd,0xff,200,0,0,0x40800000,
                     (uVar5 & 0xfff) + 2000,uVar6);
        return;
      }
      if (uVar5 == 2) {
        uVar6 = 0x3f800000;
        uVar5 = _rand();
        FUN_00706f60(1,DAT_00c40400,&fStack_34,0x3e4ccccd,0,0,0xbe4ccccd,0xff,200,0,0,0x40800000,
                     (uVar5 & 0xfff) + 8000,uVar6);
      }
    }
  }
  return;
}

