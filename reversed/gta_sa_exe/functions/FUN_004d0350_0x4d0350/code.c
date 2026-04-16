/*
 * Decompiled function
 * Entry address: 0x4d0350
 * Signature: undefined FUN_004d0350(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfa90 @ 0x4cfa90 | (global)
 * CALLEE: FUN_004cfa30 @ 0x4cfa30 | (global)
 * CALLEE: FUN_004d00e0 @ 0x4d00e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004d0350(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  if ((*(byte *)(iVar2 + 4) & 1) != 0) {
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar1 = *(int *)(iVar2 + 8) + *(short *)(in_ECX + 10) * 10;
    }
    else {
      iVar1 = *(short *)(in_ECX + 10) * 0x10 + *(int *)(iVar2 + 8);
    }
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar2 = *(int *)(iVar2 + 8) + *(short *)(in_ECX + 8) * 10;
    }
    else {
      iVar2 = *(short *)(in_ECX + 8) * 0x10 + *(int *)(iVar2 + 8);
    }
    FUN_004cfa90(&fStack_20,iVar1);
    FUN_004cfa90(&fStack_30,iVar2);
    if (fStack_20 * fStack_30 +
        fStack_1c * fStack_2c + fStack_18 * fStack_28 + fStack_14 * fStack_24 < 0.0) {
      fStack_30 = -fStack_30;
      fStack_2c = -fStack_2c;
      fStack_28 = -fStack_28;
      fStack_24 = -fStack_24;
      FUN_004cfa30(iVar2,&fStack_30);
    }
    fStack_10 = fStack_30;
    fStack_8 = fStack_28;
    fStack_c = fStack_2c;
    fStack_4 = fStack_24;
    fStack_2c = fStack_1c;
    fStack_30 = fStack_20;
    fStack_28 = fStack_18;
    fStack_24 = fStack_14;
    FUN_004d00e0(&fStack_30,&fStack_10);
  }
  return;
}

