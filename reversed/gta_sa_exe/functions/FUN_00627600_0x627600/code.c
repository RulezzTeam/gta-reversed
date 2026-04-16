/*
 * Decompiled function
 * Entry address: 0x627600
 * Signature: undefined FUN_00627600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00621b10 @ 0x621b10 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

void FUN_00627600(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  float *pfVar8;
  float *pfVar9;
  int in_ECX;
  byte bVar10;
  float10 fVar11;
  float10 fVar12;
  char cStack_31;
  float fStack_30;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fVar1 = *(float *)(*(int *)(in_ECX + 0x30) + 8);
  iVar2 = *(int *)(in_ECX + 0x34);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      pfVar9 = (float *)(param_1 + 4);
    }
    else {
      pfVar9 = (float *)(iVar3 + 0x30);
    }
    fStack_18 = *(float *)(in_ECX + 0x38) - *pfVar9;
    fStack_14 = *(float *)(in_ECX + 0x3c) - pfVar9[1];
    fStack_1c = *(float *)(in_ECX + 0x40) - pfVar9[2];
  }
  else {
    pfVar9 = (float *)(iVar3 + 0x30);
    if (iVar3 == 0) {
      pfVar9 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar2 + 0x14));
    }
    pfVar8 = (float *)FUN_0059c890(&fStack_24,*(undefined4 *)(iVar2 + 0x14),in_ECX + 0x38);
    fStack_18 = *pfVar8 - *pfVar9;
    fStack_14 = pfVar8[1] - pfVar9[1];
    fStack_1c = pfVar8[2] - pfVar9[2];
  }
  fStack_24 = fStack_18;
  fStack_20 = fStack_14;
  iVar2 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
  fVar4 = SQRT(fStack_14 * fStack_14 + fStack_18 * fStack_18 + fStack_1c * fStack_1c);
  fVar11 = (float10)fpatan(-(float10)fStack_18,(float10)fStack_14);
  if (iVar2 == 0) {
    fVar12 = (float10)*(float *)(*(int *)(param_1 + 0x58c) + 0x10);
  }
  else {
    fVar12 = (float10)fpatan(-(float10)*(float *)(iVar2 + 0x10),(float10)*(float *)(iVar2 + 0x14));
  }
  fStack_30 = (float)(fVar11 - fVar12);
  if (fStack_30 <= 3.1415927) {
    if (fStack_30 < -3.1415927) {
      fStack_30 = fStack_30 + 6.2831855;
    }
  }
  else {
    fStack_30 = fStack_30 - 6.2831855;
  }
  *(undefined1 *)(in_ECX + 0xb) = 0;
  *(bool *)(in_ECX + 0xc) = fVar4 < fVar1;
  if (*(char *)(in_ECX + 0xd) == '\0') {
    if (fVar4 < *(float *)(in_ECX + 0x20)) {
      *(undefined1 *)(in_ECX + 0xd) = 1;
    }
  }
  else if (*(float *)(in_ECX + 0x20) < fVar4) goto LAB_006277ca;
  iVar2 = *(int *)(in_ECX + 0x34);
  if ((iVar2 != 0) &&
     (((bVar10 = *(byte *)(iVar2 + 0x36) & 7, bVar10 == 3 &&
       (*(float *)(iVar2 + 0x540) < 0.0 != (*(float *)(iVar2 + 0x540) == 0.0))) ||
      ((bVar10 == 2 && (*(float *)(iVar2 + 0x4c0) < 0.0 != (*(float *)(iVar2 + 0x4c0) == 0.0)))))))
  {
LAB_006277ca:
    *(undefined1 *)(in_ECX + 0xf) = 7;
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar9 = (float *)(param_1 + 4);
  }
  else {
    pfVar9 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_4 = fStack_1c + pfVar9[2];
  fStack_8 = fStack_14 + pfVar9[1];
  fStack_c = fStack_18 + *pfVar9;
  fStack_10 = fStack_1c;
  cVar5 = FUN_00621b10(param_1,&fStack_c);
  if (cVar5 == '\0') {
    *(undefined1 *)(in_ECX + 0xb) = 0;
    return;
  }
  cVar5 = *(char *)(in_ECX + 0x12);
  cVar6 = -1;
  param_1._0_1_ = '\0';
  cStack_31 = '\0';
  if ((((cVar5 != '\0') && (cVar5 != '\x01')) && (cVar5 != '\x05')) && (cVar5 != '\x06')) {
    cVar6 = FUN_00821b40();
    if ((fStack_30 <= 0.2617994) || (2.8797934 <= fStack_30)) {
      param_1._0_1_ = '\0';
      if ((fStack_30 < -0.2617994) && (-2.8797934 < fStack_30)) {
        param_1._0_1_ = '\x01';
      }
    }
    else {
      param_1._0_1_ = -1;
    }
    if ((1.3089969 <= fStack_30) || (fStack_30 <= -1.3089969)) {
      if ((1.8325958 < fStack_30) && (fStack_30 < -1.8325958)) {
        cStack_31 = '\x01';
      }
    }
    else {
      cStack_31 = -1;
    }
  }
  cVar7 = -1;
  switch(cVar5) {
  case '\0':
switchD_00627935_caseD_0:
    cVar7 = '\x01';
    break;
  case '\x01':
    cVar7 = '\x03';
    break;
  case '\x02':
    if (*(int *)(in_ECX + 0x24) == 0xbf) {
      cVar7 = '\x01';
    }
    else {
LAB_0062796d:
      if (cVar6 == '\x01') goto switchD_00627935_caseD_0;
      if (cVar6 == '\x03') {
        cVar7 = cVar6;
      }
    }
    break;
  case '\x03':
    if (*(int *)(in_ECX + 0x24) != 0xbf) goto LAB_0062796d;
    cVar7 = '\x03';
    break;
  case '\x04':
    if (*(int *)(in_ECX + 0x24) != 0xbf) goto LAB_0062796d;
    if ((char)param_1 == -1) {
      cVar7 = '\x01';
    }
    else if ((char)param_1 == '\x01') {
      cVar7 = '\x03';
    }
    break;
  case '\x05':
switchD_00627935_caseD_5:
    cVar7 = '\0';
    break;
  case '\x06':
switchD_00627935_caseD_6:
    cVar7 = '\x02';
    break;
  case '\a':
    if (*(int *)(in_ECX + 0x24) == 0xbf) {
      if (cStack_31 == -1) {
        cVar7 = '\0';
      }
      else if (cStack_31 == '\x01') goto switchD_00627935_caseD_6;
    }
    else {
      if (cVar6 == '\0') goto switchD_00627935_caseD_5;
      if (cVar6 == '\x02') {
        cVar7 = cVar6;
      }
    }
    break;
  case '\b':
    cVar7 = cVar6;
  }
  switch(cVar7) {
  case '\0':
    *(uint *)(in_ECX + 0x24) = (uint)(*(char *)(in_ECX + 10) != '\0') * 4 + 0xe9;
    if (fVar1 <= fVar4) {
      return;
    }
    if (fStack_30 < -0.7853982) {
      return;
    }
    bVar10 = fStack_30 < 0.7853982 | (byte)((ushort)((ushort)(fStack_30 == 0.7853982) << 0xe) >> 8);
    break;
  case '\x01':
    *(uint *)(in_ECX + 0x24) = (-(uint)(*(char *)(in_ECX + 10) != '\0') & 5) + 0xe7;
    if (fVar1 <= fVar4) {
      return;
    }
    if (fStack_30 < 0.7853982) {
      return;
    }
    bVar10 = fStack_30 < 2.3561945 | (byte)((ushort)((ushort)(fStack_30 == 2.3561945) << 0xe) >> 8);
    break;
  case '\x02':
    *(uint *)(in_ECX + 0x24) = (uint)(*(char *)(in_ECX + 10) != '\0') * 4 + 0xea;
    if (fVar1 <= fVar4) {
      return;
    }
    if (fStack_30 < -2.3561945) {
      bVar10 = fStack_30 < 2.3561945 |
               (byte)((ushort)((ushort)(fStack_30 == 2.3561945) << 0xe) >> 8);
      break;
    }
    goto LAB_00627ad9;
  case '\x03':
    *(uint *)(in_ECX + 0x24) = (-(uint)(*(char *)(in_ECX + 10) != '\0') & 3) + 0xe8;
    if (fVar1 <= fVar4) {
      return;
    }
    if (fStack_30 < -2.3561945) {
      return;
    }
    bVar10 = fStack_30 < -0.7853982 |
             (byte)((ushort)((ushort)(fStack_30 == -0.7853982) << 0xe) >> 8);
    break;
  default:
    goto switchD_006279bd_default;
  }
  if ((POPCOUNT(bVar10) & 1U) != 0) {
LAB_00627ad9:
    *(undefined1 *)(in_ECX + 0xb) = 1;
  }
switchD_006279bd_default:
  return;
}

