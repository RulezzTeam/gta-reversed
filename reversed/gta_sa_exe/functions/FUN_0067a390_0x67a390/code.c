/*
 * Decompiled function
 * Entry address: 0x67a390
 * Signature: undefined FUN_0067a390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067a390(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  byte bVar4;
  int in_ECX;
  float10 fVar5;
  float10 fVar6;
  float fStack_24;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  *param_2 = *pfVar3;
  param_2[1] = pfVar3[1];
  param_2[2] = pfVar3[2];
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar2 != 0) {
    fVar1 = *(float *)(iVar2 + 0x20) / *(float *)(*(int *)(iVar2 + 0x14) + 0x10);
    switch(*(undefined2 *)(iVar2 + 0x2c)) {
    case 0x79:
    case 0x86:
      fStack_24 = DAT_008d2f30;
      fStack_1c = DAT_00c18f7c;
      break;
    default:
      goto switchD_0067a3ef_caseD_7a;
    case 0x82:
      fStack_24 = DAT_008d2f1c * (1.0 - fVar1) + DAT_008d2f24 * fVar1;
      fStack_1c = (1.0 - fVar1) * _DAT_008d2f20 + _DAT_00c18f78 * fVar1;
      break;
    case 0x83:
      fStack_24 = DAT_008d2f24 * (1.0 - fVar1) + DAT_008d2f28 * fVar1;
      fStack_1c = (1.0 - fVar1) * _DAT_00c18f78 + DAT_008d2f2c * fVar1;
      break;
    case 0x84:
      fStack_24 = DAT_008d2f28;
      fStack_1c = DAT_008d2f2c;
      break;
    case 0x85:
      fStack_24 = DAT_008d2f24 * (1.0 - fVar1) + DAT_008d2f30 * fVar1;
      fStack_1c = (1.0 - fVar1) * _DAT_00c18f78 + DAT_00c18f7c * fVar1;
    }
    fVar1 = *(float *)(in_ECX + 0x14);
    fVar5 = (float10)fVar1;
    fStack_18 = *(float *)(in_ECX + 0x18);
    fStack_14 = *(float *)(in_ECX + 0x1c);
    fStack_10 = *(float *)(in_ECX + 0x20);
    iVar2 = *(int *)(in_ECX + 0x24);
    bVar4 = *(byte *)(iVar2 + 0x36) & 7;
    if ((1 < bVar4) && (bVar4 < 5)) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
      }
      pfVar3 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)(iVar2 + 0x14),&fStack_18);
      fStack_18 = *pfVar3;
      fStack_14 = pfVar3[1];
      fStack_10 = pfVar3[2];
      iVar2 = *(int *)(*(int *)(in_ECX + 0x24) + 0x14);
      if (iVar2 == 0) {
        fVar5 = (float10)*(float *)(*(int *)(in_ECX + 0x24) + 0x10);
      }
      else {
        fVar5 = (float10)fpatan(-(float10)*(float *)(iVar2 + 0x10),(float10)*(float *)(iVar2 + 0x14)
                               );
      }
      fVar5 = fVar5 + (float10)fVar1;
    }
    fVar6 = (float10)fsin(fVar5);
    *param_2 = fStack_18;
    param_2[1] = fStack_14;
    param_2[2] = fStack_10;
    *param_2 = (float)((float10)*param_2 - fVar6 * (float10)fStack_24);
    fVar5 = (float10)fcos(fVar5);
    param_2[1] = (float)(fVar5 * (float10)fStack_24 + (float10)param_2[1]);
    param_2[2] = fStack_1c + param_2[2];
  }
switchD_0067a3ef_caseD_7a:
  return;
}

