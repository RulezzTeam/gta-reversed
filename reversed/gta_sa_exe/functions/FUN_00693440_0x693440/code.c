/*
 * Decompiled function
 * Entry address: 0x693440
 * Signature: undefined FUN_00693440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00693440(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int *in_ECX;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  iVar3 = param_1;
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  else {
    pfVar5 = (float *)(iVar6 + 0x30);
  }
  fStack_34 = *(float *)(iVar6 + 0x14) * 0.65 + pfVar5[1];
  fStack_38 = *(float *)(iVar6 + 0x10) * 0.65 + *pfVar5;
  fStack_30 = *(float *)(iVar6 + 0x18) * 0.65 + pfVar5[2] + 0.2;
  param_1 = 0;
  cVar4 = FUN_005674e0(&fStack_38,fStack_30 - 1.5,auStack_2c,&param_1,1,0,0,1,0,0,0);
  if (cVar4 != '\0') {
    iVar1 = *(int *)(iVar3 + 0x14);
    iVar6 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar6 = iVar3 + 4;
    }
    fVar2 = *(float *)(iVar6 + 8) - 0.2;
    if (fVar2 < fStack_24 != (fVar2 == fStack_24)) {
      in_ECX[9] = 0x53;
      goto LAB_00693536;
    }
    iVar6 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar6 = iVar3 + 4;
    }
    fVar2 = *(float *)(iVar6 + 8) - 0.7;
    if (fVar2 < fStack_24 != (fVar2 == fStack_24)) {
      in_ECX[9] = 0x52;
      goto LAB_00693536;
    }
  }
  in_ECX[9] = 0x51;
LAB_00693536:
  iVar6 = (**(code **)(*in_ECX + 0x10))();
  if (iVar6 == 0x135) {
    if (in_ECX[9] == 0x53) {
      in_ECX[0xf] = 0x3eddddde;
      return;
    }
    if (in_ECX[9] == 0x52) {
      in_ECX[0xf] = 0x3ebbbbbc;
      return;
    }
    in_ECX[0xf] = 0x3f19999a;
  }
  return;
}

