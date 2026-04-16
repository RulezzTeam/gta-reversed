/*
 * Decompiled function
 * Entry address: 0x43f630
 * Signature: undefined FUN_0043f630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00564a20 @ 0x564a20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: short | short
 */

int FUN_0043f630(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  short sVar5;
  int iStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  int aiStack_190 [100];
  
  fStack_194 = *(float *)(param_1 + 0x18);
  fStack_19c = (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 8)) * 0.5;
  fStack_198 = (*(float *)(param_1 + 0x14) + *(float *)(param_1 + 0xc)) * 0.5;
  FUN_00564a20(&fStack_19c,param_2,0,&iStack_1a0,100,aiStack_190,0,0,0,1,0);
  sVar5 = (short)iStack_1a0;
  iVar3 = 0;
  while (sVar5 != 0) {
    iStack_1a0 = iStack_1a0 + -1;
    sVar5 = (short)iStack_1a0;
    iVar1 = aiStack_190[sVar5];
    if ((*(byte *)(iVar1 + 0x40) & 0x20) != 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fVar2 = SQRT((fStack_198 - pfVar4[1]) * (fStack_198 - pfVar4[1]) +
                   (fStack_19c - *pfVar4) * (fStack_19c - *pfVar4) +
                   (fStack_194 - pfVar4[2]) * (fStack_194 - pfVar4[2]));
      if (fVar2 < param_2) {
        iVar3 = iVar1;
        param_2 = fVar2;
      }
    }
  }
  return iVar3;
}

