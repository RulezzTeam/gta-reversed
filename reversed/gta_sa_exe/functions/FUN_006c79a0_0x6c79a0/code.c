/*
 * Decompiled function
 * Entry address: 0x6c79a0
 * Signature: undefined FUN_006c79a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00561fa0 @ 0x561fa0 | (global)
 * CALLEE: FUN_0072ddc0 @ 0x72ddc0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_006c6520 @ 0x6c6520 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c79a0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined1 auStack_c [12];
  
  iVar6 = 0;
  cVar2 = '\0';
  DAT_00c1c96c = 0;
  FUN_0056e230(0xffffffff);
  iVar3 = FUN_00561fa0();
  if ((((DAT_00c1c964 != 0) && (iVar6 = 1, *(short *)(DAT_00c1c964 + 0x22) == 0x1f1)) &&
      ((*(uint *)(DAT_00c1c964 + 0x40) & 0x20000000) == 0)) &&
     ((*(byte *)(DAT_00c1c964 + 0x42b) & 0x40) == 0)) {
    cVar2 = '\x01';
  }
  if (((DAT_00c1c968 != 0) && (iVar6 = iVar6 + 1, *(short *)(DAT_00c1c968 + 0x22) == 0x1f1)) &&
     (((*(uint *)(DAT_00c1c968 + 0x40) & 0x20000000) == 0 &&
      ((*(byte *)(DAT_00c1c968 + 0x42b) & 0x40) == 0)))) {
    cVar2 = '\x01';
  }
  cVar1 = FUN_0072ddc0();
  if ((cVar1 != '\0') || (DAT_00b72914 != 0)) {
    iVar3 = 0;
  }
  if (DAT_008d338c == '\0') {
    iVar3 = 0;
  }
  if ((_DAT_00c81320 == 0x13) || (_DAT_00c8131c == 0x13)) {
    iVar3 = 0;
  }
  if ((DAT_00c1c964 != 0) && (*(short *)(DAT_00c1c964 + 0x22) == 0x1e8)) {
    cVar2 = '\0';
  }
  if ((DAT_00c1c968 != 0) && (*(short *)(DAT_00c1c968 + 0x22) == 0x1e8)) {
    cVar2 = '\0';
  }
  if (DAT_00b7cb8c == '\0') {
    cVar2 = '\0';
LAB_006c7a96:
    cVar1 = DAT_008e73a4;
  }
  else {
    cVar1 = DAT_008e72f0;
    if (cVar2 == '\0') goto LAB_006c7a96;
  }
  if (((cVar1 == '\x01') && (DAT_00c1c960 < DAT_00b7cb84)) &&
     (DAT_00c1c960 = DAT_00b7cb84 + 15000, iVar6 < iVar3)) {
    uVar4 = FUN_0056e210(0xffffffff,cVar2);
    iVar6 = FUN_006c6520(uVar4);
    if (DAT_00c1c964 == 0) {
      puVar9 = &DAT_00c1c964;
      DAT_00c1c964 = iVar6;
    }
    else {
      if (DAT_00c1c968 != 0) goto LAB_006c7b12;
      puVar9 = &DAT_00c1c968;
      DAT_00c1c968 = iVar6;
    }
    FUN_00571b70(puVar9);
  }
LAB_006c7b12:
  piVar7 = &DAT_00c1c964;
  do {
    iVar6 = *piVar7;
    if (iVar6 != 0) {
      if (((*(uint *)(iVar6 + 0x40) & 0x20000000) == 0) && ((*(byte *)(iVar6 + 0x42b) & 0x40) == 0))
      {
        if (*(char *)(iVar6 + 0x3ba) == '*') {
          pfVar8 = (float *)(*(int *)(iVar6 + 0x14) + 0x30);
          if (*(int *)(iVar6 + 0x14) == 0) {
            pfVar8 = (float *)(iVar6 + 4);
          }
          pfVar5 = (float *)FUN_0056e010(auStack_c,0xffffffff);
          if (170.0 < ABS(SQRT((*pfVar5 - *pfVar8) * (*pfVar5 - *pfVar8) +
                               (pfVar5[1] - pfVar8[1]) * (pfVar5[1] - pfVar8[1]) +
                               (pfVar5[2] - pfVar8[2]) * (pfVar5[2] - pfVar8[2])))) {
            FUN_00563280(*piVar7);
            if ((undefined4 *)*piVar7 != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)*piVar7)(1);
            }
            goto LAB_006c7bb6;
          }
        }
      }
      else {
        *(undefined1 *)(iVar6 + 0x3ba) = 0x2a;
LAB_006c7bb6:
        *piVar7 = 0;
      }
    }
    piVar7 = piVar7 + 1;
    if (0xc1c96b < (int)piVar7) {
      if ((DAT_00c1c964 != 0) && (*(char *)(DAT_00c1c964 + 0x3ba) != '*')) {
        if (iVar3 < 1) {
          *(undefined1 *)(DAT_00c1c964 + 0x3ba) = 0x2a;
          *(undefined4 *)(DAT_00c1c964 + 0x9b0) = 0x42c80000;
          *(undefined4 *)(DAT_00c1c964 + 0x9a8) = 0x42c80000;
        }
        else {
          iVar3 = iVar3 + -1;
        }
      }
      if (((DAT_00c1c968 != 0) && (*(char *)(DAT_00c1c968 + 0x3ba) != '*')) && (iVar3 < 1)) {
        *(undefined1 *)(DAT_00c1c968 + 0x3ba) = 0x2a;
        *(undefined4 *)(DAT_00c1c968 + 0x9b0) = 0x42c80000;
        *(undefined4 *)(DAT_00c1c968 + 0x9a8) = 0x42c80000;
      }
      return;
    }
  } while( true );
}

