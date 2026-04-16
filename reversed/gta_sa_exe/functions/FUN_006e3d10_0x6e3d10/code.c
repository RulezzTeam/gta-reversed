/*
 * Decompiled function
 * Entry address: 0x6e3d10
 * Signature: undefined FUN_006e3d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006e3d10(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  fVar2 = *(float *)(in_ECX + 0x48 + param_2 * 0xc);
  fVar3 = *(float *)(in_ECX + 0x44 + param_2 * 0xc);
  pfVar1 = (float *)(in_ECX + 0x40 + param_2 * 0xc);
  if (fVar2 * fVar2 + fVar3 * fVar3 + *pfVar1 * *pfVar1 == 0.0) {
    switch(param_2) {
    case 0:
      param_2 = 0x167;
      break;
    case 1:
      param_2 = 0x169;
      break;
    case 2:
      param_2 = 0x16b;
      break;
    case 3:
      param_2 = 0x175;
      break;
    case 4:
      param_2 = 0x177;
      break;
    case 5:
      param_2 = 0x17a;
      break;
    case 6:
      param_2 = 0x17b;
    }
    uVar4 = FUN_006e3b00(param_2);
    iVar5 = FUN_004d3a60(uVar4,param_2);
    iVar6 = *(int *)(*(int *)(iVar5 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar5 + 0x10));
    if (0 < *(short *)(iVar6 + 6)) {
      iVar5 = *(short *)(iVar6 + 6) + -1;
      if ((*(byte *)(iVar6 + 4) >> 1 & 1) == 0) {
        iVar6 = *(int *)(iVar6 + 8) + iVar5 * 0x14;
      }
      else {
        iVar6 = iVar5 * 0x20 + *(int *)(iVar6 + 8);
      }
      *pfVar1 = *(float *)(iVar6 + 0x14);
      pfVar1[1] = *(float *)(iVar6 + 0x18);
      pfVar1[2] = *(float *)(iVar6 + 0x1c);
    }
  }
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return;
}

