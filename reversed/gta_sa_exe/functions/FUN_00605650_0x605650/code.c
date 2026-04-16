/*
 * Decompiled function
 * Entry address: 0x605650
 * Signature: undefined FUN_00605650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 */

void FUN_00605650(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int *in_ECX;
  
  iVar4 = FUN_006819d0();
  if (iVar4 != 0) {
    cVar3 = FUN_0061a360(iVar4);
    if (cVar3 != '\0') {
      iVar4 = FUN_006819d0();
      if (iVar4 != 0) {
        cVar3 = FUN_0061a360(iVar4);
        if ((cVar3 != '\0') &&
           (((iVar4 = *(int *)(iVar4 + 8), iVar4 == 4 || (iVar4 == 6)) || (iVar4 == 7)))) {
          iVar4 = *in_ECX;
          if (*(int *)(iVar4 + 0xdc) == 0) {
            iVar1 = in_ECX[0x9e];
            in_ECX[0x9e] = iVar1 + 1;
            if (iVar1 + 1 == -1) {
              in_ECX[0x9e] = 4;
            }
          }
          else {
            if (4 < (uint)in_ECX[0x9e]) {
              if (*(int *)(iVar4 + 0x14) == 0) {
                piVar5 = (int *)(iVar4 + 4);
              }
              else {
                piVar5 = (int *)(*(int *)(iVar4 + 0x14) + 0x30);
              }
              in_ECX[0x9f] = *piVar5;
              in_ECX[0xa0] = piVar5[1];
              in_ECX[0xa1] = piVar5[2];
            }
            in_ECX[0x9e] = 0;
          }
          if ((uint)in_ECX[0x9e] < 5) {
            if (*(int *)(iVar4 + 0x14) == 0) {
              pfVar6 = (float *)(iVar4 + 4);
            }
            else {
              pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
            }
            fVar2 = *pfVar6 - (float)in_ECX[0x9f];
            if (fVar2 * fVar2 +
                (pfVar6[1] - (float)in_ECX[0xa0]) * (pfVar6[1] - (float)in_ECX[0xa0]) +
                (pfVar6[2] - (float)in_ECX[0xa1]) * (pfVar6[2] - (float)in_ECX[0xa1]) < 0.0625) {
              in_ECX[0x9d] = in_ECX[0x9d] + 1;
              return;
            }
            in_ECX[0x9d] = 0;
            if (*(int *)(iVar4 + 0x14) == 0) {
              pfVar6 = (float *)(iVar4 + 4);
            }
            else {
              pfVar6 = (float *)(*(int *)(iVar4 + 0x14) + 0x30);
            }
            in_ECX[0x9f] = (int)*pfVar6;
            in_ECX[0xa0] = (int)pfVar6[1];
            in_ECX[0xa1] = (int)pfVar6[2];
            return;
          }
          goto LAB_006057e2;
        }
      }
      iVar4 = in_ECX[0x9e];
      in_ECX[0x9e] = iVar4 + 1;
      if (iVar4 + 1 == -1) {
        in_ECX[0x9e] = 4;
        in_ECX[0x9d] = 0;
        return;
      }
      goto LAB_006057e2;
    }
  }
  iVar4 = in_ECX[0x9e];
  in_ECX[0x9e] = iVar4 + 1;
  if (iVar4 + 1 == -1) {
    in_ECX[0x9e] = 4;
  }
LAB_006057e2:
  in_ECX[0x9d] = 0;
  return;
}

