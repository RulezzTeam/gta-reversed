/*
 * Decompiled function
 * Entry address: 0x624726
 * Signature: undefined FUN_00624726(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_0061d6f0 @ 0x61d6f0 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_00624726(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  byte bVar8;
  int iVar9;
  short unaff_BP;
  int unaff_ESI;
  int iVar10;
  short sVar11;
  int iVar12;
  bool in_ZF;
  float10 fVar13;
  float10 fVar14;
  undefined4 in_stack_00000010;
  float fStack00000014;
  float fStack00000018;
  int in_stack_00000020;
  
  if (!in_ZF) {
    in_stack_00000010._3_1_ = '\0';
  }
  if (((*(char *)(unaff_ESI + 0x26) < '\v') || ('\x0e' < *(char *)(unaff_ESI + 0x26))) ||
     (*(char *)(unaff_ESI + 0x24) < '\x04')) {
    unaff_BP = 1;
  }
  cVar3 = *(char *)(unaff_ESI + 0x24);
  bVar8 = *(byte *)(&DAT_00c17154 + (cVar3 + -4) * 0x44);
  if (('\x04' < cVar3) && (cVar3 < '\b')) {
    bVar8 = bVar8 & *(byte *)(in_stack_00000020 + 0x72e);
  }
  if (-1 < unaff_BP) goto LAB_006248b4;
  if (((*(int *)(unaff_ESI + 0x1c) == 0) || (*(char *)(unaff_ESI + 0x25) == '\x03')) ||
     (*(char *)(unaff_ESI + 0x25) == '\x04')) {
    if (4 < *(int *)(in_stack_00000020 + 0x534)) {
      if ((bVar8 & 8) == 0) {
        *(undefined1 *)(unaff_ESI + 0x24) = 4;
      }
      unaff_BP = 4;
      goto LAB_006248b4;
    }
    cVar3 = FUN_0061d6f0(in_stack_00000020);
    if (cVar3 != '\0') {
      if ((*(int *)(unaff_ESI + 0x1c) != 0) &&
         (*(char *)(unaff_ESI + 0x26) != *(char *)(unaff_ESI + 0x27))) {
        return -1;
      }
      if (((bVar8 & 4) == 0) ||
         (((iVar9 = *(int *)(unaff_ESI + 0x18), iVar9 != 0 && ((*(byte *)(iVar9 + 0x36) & 7) == 3))
          && ((*(uint *)(iVar9 + 0x46c) & 0x4000000) != 0)))) {
        *(undefined1 *)(unaff_ESI + 0x24) = 4;
      }
      return 3;
    }
    *(undefined1 *)(unaff_ESI + 0x15) = 0;
  }
  else {
    FUN_005dec00(1);
    sVar11 = 0;
    if ((bVar8 & 2) == 0) {
      if ((bVar8 & 1) != 0) {
        sVar11 = 1;
      }
    }
    else {
      sVar11 = 2;
    }
    cVar3 = FUN_0061d6f0(in_stack_00000020);
    if (cVar3 != '\0') {
      unaff_BP = -1;
      goto LAB_006248b4;
    }
    if ((*(char *)(unaff_ESI + 0x26) == *(char *)(unaff_ESI + 0x27)) ||
       (DAT_008d2e48 < *(char *)(unaff_ESI + 0x15))) {
      unaff_BP = *(char *)(unaff_ESI + 0x25) + 1;
      if (sVar11 < unaff_BP) {
        unaff_BP = -1;
      }
      goto LAB_006248b4;
    }
    *(char *)(unaff_ESI + 0x15) = *(char *)(unaff_ESI + 0x15) + '\x01';
    uVar4 = ((int)*(char *)(unaff_ESI + 0x25) - (int)*(char *)(unaff_ESI + 0x27)) +
            (int)*(char *)(unaff_ESI + 0x26);
    if ((uVar4 & 1) == 0) {
      unaff_BP = 2 - (ushort)((uVar4 & 2) != 0);
    }
    else {
      unaff_BP = 0;
    }
    if (unaff_BP <= sVar11) goto LAB_006248b4;
  }
  unaff_BP = 0;
LAB_006248b4:
  if (in_stack_00000010._3_1_ != '\0') {
    iVar9 = *(int *)(in_stack_00000020 + 0x47c) + 0x130;
    fStack00000014 = -1000.0;
    fStack00000018 = 1000.0;
    iVar12 = 0;
    do {
      if ((*(int *)(iVar9 + iVar12 * 4) != 0) && (cVar3 = FUN_005e0170(), cVar3 != '\0')) {
        iVar1 = *(int *)(in_stack_00000020 + 0x14);
        if (iVar1 == 0) {
          pfVar7 = (float *)(in_stack_00000020 + 4);
        }
        else {
          pfVar7 = (float *)(iVar1 + 0x30);
        }
        iVar2 = *(int *)(iVar9 + iVar12 * 4);
        if (*(int *)(iVar2 + 0x14) == 0) {
          pfVar5 = (float *)(iVar2 + 4);
        }
        else {
          pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
        }
        if ((*pfVar5 - *pfVar7) * (*pfVar5 - *pfVar7) +
            (pfVar5[1] - pfVar7[1]) * (pfVar5[1] - pfVar7[1]) +
            (pfVar5[2] - pfVar7[2]) * (pfVar5[2] - pfVar7[2]) < _DAT_008d2e8c * _DAT_008d2e8c) {
          if (iVar1 == 0) {
            iVar10 = in_stack_00000020 + 4;
          }
          else {
            iVar10 = iVar1 + 0x30;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            iVar6 = iVar2 + 4;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x14) + 0x30;
          }
          if (iVar1 == 0) {
            pfVar7 = (float *)(in_stack_00000020 + 4);
          }
          else {
            pfVar7 = (float *)(iVar1 + 0x30);
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            pfVar5 = (float *)(iVar2 + 4);
          }
          else {
            pfVar5 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
          }
          fVar14 = (float10)fpatan(-((float10)*pfVar5 - (float10)*pfVar7),
                                   (float10)*(float *)(iVar6 + 4) - (float10)*(float *)(iVar10 + 4))
          ;
          fVar13 = fVar14 - (float10)*(float *)(in_stack_00000020 + 0x558);
          if (fVar13 <= (float10)3.1415927) {
            if (fVar13 < (float10)-3.1415927) {
              fVar13 = fVar13 + (float10)6.2831855;
            }
          }
          else {
            fVar13 = fVar13 - (float10)6.2831855;
          }
          if (ABS(fVar13) < (float10)fStack00000018) {
            fStack00000018 = (float)ABS(fVar13);
            fStack00000014 = (float)fVar14;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 0x10);
    if (-10.0 < fStack00000014) {
      *(float *)(in_stack_00000020 + 0x55c) = fStack00000014;
      return unaff_BP;
    }
  }
  return unaff_BP;
}

