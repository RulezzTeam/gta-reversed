/*
 * Decompiled function
 * Entry address: 0x553aa0
 * Signature: undefined FUN_00553aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00732b20 @ 0x732b20 | (global)
 * CALLEE: FUN_0050ae90 @ 0x50ae90 | (global)
 * CALLEE: FUN_00733d90 @ 0x733d90 | (global)
 * CALLEE: FUN_00734570 @ 0x734570 | (global)
 * CALLEE: FUN_00553260 @ 0x553260 | (global)
 * CALLEE: FUN_007ee180 @ 0x7ee180 | (global)
 * CALLEE: FUN_007ee190 @ 0x7ee190 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00553aa0(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0x14,2);
  if (DAT_00b72914 == 0) {
    (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0x8c);
  }
  iVar7 = 0;
  if (0 < DAT_00b76844) {
    do {
      iVar1 = (&DAT_00b75898)[iVar7];
      bVar3 = *(byte *)(iVar1 + 0x36) & 7;
      if ((bVar3 != 1) || ((*(byte *)((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] + 0x13) & 1) == 0))
      {
        if ((bVar3 == 2) ||
           ((bVar3 == 3 && (iVar5 = FUN_00732b20(*(undefined4 *)(iVar1 + 0x18)), iVar5 != 0xff)))) {
          if ((*(byte *)(iVar1 + 0x36) & 7) == 2) {
            if (*(int *)(iVar1 + 0x590) == 5) {
              if ((((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0xe) ||
                  ((((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0x10 &&
                    (iVar5 = FUN_0050ae90(), iVar5 != 3)) && (iVar5 = FUN_0050ae90(), iVar5 != 0))))
                 || (iVar5 = FUN_00732b20(*(undefined4 *)(iVar1 + 0x18)), iVar5 != 0xff))
              goto LAB_00553ba9;
            }
            else if ((*(uint *)(iVar1 + 0x40) & 0x8000000) == 0) goto LAB_00553ba9;
            if (*(int *)(iVar1 + 0x14) == 0) {
              pfVar6 = (float *)(iVar1 + 4);
            }
            else {
              pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
            }
            cVar4 = FUN_00733d90(iVar1,SQRT((_DAT_00b76874 - pfVar6[1]) *
                                            (_DAT_00b76874 - pfVar6[1]) +
                                            (_DAT_00b76870 - *pfVar6) * (_DAT_00b76870 - *pfVar6) +
                                            (_DAT_00b76878 - pfVar6[2]) *
                                            (_DAT_00b76878 - pfVar6[2])));
          }
          else {
LAB_00553ba9:
            if (*(int *)(iVar1 + 0x14) == 0) {
              pfVar6 = (float *)(iVar1 + 4);
            }
            else {
              pfVar6 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
            }
            cVar4 = FUN_00734570(iVar1,SQRT((_DAT_00b76870 - *pfVar6) * (_DAT_00b76870 - *pfVar6) +
                                            (_DAT_00b76874 - pfVar6[1]) *
                                            (_DAT_00b76874 - pfVar6[1]) +
                                            (_DAT_00b76878 - pfVar6[2]) *
                                            (_DAT_00b76878 - pfVar6[2])));
          }
          if (cVar4 != '\0') goto LAB_00553c5a;
        }
        FUN_00553260(iVar1);
      }
LAB_00553c5a:
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00b76844);
  }
  uVar2 = *(undefined4 *)(DAT_00c1703c + 0x90);
  FUN_007ee180(DAT_00c1703c);
  *(float *)(DAT_00c1703c + 0x90) = _DAT_008cd814 + *(float *)(DAT_00c1703c + 0x90);
  FUN_007ee190(DAT_00c1703c);
  iVar7 = 0;
  if (0 < DAT_00b76840) {
    do {
      FUN_00553260((&DAT_00b748f8)[iVar7]);
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_00b76840);
  }
  FUN_007ee180(DAT_00c1703c);
  *(undefined4 *)(DAT_00c1703c + 0x90) = uVar2;
  FUN_007ee190(DAT_00c1703c);
  return;
}

