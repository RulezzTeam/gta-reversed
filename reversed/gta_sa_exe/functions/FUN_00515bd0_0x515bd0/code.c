/*
 * Decompiled function
 * Entry address: 0x515bd0
 * Signature: undefined FUN_00515bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 */

void FUN_00515bd0(void)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  int in_ECX;
  short sVar4;
  undefined1 auStack_48 [4];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined1 auStack_2c [8];
  float fStack_24;
  
  sVar4 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
  if ((((((sVar4 == 0x10) || (sVar4 == 7)) || (sVar4 == 0x27)) ||
       (((sVar4 == 0x28 || (sVar4 == 0x34)) ||
        ((sVar4 == 0x2a || ((sVar4 == 0x2b || (sVar4 == 0x29)))))))) ||
      ((sVar4 == 0x2d || ((((sVar4 == 0x2e || (sVar4 == 0x22)) || (sVar4 == 8)) || (sVar4 == 0x33)))
       ))) && ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 3)) {
    fStack_44 = *(float *)(in_ECX + 0x984) * 0.5;
    fStack_40 = *(float *)(in_ECX + 0x988) * 0.5;
    fStack_3c = *(float *)(in_ECX + 0x98c) * 0.5;
  }
  else {
    fStack_44 = *(float *)(in_ECX + 0x984) * 5.0;
    fStack_40 = *(float *)(in_ECX + 0x988) * 5.0;
    fStack_3c = *(float *)(in_ECX + 0x98c) * 5.0;
  }
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar3 = (float *)(in_ECX + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  }
  fStack_44 = fStack_44 + *pfVar3;
  fStack_40 = fStack_40 + pfVar3[1];
  fStack_3c = fStack_3c + pfVar3[2];
  sVar4 = (short)((ulonglong)DAT_00b7cb4c % 0xc);
  if (sVar4 == 0) {
    *(undefined4 *)(in_ECX + 0x160) = *(undefined4 *)(in_ECX + 0x15c);
    fStack_38 = fStack_44;
    fStack_34 = fStack_40;
    fStack_30 = fStack_3c;
    cVar2 = FUN_005674e0(&fStack_44,fStack_3c + 20.0,auStack_2c,auStack_48,1,0,0,0,1,0,0);
    if (cVar2 == '\0') {
      *(undefined4 *)(in_ECX + 0x15c) = 0x41a00000;
    }
    else {
      *(float *)(in_ECX + 0x15c) = fStack_24 - fStack_3c;
    }
  }
  fVar1 = (float)(sVar4 + 1) * 0.16666667;
  *(float *)(in_ECX + 0x158) =
       fVar1 * *(float *)(in_ECX + 0x15c) + (1.0 - fVar1) * *(float *)(in_ECX + 0x160);
  return;
}

