/*
 * Decompiled function
 * Entry address: 0x41d660
 * Signature: undefined FUN_0041d660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 */

void FUN_0041d660(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  
  piVar9 = DAT_00b74494;
  iVar15 = DAT_00b74494[2];
  fVar3 = SQRT(*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44));
  if (0.1 <= fVar3) {
    fVar5 = (1.0 / fVar3) * *(float *)(param_1 + 0x44);
    fVar4 = (1.0 / fVar3) * *(float *)(param_1 + 0x48);
    if (iVar15 != 0) {
      iVar11 = iVar15 * 0xa18;
      do {
        iVar16 = iVar15 + -1;
        iVar15 = iVar15 + -1;
        iVar11 = iVar11 + -0xa18;
        if (((-1 < *(char *)(iVar16 + piVar9[1])) && (iVar16 = *piVar9 + iVar11, iVar16 != 0)) &&
           ((*(int *)(iVar16 + 0x590) == 0 || (*(int *)(iVar16 + 0x590) == 9)))) {
          bVar10 = *(byte *)(iVar16 + 0x36) >> 3;
          if (((((bVar10 == 2) || (bVar10 == 3)) && (*(char *)(iVar16 + 0x4a4) == '\x01')) &&
              ((*(byte *)(iVar16 + 0x428) & 1) == 0)) &&
             (((*(int *)(iVar16 + 0x460) == 0 ||
               (*(char *)(*(int *)(iVar16 + 0x460) + 0x484) == '\x01')) &&
              ((iVar16 != param_1 &&
               ((((*(byte *)(iVar16 + 0x428) & 6) == 0 && ((*(byte *)(iVar16 + 0x42e) & 8) == 0)) &&
                (*(char *)((&DAT_00a9b0c8)[*(short *)(iVar16 + 0x22)] + 0x4d) != '\x05')))))))) {
            iVar1 = *(int *)(param_1 + 0x14);
            iVar12 = iVar1 + 0x30;
            if (iVar1 == 0) {
              iVar12 = param_1 + 4;
            }
            iVar2 = *(int *)(iVar16 + 0x14);
            iVar14 = iVar2 + 0x30;
            if (iVar2 == 0) {
              iVar14 = iVar16 + 4;
            }
            iVar17 = iVar1 + 0x30;
            if (0.0 <= *(float *)(iVar12 + 8) - *(float *)(iVar14 + 8)) {
              if (iVar1 == 0) {
                iVar17 = param_1 + 4;
              }
              iVar12 = iVar2 + 0x30;
              if (iVar2 == 0) {
                iVar12 = iVar16 + 4;
              }
              fVar6 = *(float *)(iVar17 + 8) - *(float *)(iVar12 + 8);
            }
            else {
              if (iVar1 == 0) {
                iVar17 = param_1 + 4;
              }
              iVar12 = iVar2 + 0x30;
              if (iVar2 == 0) {
                iVar12 = iVar16 + 4;
              }
              fVar6 = -(*(float *)(iVar17 + 8) - *(float *)(iVar12 + 8));
            }
            if (fVar6 < 5.0) {
              pfVar18 = (float *)(iVar2 + 0x30);
              if (iVar2 == 0) {
                pfVar18 = (float *)(iVar16 + 4);
              }
              pfVar13 = (float *)(iVar1 + 0x30);
              if (iVar1 == 0) {
                pfVar13 = (float *)(param_1 + 4);
              }
              fVar6 = *pfVar18 - *pfVar13;
              iVar12 = iVar2 + 0x30;
              if (iVar2 == 0) {
                iVar12 = iVar16 + 4;
              }
              iVar14 = iVar1 + 0x30;
              if (iVar1 == 0) {
                iVar14 = param_1 + 4;
              }
              fVar7 = *(float *)(iVar12 + 4) - *(float *)(iVar14 + 4);
              fVar8 = SQRT(fVar6 * fVar6 + fVar7 * fVar7);
              if ((fVar8 < fVar3 * 45.0 + 40.0) &&
                 (0.05 < SQRT(*(float *)(iVar16 + 0x44) * *(float *)(iVar16 + 0x44) +
                              *(float *)(iVar16 + 0x48) * *(float *)(iVar16 + 0x48)))) {
                if ((fVar6 * fVar5 + fVar7 * fVar4) / fVar8 <= 0.8) {
                  if (((fVar7 * *(float *)(iVar16 + 0x48) + fVar6 * *(float *)(iVar16 + 0x44) < 0.0)
                      && (*(char *)(iVar16 + 0x3bb) != '\x01')) &&
                     (*(char *)(iVar16 + 0x3bb) != '\x18')) {
                    *(undefined1 *)(iVar16 + 0x3bb) = 1;
                    *(int *)(iVar16 + 0x3bc) = DAT_00b7cb84 + 2000;
                  }
                }
                else {
                  fVar8 = fVar5 * *(float *)(iVar2 + 0x10) + fVar4 * *(float *)(iVar2 + 0x14);
                  if ((0.7 < fVar8) || (fVar8 < -0.9)) {
                    if ((*(char *)(iVar16 + 0x3bb) != '\x14') &&
                       (*(char *)(iVar16 + 0x3bb) != '\x15')) {
                      if (fVar6 * fVar4 - fVar7 * fVar5 <= 0.0) {
                        *(undefined1 *)(iVar16 + 0x3bb) = 0x15;
                      }
                      else {
                        *(undefined1 *)(iVar16 + 0x3bb) = 0x14;
                      }
                      if (fVar8 < 0.0) {
                        *(char *)(iVar16 + 0x3bb) = (*(char *)(iVar16 + 0x3bb) == '\x14') + '\x14';
                      }
                      if (*(char *)(iVar16 + 0x3bb) == '\x15') {
                        *(undefined1 *)(iVar16 + 0x3bb) = 1;
                      }
                      *(int *)(iVar16 + 0x3bc) = DAT_00b7cb84 + 0x9c4;
                    }
                    if (bVar10 != 0xc) {
                      *(byte *)(iVar16 + 0x36) = *(byte *)(iVar16 + 0x36) & 7 | 0x18;
                    }
                  }
                  else if (((fVar7 * *(float *)(iVar16 + 0x48) + fVar6 * *(float *)(iVar16 + 0x44) <
                             0.0) && (*(char *)(iVar16 + 0x3bb) != '\x01')) &&
                          (*(char *)(iVar16 + 0x3bb) != '\x18')) {
                    *(undefined1 *)(iVar16 + 0x3bb) = 1;
                    *(int *)(iVar16 + 0x3bc) = DAT_00b7cb84 + 4000;
                  }
                }
              }
            }
          }
        }
      } while (iVar15 != 0);
    }
  }
  return;
}

