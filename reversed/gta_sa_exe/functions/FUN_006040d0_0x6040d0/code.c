/*
 * Decompiled function
 * Entry address: 0x6040d0
 * Signature: undefined FUN_006040d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006007a0 @ 0x6007a0 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 * | undefined2
 * TYPE: byte | byte
 * TYPE: byte[8] | byte[8
 */

void FUN_006040d0(int param_1,char param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,undefined2 *param_7,undefined2 *param_8)

{
  byte bVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  float *pfVar6;
  byte *pbVar7;
  byte abStack_5c [8];
  undefined1 auStack_54 [8];
  float afStack_4c [6];
  float afStack_34 [6];
  float afStack_1c [6];
  int iStack_4;
  
  iVar5 = 0;
  iVar3 = 0;
  do {
    afStack_34[iVar3] = 2.8026e-43;
    afStack_34[iVar3 + 6] = 0.0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  abStack_5c[0] = 0;
  abStack_5c[1] = 0;
  abStack_5c[2] = 0;
  abStack_5c[3] = 0;
  abStack_5c[4] = 0;
  abStack_5c[5] = 0;
  pfVar6 = afStack_4c;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = 2.8026e-43;
    pfVar6 = pfVar6 + 1;
  }
  iVar3 = 0;
  pcVar4 = (char *)((param_2 != '\0') + 0x30 + in_ECX);
  pbVar7 = (byte *)(param_1 + 0x18 + in_ECX);
  do {
    bVar1 = *pbVar7;
    if ((((bVar1 != 0) && (fVar2 = *(float *)(in_ECX + iVar3 * 4), fVar2 != -NAN)) &&
        (fVar2 != param_3)) && (((fVar2 != param_4 && (fVar2 != param_5)) && (*pcVar4 != '\0')))) {
      afStack_4c[iVar5] = fVar2;
      abStack_5c[iVar5] = bVar1;
      auStack_54[iVar5] = (char)iVar3;
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar3 + 1;
    pcVar4 = pcVar4 + 2;
    pbVar7 = pbVar7 + 4;
  } while (iVar3 < 6);
  *param_7 = 200;
  if (iVar5 < 1) {
    *param_8 = 0xffff;
    return;
  }
  fVar2 = 0.0;
  iStack_4 = 6;
  iVar3 = 0;
  do {
    afStack_34[iVar3] = afStack_4c[iVar3];
    _param_2 = (uint)abStack_5c[iVar3];
    iVar5 = iVar3 + 1;
    fVar2 = fVar2 + (float)_param_2;
    afStack_34[iVar3 + 6] = fVar2;
    iVar3 = iVar5;
  } while (iVar5 < iStack_4);
  if (0 < iStack_4) {
    iVar3 = 0;
    do {
      iVar5 = iVar3 + 1;
      afStack_34[iVar3 + 6] = (1.0 / fVar2) * afStack_34[iVar3 + 6];
      iVar3 = iVar5;
    } while (iVar5 < iStack_4);
  }
  FUN_006007a0(param_6,param_7,&param_2);
  *param_8 = 0xffff;
  return;
}

