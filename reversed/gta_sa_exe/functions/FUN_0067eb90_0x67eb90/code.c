/*
 * Decompiled function
 * Entry address: 0x67eb90
 * Signature: undefined FUN_0067eb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00540080 @ 0x540080 | (global)
 * CALLEE: FUN_005403f0 @ 0x5403f0 | (global)
 * CALLEE: FUN_0053fe70 @ 0x53fe70 | (global)
 * CALLEE: FUN_0053fdd0 @ 0x53fdd0 | (global)
 * CALLEE: FUN_00540670 @ 0x540670 | (global)
 * CALLEE: FUN_0053fe10 @ 0x53fe10 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067eb90(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  short sVar8;
  int in_EAX;
  float *pfVar9;
  float *pfVar10;
  byte unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  float in_stack_00000010;
  float in_stack_00000024;
  
  if ((in_EAX != 0) && ((*(byte *)(unaff_EDI + 0x46c) & unaff_BL) == 0)) {
    if (*(int *)(in_EAX + 0x14) == 0) {
      pfVar10 = (float *)(in_EAX + 4);
    }
    else {
      pfVar10 = (float *)(*(int *)(in_EAX + 0x14) + 0x30);
    }
    if (*(int *)(unaff_EDI + 0x14) == 0) {
      pfVar9 = (float *)(unaff_EDI + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(unaff_EDI + 0x14) + 0x30);
    }
    fVar3 = *pfVar9 - *pfVar10;
    fVar4 = pfVar9[1] - pfVar10[1];
    fVar5 = ABS(pfVar9[2] - pfVar10[2]) * 0.2 + 3.0;
    fVar1 = SQRT(fVar4 * fVar4 + fVar3 * fVar3);
    if (fVar1 < fVar5) {
      fVar6 = fVar1;
      if (fVar1 < 0.1) {
        fVar6 = 0.1;
      }
      fVar6 = 1.0 / fVar6;
      fVar5 = (1.0 - fVar1 / fVar5) * 3.0;
      fVar1 = *(float *)(unaff_EDI + 0x8c);
      FUN_005429f0(fVar5 * fVar3 * fVar6 * 0.008 * _DAT_008d2f3c * fVar1 * DAT_00b7cb5c,
                   fVar4 * fVar6 * fVar5 * 0.008 * _DAT_008d2f3c * fVar1 * DAT_00b7cb5c,
                   fVar5 * fVar6 * 0.0 * 0.008 * _DAT_008d2f3c * fVar1 * DAT_00b7cb5c);
    }
  }
  if ((DAT_00b6ec2e == '\0') || ((*(byte *)(unaff_EDI + 0x46c) & unaff_BL) != 0)) {
    cVar7 = FUN_0053fe70();
    if (cVar7 != '\0') {
      *(byte *)(unaff_ESI + 0xd) = unaff_BL;
      *(undefined1 *)(unaff_ESI + 0xe) = 0;
      *(undefined4 *)(unaff_ESI + 0x10) = 0;
      goto LAB_0067eea9;
    }
    *(undefined1 *)(unaff_ESI + 0xd) = 0;
    sVar8 = FUN_00540080();
    if (sVar8 == 0) {
      sVar8 = FUN_005403f0();
      *(bool *)(unaff_ESI + 0xe) = sVar8 != 0;
    }
    else {
      *(undefined1 *)(unaff_ESI + 0xe) = 0xff;
    }
    cVar7 = FUN_0053fdd0();
    if ((cVar7 == '\0') || (cVar7 = FUN_00540670(), cVar7 != '\0')) {
      cVar7 = FUN_0053fe10();
      if ((cVar7 == '\0') || (cVar7 = FUN_00540670(), cVar7 != '\0')) goto LAB_0067ed69;
      fVar3 = DAT_00b7cb5c * 0.1 + *(float *)(unaff_ESI + 0x10);
      if (1.0 < fVar3) {
        fVar3 = 1.0;
      }
    }
    else {
      fVar3 = *(float *)(unaff_ESI + 0x10) - DAT_00b7cb5c * 0.1;
      if (fVar3 < -1.0) {
        fVar3 = -1.0;
      }
    }
  }
  else {
    *(undefined1 *)(unaff_ESI + 0xd) = 0;
    sVar8 = FUN_00540080();
    if (sVar8 == 0) {
      sVar8 = FUN_005403f0();
      if ((sVar8 == 0) && (in_stack_00000024 == 0.0)) {
        *(undefined1 *)(unaff_ESI + 0xe) = 0;
      }
      else {
        *(byte *)(unaff_ESI + 0xe) = unaff_BL;
      }
    }
    else {
      *(undefined1 *)(unaff_ESI + 0xe) = 0xff;
    }
LAB_0067ed69:
    if (*(float *)(unaff_ESI + 0x10) <= 0.0) {
      if (0.0 <= *(float *)(unaff_ESI + 0x10)) goto LAB_0067eea9;
      fVar3 = DAT_00b7cb5c * 0.05 + *(float *)(unaff_ESI + 0x10);
      if (0.0 < fVar3) goto LAB_0067ee9e;
    }
    else {
      fVar3 = *(float *)(unaff_ESI + 0x10) - DAT_00b7cb5c * 0.05;
      if (fVar3 < 0.0) {
LAB_0067ee9e:
        fVar3 = 0.0;
      }
    }
  }
  *(float *)(unaff_ESI + 0x10) = fVar3;
LAB_0067eea9:
  if (in_stack_00000010 <= 0.0) {
    *(undefined4 *)(*(int *)(unaff_EDI + 0x480) + 0x14) = 0;
    return;
  }
  iVar2 = *(int *)(unaff_EDI + 0x480);
  if (in_stack_00000010 - *(float *)(iVar2 + 0x14) <= DAT_00b7cb5c * 0.07) {
    *(float *)(iVar2 + 0x14) = in_stack_00000010;
    return;
  }
  *(float *)(iVar2 + 0x14) = DAT_00b7cb5c * 0.07 + *(float *)(iVar2 + 0x14);
  return;
}

