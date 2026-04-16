/*
 * Decompiled function
 * Entry address: 0x73f910
 * Signature: undefined FUN_0073f910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073e560 @ 0x73e560 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: float10 | float10
 */

int FUN_0073f910(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float fStack_14;
  int iStack_10;
  
  piVar1 = DAT_00b74494;
  iStack_10 = 0;
  fStack_14 = 99999.9;
  param_1 = param_4 * 5.0 + param_1;
  param_2 = param_2 + param_5 * 5.0;
  param_3 = param_3 + param_6 * 5.0;
  iVar4 = DAT_00b74494[2];
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar2 = iVar4 * 0xa18;
    do {
      iVar3 = iVar4 + -1;
      iVar4 = iVar4 + -1;
      iVar2 = iVar2 + -0xa18;
      if ((((-1 < *(char *)(iVar3 + piVar1[1])) && (iVar3 = *piVar1 + iVar2, iVar3 != 0)) &&
          (iVar3 != param_8)) &&
         ((((*(byte *)(iVar3 + 0x42d) & 0x40) != 0 && (0.0 < *(float *)(iVar3 + 0x4c0))) &&
          ((fVar5 = (float10)FUN_0073e560(iVar3,&param_1,&param_4,param_7,param_9,param_10),
           (float10)0.0 <= fVar5 && (fVar5 < (float10)fStack_14)))))) {
        fStack_14 = (float)fVar5;
        iStack_10 = iVar3;
      }
      iVar3 = iStack_10;
    } while (iVar4 != 0);
  }
  return iVar3;
}

