/*
 * Decompiled function
 * Entry address: 0x405175
 * Signature: undefined FUN_00405175(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00404700 @ 0x404700 | (global)
 * CALLEE: FUN_005529f0 @ 0x5529f0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_004089a0 @ 0x4089a0 | (global)
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x8e3fb0 | DAT_008e3fb0 | read | type:— | value:../../data/globals/DAT_008e3fb0/code.c | xrefs:../../data/globals/DAT_008e3fb0/references.md
 */

void FUN_00405175(float param_1,float param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  float fVar2;
  char in_AL;
  int iVar3;
  int iVar4;
  float *pfVar5;
  byte bVar6;
  int *piVar7;
  int *piVar8;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  if (in_AL == '\0') {
    iVar3 = FUN_0056e210(0xffffffff);
    if (((iVar3 != 0) && (param_4 == '\0')) && (iVar3 = FUN_0056e0d0(0xffffffff,0), iVar3 != 0)) {
      fStack_c = *(float *)(iVar3 + 0x44);
      fStack_8 = *(float *)(iVar3 + 0x48);
      uStack_4 = *(undefined4 *)(iVar3 + 0x4c);
      fVar2 = fStack_c * 80.0;
      if (40.0 < fVar2) {
        fVar2 = 40.0;
      }
      param_1 = fVar2 + param_1;
      fVar2 = fStack_8 * 80.0;
      if (40.0 < fVar2) {
        fVar2 = 40.0;
      }
      param_2 = fVar2 + param_2;
    }
    FUN_00404700(&param_1,0xffffffff);
    if (DAT_008e3fa8 != '\0') {
      FUN_00404700(&DAT_008e3fd0,DAT_00b72914);
    }
    iVar3 = 0;
    piVar7 = DAT_00b74494;
    piVar8 = DAT_00b74490;
    do {
      if ((&DAT_00a90850)[iVar3] == '\x01') {
        iVar4 = *(int *)((int)&DAT_00a90854 + iVar3) >> 8;
        if (((*(char *)(iVar4 + piVar7[1]) == (char)*(int *)((int)&DAT_00a90854 + iVar3)) &&
            (iVar4 = iVar4 * 0xa18 + *piVar7, iVar4 != 0)) &&
           ((*(int *)(iVar4 + 0xfc) == 0 &&
            (((bVar6 = *(byte *)(iVar4 + 0x36) >> 3, bVar6 == 3 || (bVar6 == 2)) || (bVar6 == 4)))))
           ) goto LAB_004052ef;
      }
      else if ((&DAT_00a90850)[iVar3] == '\x02') {
        iVar4 = *(int *)((int)&DAT_00a90854 + iVar3) >> 8;
        if (*(char *)(iVar4 + piVar8[1]) == (char)*(int *)((int)&DAT_00a90854 + iVar3)) {
          iVar4 = iVar4 * 0x7c4 + *piVar8;
          if (((iVar4 == 0) || (*(int *)(iVar4 + 0xfc) != 0)) ||
             ((*(int *)(iVar4 + 0x530) == 0x36 || (*(int *)(iVar4 + 0x530) == 0x37))))
          goto LAB_00405346;
        }
        else {
          iVar4 = 0;
        }
LAB_004052ef:
        if ((iVar4 != 0) && ((*(uint *)(iVar4 + 0x40) & 0x6000) == 0)) {
          DAT_008e3ef8 = (uint)*(byte *)(iVar4 + 0x2f);
          if (*(int *)(iVar4 + 0x14) == 0) {
            pfVar5 = (float *)(iVar4 + 4);
          }
          else {
            pfVar5 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
          }
          fStack_c = *pfVar5;
          fStack_8 = pfVar5[1];
          FUN_005529f0(&fStack_c,&LAB_00404690);
          piVar7 = DAT_00b74494;
          piVar8 = DAT_00b74490;
        }
      }
LAB_00405346:
      iVar3 = iVar3 + 8;
    } while (iVar3 < 600);
    iVar4 = 1;
    iVar3 = 0x34;
    do {
      if (((-1 < *(char *)(iVar4 + DAT_008e3fb0[1])) && (iVar1 = *DAT_008e3fb0 + iVar3, iVar1 != 0))
         && (*(char *)(iVar1 + 0x2f) == '\0')) {
        if (*(char *)(iVar1 + 0x2e) == '\0') {
          if ((*(char *)(iVar1 + 0x2d) != '\0') &&
             (FUN_004089a0(iVar4 + 0x62a7), *(char *)(iVar1 + 0x30) != '\0')) {
            *(undefined1 *)(iVar1 + 0x2f) = 1;
          }
        }
        else {
          if (*(char *)(iVar1 + 0x2d) == '\0') {
            FUN_004087e0(iVar4 + 0x62a7,0x18);
          }
          *(undefined1 *)(iVar1 + 0x2e) = 0;
        }
      }
      iVar3 = iVar3 + 0x34;
      iVar4 = iVar4 + 1;
    } while (iVar3 < 0x3400);
    if (param_4 == '\0') {
      DAT_008e3fa8 = '\0';
    }
  }
  return;
}

