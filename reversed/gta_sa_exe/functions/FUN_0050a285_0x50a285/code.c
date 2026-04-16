/*
 * Decompiled function
 * Entry address: 0x50a285
 * Signature: undefined FUN_0050a285(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0050a285(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int in_EAX;
  int *in_ECX;
  float fVar6;
  
  fVar5 = (float)DAT_00b7cb84;
  if (in_EAX < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar3 = *in_ECX;
  if (iVar3 == 0) {
    iVar4 = in_ECX[0x26];
    fVar1 = *(float *)(iVar4 + 0x1a0);
    fVar2 = *(float *)(iVar4 + 0x194);
    fVar6 = *(float *)(iVar4 + 0x1a4) + *(float *)(iVar4 + 0x198);
    in_ECX[1] = (int)(*(float *)(iVar4 + 0x19c) + *(float *)(iVar4 + 400));
    in_ECX[2] = (int)(fVar1 + fVar2);
  }
  else {
    in_ECX[1] = in_ECX[6];
    fVar6 = (float)in_ECX[8];
    in_ECX[2] = in_ECX[7];
  }
  in_ECX[3] = (int)fVar6;
  if (param_1 == 0) {
    if (iVar3 != 0) {
      FUN_00571a00(in_ECX);
      *in_ECX = 0;
    }
  }
  else {
    if (iVar3 != 0) {
      FUN_00571a00(in_ECX);
    }
    *in_ECX = param_1;
    FUN_00571b70(in_ECX);
  }
  in_ECX[4] = (int)fVar5;
  in_ECX[0xd] = (int)fVar5;
  in_ECX[0x15] = 0;
  *(undefined1 *)((int)in_ECX + 0x79) = 0;
  return;
}

