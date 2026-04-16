/*
 * Decompiled function
 * Entry address: 0x6beeb0
 * Signature: undefined FUN_006beeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_005674e0 @ 0x5674e0 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined1[10] | undefined1[10
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_006beeb0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *in_ECX;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  unkbyte10 Var11;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  float fStack_24;
  byte bStack_7;
  
  iVar3 = FUN_00535300();
  fStack_6c = *(float *)(iVar3 + 0x10);
  iVar4 = FUN_00535300();
  iVar3 = in_ECX[5];
  fStack_70 = -*(float *)(iVar4 + 4);
  fStack_44 = *(float *)(iVar3 + 0x10);
  fStack_40 = *(float *)(iVar3 + 0x14);
  fStack_3c = *(float *)(iVar3 + 0x18);
  pfVar7 = (float *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    pfVar7 = (float *)(in_ECX + 1);
  }
  fStack_68 = *pfVar7 - fStack_44 * fStack_70;
  piVar5 = (int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  fStack_64 = (float)piVar5[1] - fStack_40 * fStack_70;
  pfVar7 = (float *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    pfVar7 = (float *)(in_ECX + 1);
  }
  fStack_5c = fStack_44 * fStack_6c + *pfVar7;
  piVar5 = (int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  fStack_58 = fStack_40 * fStack_6c + (float)piVar5[1];
  piVar5 = (int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  fStack_54 = (float)piVar5[2] - 5.0;
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  else {
    piVar5 = (int *)(iVar3 + 0x30);
  }
  fStack_48 = (float)piVar5[2] + 5.0;
  fStack_50 = fStack_5c;
  fStack_4c = fStack_58;
  cVar2 = FUN_005674e0(&fStack_50,fStack_54,auStack_2c,&iStack_74,1,0,0,0,0,0,0);
  if (cVar2 == '\0') {
    if (in_ECX[5] == 0) {
      piVar5 = in_ECX + 1;
    }
    else {
      piVar5 = (int *)(in_ECX[5] + 0x30);
    }
    fStack_54 = (float)piVar5[2];
  }
  else {
    fStack_54 = fStack_24;
    in_ECX[0x151] = (uint)bStack_7;
    in_ECX[0x123] = iStack_74;
    uVar8 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(iStack_74 + 0x1c)) & 0x40000000;
    in_ECX[7] = uVar8;
    in_ECX[7] = (*(uint *)(iStack_74 + 0x1c) ^ uVar8) & 0x7fffffff ^ *(uint *)(iStack_74 + 0x1c);
  }
  iVar3 = in_ECX[5];
  piVar5 = (int *)(iVar3 + 0x30);
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  fStack_60 = (float)piVar5[2] - 5.0;
  fStack_50 = fStack_68;
  fStack_4c = fStack_64;
  if (iVar3 == 0) {
    piVar5 = in_ECX + 1;
  }
  else {
    piVar5 = (int *)(iVar3 + 0x30);
  }
  fStack_48 = (float)piVar5[2] + 5.0;
  cVar2 = FUN_005674e0(&fStack_50,fStack_60,auStack_2c,&iStack_74,1,0,0,0,0,0,0);
  if (cVar2 == '\0') {
    if (in_ECX[5] == 0) {
      piVar5 = in_ECX + 1;
    }
    else {
      piVar5 = (int *)(in_ECX[5] + 0x30);
    }
    fStack_60 = (float)piVar5[2];
  }
  else {
    in_ECX[0x15c] = (uint)bStack_7;
    fStack_60 = fStack_24;
    in_ECX[0x123] = iStack_74;
    uVar8 = in_ECX[7] ^ (in_ECX[7] ^ *(uint *)(iStack_74 + 0x1c)) & 0x40000000;
    in_ECX[7] = uVar8;
    in_ECX[7] = (*(uint *)(iStack_74 + 0x1c) ^ uVar8) & 0x7fffffff ^ *(uint *)(iStack_74 + 0x1c);
  }
  fVar9 = (float10)fStack_70 + (float10)fStack_6c;
  Var11 = fpatan(((float10)fStack_54 - (float10)fStack_60) / fVar9,(float10)1);
  fVar10 = (float10)fcos(Var11);
  *(float *)in_ECX[5] = (float)(((float10)fStack_58 - (float10)fStack_64) / fVar9);
  *(float *)(in_ECX[5] + 4) = (float)-(((float10)fStack_5c - (float10)fStack_68) / fVar9);
  *(undefined4 *)(in_ECX[5] + 8) = 0;
  *(float *)(in_ECX[5] + 0x10) = (float)-(fVar10 * (float10)*(float *)(in_ECX[5] + 4));
  ((float *)in_ECX[5])[5] = (float)(fVar10 * (float10)*(float *)in_ECX[5]);
  fVar9 = (float10)fsin(Var11);
  *(float *)(in_ECX[5] + 0x18) = (float)fVar9;
  puVar6 = (undefined4 *)FUN_0059c730(auStack_38,in_ECX[5],in_ECX[5] + 0x10);
  fStack_44 = (float)*puVar6;
  fStack_40 = (float)puVar6[1];
  uVar1 = puVar6[2];
  fStack_3c = fStack_60 + fStack_54;
  *(float *)(in_ECX[5] + 0x20) = fStack_44;
  *(float *)(in_ECX[5] + 0x24) = fStack_40;
  fStack_5c = (fStack_5c + fStack_68) * 0.5;
  *(undefined4 *)(in_ECX[5] + 0x28) = uVar1;
  fStack_58 = (fStack_58 + fStack_64) * 0.5;
  fStack_54 = fStack_3c * 0.5;
  fVar9 = (float10)(**(code **)(*in_ECX + 0xd4))();
  if (in_ECX[5] != 0) {
    *(float *)(in_ECX[5] + 0x30) = fStack_5c;
    *(float *)(in_ECX[5] + 0x34) = fStack_58;
    *(float *)(in_ECX[5] + 0x38) = (float)(fVar9 + (float10)fStack_54);
    return;
  }
  in_ECX[3] = (int)(float)(fVar9 + (float10)fStack_54);
  in_ECX[1] = (int)fStack_5c;
  in_ECX[2] = (int)fStack_58;
  return;
}

