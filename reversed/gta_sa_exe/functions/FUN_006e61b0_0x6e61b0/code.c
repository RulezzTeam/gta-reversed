/*
 * Decompiled function
 * Entry address: 0x6e61b0
 * Signature: undefined FUN_006e61b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ushort * | ushort
 * TYPE: byte | byte
 */

undefined4
FUN_006e61b0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float *param_7)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  float fStack_84;
  float fStack_80;
  
  if (param_6 <= param_3) {
    fStack_84 = param_6;
  }
  else {
    fStack_84 = param_3;
  }
  if (param_3 <= param_6) {
    fStack_80 = param_6;
  }
  else {
    fStack_80 = param_3;
  }
  iVar6 = FUN_00821b40();
  iVar7 = FUN_00821b40();
  iVar8 = FUN_00821b40();
  iVar9 = FUN_00821b40();
  if (iVar9 <= iVar7) {
    iVar12 = iVar9 * 0xc;
    iVar4 = iVar6;
    do {
      for (; iVar4 <= iVar8; iVar4 = iVar4 + 1) {
        if ((((iVar12 < 0) || (0x8f < iVar12)) || (iVar4 < 0)) || (0xb < iVar4)) {
          if ((fStack_84 < 0.0) && (0.0 < fStack_80)) {
            fVar3 = ABS(param_3) / (fStack_80 - fStack_84);
            *param_7 = (param_4 - param_1) * fVar3 + param_1;
            param_7[1] = (param_5 - param_2) * fVar3 + param_2;
            param_7[2] = (param_6 - param_3) * fVar3 + param_3;
            iVar11 = FUN_00821b40();
            if (iVar9 == iVar11) {
              iVar11 = FUN_00821b40();
              bVar13 = iVar4 == iVar11;
LAB_006e6757:
              if (bVar13) {
                return 1;
              }
            }
          }
        }
        else {
          uVar2 = *(ushort *)((int)&DAT_00c21b70 + (iVar4 + iVar12) * 2);
          if (uVar2 >> 0xe == 1) {
            uVar10 = uVar2 & 0x3fff;
            if (param_3 * param_6 < 0.0) {
              fVar3 = ABS(param_3) / (fStack_80 - fStack_84);
              *param_7 = (param_4 - param_1) * fVar3 + param_1;
              param_7[1] = (param_5 - param_2) * fVar3 + param_2;
              param_7[2] = (param_6 - param_3) * fVar3 + param_3;
              if ((((float)(int)(short)(&DAT_00c22910)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10] <
                    *param_7 !=
                    ((float)(int)(short)(&DAT_00c22910)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10] ==
                    *param_7)) &&
                  (*param_7 <=
                   (float)(int)(short)(&DAT_00c22910)[(short)(&DAT_00c21c92)[uVar10 * 5] * 10])) &&
                 ((float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10] <
                  param_7[1] !=
                  ((float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10] ==
                  param_7[1]))) {
                bVar13 = param_7[1] <=
                         (float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c94)[uVar10 * 5] * 10]
                ;
                goto LAB_006e6757;
              }
            }
          }
          else if (uVar2 >> 0xe == 3) {
            uVar10 = uVar2 & 0x3fff;
            bVar1 = (&DAT_00c215f9)[uVar10 * 2];
            puVar5 = (ushort *)(&DAT_00c215f8 + uVar10 * 2);
            while ((bVar1 & 0xc0) != 0) {
              if (*puVar5 >> 0xe == 1) {
                uVar10 = *puVar5 & 0x3fff;
                if (param_3 * param_6 < 0.0) {
                  fVar3 = ABS(param_3) / (fStack_80 - fStack_84);
                  *param_7 = (param_4 - param_1) * fVar3 + param_1;
                  param_7[1] = (param_5 - param_2) * fVar3 + param_2;
                  param_7[2] = (param_6 - param_3) * fVar3 + param_3;
                  if (((((float)(int)(short)(&DAT_00c22910)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10]
                         < *param_7 !=
                         ((float)(int)(short)(&DAT_00c22910)
                                             [(short)(&DAT_00c21c90)[uVar10 * 5] * 10] == *param_7))
                       && (*param_7 <=
                           (float)(int)(short)(&DAT_00c22910)
                                              [(short)(&DAT_00c21c92)[uVar10 * 5] * 10])) &&
                      ((float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10] <
                       param_7[1] !=
                       ((float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c90)[uVar10 * 5] * 10]
                       == param_7[1]))) &&
                     (param_7[1] <=
                      (float)(int)(short)(&DAT_00c22912)[(short)(&DAT_00c21c94)[uVar10 * 5] * 10]))
                  {
                    return 1;
                  }
                }
              }
              bVar1 = *(byte *)((int)puVar5 + 3);
              puVar5 = puVar5 + 1;
            }
          }
        }
      }
      iVar9 = iVar9 + 1;
      iVar12 = iVar12 + 0xc;
      iVar4 = iVar6;
    } while (iVar9 <= iVar7);
  }
  return 0;
}

