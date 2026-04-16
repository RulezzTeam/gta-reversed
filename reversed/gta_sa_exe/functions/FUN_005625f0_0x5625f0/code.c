/*
 * Decompiled function
 * Entry address: 0x5625f0
 * Signature: undefined FUN_005625f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: char | char
 */

int FUN_005625f0(float param_1,float param_2,float param_3,float param_4)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_4;
  
  piVar1 = DAT_00b74490;
  iVar8 = DAT_00b74490[2];
  iStack_4 = 0;
  if (iVar8 != 0) {
    iVar6 = iVar8 * 0x7c4;
    do {
      iVar7 = iVar8 + -1;
      iVar8 = iVar8 + -1;
      iVar6 = iVar6 + -0x7c4;
      if (((-1 < *(char *)(iVar7 + piVar1[1])) && (iVar7 = *piVar1 + iVar6, iVar7 != 0)) &&
         (*(int *)(iVar7 + 0x598) == 6)) {
        cVar2 = FUN_005e0170();
        if (cVar2 != '\0') {
          if (*(int *)(iVar7 + 0x14) == 0) {
            pfVar4 = (float *)(iVar7 + 4);
          }
          else {
            pfVar4 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
          }
          if (SQRT((param_1 - *pfVar4) * (param_1 - *pfVar4) +
                   (param_2 - pfVar4[1]) * (param_2 - pfVar4[1]) +
                   (param_3 - pfVar4[2]) * (param_3 - pfVar4[2])) < param_4) {
            iStack_4 = iStack_4 + 1;
          }
        }
      }
    } while (iVar8 != 0);
  }
  piVar1 = DAT_00b74494;
  iVar8 = DAT_00b74494[2];
  if (iVar8 != 0) {
    iVar6 = iVar8 * 0xa18;
    do {
      iVar7 = iVar8 + -1;
      iVar8 = iVar8 + -1;
      iVar6 = iVar6 + -0xa18;
      if (((-1 < *(char *)(iVar7 + piVar1[1])) && (iVar7 = *piVar1 + iVar6, iVar7 != 0)) &&
         (((*(byte *)(iVar7 + 0x428) & 1) != 0 || (*(short *)(iVar7 + 0x22) == 0x1f1)))) {
        iVar5 = FUN_0056e0d0(0xffffffff,0);
        if (((iVar7 != iVar5) && (bVar3 = *(byte *)(iVar7 + 0x36) >> 3, bVar3 != 4)) && (bVar3 != 5)
           ) {
          if (*(int *)(iVar7 + 0x14) == 0) {
            pfVar4 = (float *)(iVar7 + 4);
          }
          else {
            pfVar4 = (float *)(*(int *)(iVar7 + 0x14) + 0x30);
          }
          if (SQRT((param_1 - *pfVar4) * (param_1 - *pfVar4) +
                   (param_2 - pfVar4[1]) * (param_2 - pfVar4[1]) +
                   (param_3 - pfVar4[2]) * (param_3 - pfVar4[2])) < param_4) {
            iStack_4 = iStack_4 + 1;
          }
        }
      }
    } while (iVar8 != 0);
  }
  return iStack_4;
}

