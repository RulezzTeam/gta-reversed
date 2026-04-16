/*
 * Decompiled function
 * Entry address: 0x5f1b00
 * Signature: undefined FUN_005f1b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_005f1b00(int param_1,uint param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((*(uint *)(param_2 + 0x1c) & 0x400000) != 0) {
    return param_2 & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    pfVar2 = (float *)(param_1 + 4);
  }
  else {
    pfVar2 = (float *)(iVar1 + 0x30);
  }
  fStack_c = *(float *)(iVar1 + 0x10) + *pfVar2;
  fStack_8 = *(float *)(iVar1 + 0x14) + pfVar2[1];
  fStack_4 = *(float *)(iVar1 + 0x18) + pfVar2[2];
  uVar3 = FUN_0056a490(pfVar2,&fStack_c,1,0,0,1,0,0,0);
  return uVar3;
}

