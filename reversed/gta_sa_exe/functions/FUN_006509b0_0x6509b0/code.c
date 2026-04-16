/*
 * Decompiled function
 * Entry address: 0x6509b0
 * Signature: undefined FUN_006509b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006509b0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [44];
  
  iVar3 = param_1;
  iVar1 = *(int *)(param_1 + 0x14);
  pfVar5 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  fVar2 = (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x10) -
          *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 4)) * 0.5 + 1.5;
  param_1 = 0;
  fStack_38 = *(float *)(iVar1 + 0x10) * fVar2 + *pfVar5;
  fStack_34 = *(float *)(iVar1 + 0x14) * fVar2 + pfVar5[1];
  fStack_30 = *(float *)(iVar1 + 0x18) * fVar2 + pfVar5[2];
  cVar4 = FUN_0056ba00(&fStack_38,pfVar5,auStack_2c,&param_1,1,1,0,0,0,1,1,0);
  if ((cVar4 != '\0') && (param_1 != iVar3)) {
    return 0;
  }
  return 1;
}

