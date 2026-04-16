/*
 * Decompiled function
 * Entry address: 0x4515d0
 * Signature: undefined FUN_004515d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

void FUN_004515d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,uint param_6,undefined4 param_7,undefined4 param_8,int param_9,
                 short *param_10,int param_11,float *param_12,int param_13,uint *param_14,
                 float param_15,undefined4 param_16,undefined4 param_17,char param_18,
                 undefined4 param_19)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  
  uVar7 = param_13;
  *(undefined4 *)(in_ECX + 0x3544) = 0;
  if (((param_14 == (uint *)0x0) || ((short)*param_14 == -1)) ||
     (uVar14 = *param_14, *(int *)(in_ECX + 0x804 + (uVar14 & 0xffff) * 4) == 0)) {
    puVar8 = (uint *)FUN_0044f460(&param_14,param_6,param_7,param_8,param_1,param_13,0,0,0,param_19,
                                  0);
    uVar14 = *puVar8;
  }
  if ((short)uVar14 == -1) {
    *param_10 = 0;
  }
  else {
    param_14 = (uint *)uVar14;
    if (((short)param_5 == -1) || (*(int *)(in_ECX + 0x804 + (param_5 & 0xffff) * 4) == 0)) {
      puVar8 = (uint *)FUN_0044f460(&param_5,param_2,param_3,param_4,param_1,uVar7,0,0,0,param_19,0)
      ;
      param_5 = *puVar8;
    }
    if ((short)param_5 == -1) {
      *param_10 = 0;
    }
    else {
      if (((short)param_5 == (short)uVar14) && (param_5._2_2_ == param_14._2_2_)) {
        *param_10 = 0;
        if (param_12 == (float *)0x0) {
          return;
        }
        *param_12 = 0.0;
        return;
      }
      iVar13 = *(int *)(in_ECX + 0x804 + (uVar14 & 0xffff) * 4);
      iVar12 = *(int *)(in_ECX + 0x804 + (param_5 & 0xffff) * 4);
      piVar16 = (int *)((uint)param_14._2_2_ * 0x1c + iVar13);
      piVar9 = (int *)((uint)param_5._2_2_ * 0x1c + iVar12);
      if (*(char *)((uint)param_14._2_2_ * 0x1c + 0x17 + iVar13) ==
          *(char *)((uint)param_5._2_2_ * 0x1c + 0x17 + iVar12)) {
        piVar11 = (int *)(in_ECX + 4);
        piVar10 = piVar11;
        for (iVar13 = 0x200; iVar13 != 0; iVar13 = iVar13 + -1) {
          *piVar10 = 0;
          piVar10 = piVar10 + 1;
        }
        *piVar16 = *piVar11;
        piVar16[1] = (int)piVar11;
        uVar14 = 0;
        if (*piVar11 != 0) {
          *(int **)(*piVar11 + 4) = piVar16;
        }
        *piVar11 = (int)piVar16;
        *(undefined2 *)((int)piVar16 + 0xe) = 0;
        *(int *)(in_ECX + 0x3544) = *(int *)(in_ECX + 0x3544) + 1;
        DAT_00972cd0 = *(undefined4 *)((int)piVar16 + 0x12);
        iVar13 = 1;
        param_13 = 1;
        param_6 = 0;
        bVar6 = false;
        while( true ) {
          for (piVar11 = *(int **)(in_ECX + 4 + uVar14 * 4); piVar11 != (int *)0x0;
              piVar11 = (int *)*piVar11) {
            if (piVar11 == piVar9) {
              bVar6 = true;
            }
            param_14 = (uint *)0x0;
            if ((*(byte *)(piVar11 + 6) & 0xf) != 0) {
              do {
                uVar17 = (uint)*(ushort *)((int)piVar11 + 0x12);
                iVar13 = (int)param_14 + (int)(short)piVar11[4];
                uVar14 = *(uint *)(*(int *)(in_ECX + 0xa44 + uVar17 * 4) + iVar13 * 4);
                iVar12 = *(int *)(in_ECX + 0x804 + (uVar14 & 0xffff) * 4);
                if (iVar12 != 0) {
                  piVar10 = (int *)((uVar14 >> 0x10) * 0x1c + iVar12);
                  bVar5 = false;
                  param_1._2_2_ = (short)(uVar14 >> 0x10);
                  if ((char)param_16 != '\0') {
                    uVar3 = *(ushort *)(*(int *)(in_ECX + 0xda4 + uVar17 * 4) + iVar13 * 2);
                    uVar15 = (uint)(uVar3 >> 10);
                    if (*(int *)(in_ECX + 0x804 + uVar15 * 4) != 0) {
                      iVar13 = (uVar3 & 0x3ff) * 0xe + *(int *)(in_ECX + 0x924 + uVar15 * 4);
                      if ((*(short *)(iVar13 + 4) == (short)uVar14) &&
                         (*(short *)(iVar13 + 6) == param_1._2_2_)) {
                        bVar2 = *(byte *)(iVar13 + 0xb) >> 3;
                      }
                      else {
                        bVar2 = *(byte *)(iVar13 + 0xb);
                      }
                      if ((bVar2 & 7) == 0) {
                        bVar5 = true;
                      }
                    }
                  }
                  if (((short)param_17 == (short)uVar14) && (param_17._2_2_ == param_1._2_2_)) {
                    bVar5 = true;
                  }
                  if (((-1 < (char)(*(byte *)(piVar10 + 6) ^ *(byte *)(piVar11 + 6))) ||
                      (param_18 != '\0')) && (!bVar5)) {
                    iVar13 = (uint)*(byte *)(*(int *)(in_ECX + 0xb64 + uVar17 * 4) + (int)param_14 +
                                            (int)(short)piVar11[4]) +
                             (int)*(short *)((int)piVar11 + 0xe);
                    if (iVar13 < *(short *)((int)piVar10 + 0xe)) {
                      if (*(short *)((int)piVar10 + 0xe) != 0x7ffe) {
                        *(int *)piVar10[1] = *piVar10;
                        if (*piVar10 != 0) {
                          *(int *)(*piVar10 + 4) = piVar10[1];
                        }
                        *(int *)(in_ECX + 0x3544) = *(int *)(in_ECX + 0x3544) + -1;
                      }
                      if ((*(short *)((int)piVar10 + 0xe) == 0x7ffe) && (param_13 < 5000)) {
                        (&DAT_00972cd0)[param_13] = *(undefined4 *)((int)piVar10 + 0x12);
                        param_13 = param_13 + 1;
                      }
                      uVar3 = (ushort)iVar13;
                      iVar13 = (int)(short)(uVar3 & 0x1ff);
                      piVar1 = (int *)(in_ECX + 4 + iVar13 * 4);
                      *piVar10 = *(int *)(in_ECX + 4 + iVar13 * 4);
                      piVar10[1] = (int)piVar1;
                      if (*piVar1 != 0) {
                        *(int **)(*piVar1 + 4) = piVar10;
                      }
                      *piVar1 = (int)piVar10;
                      *(ushort *)((int)piVar10 + 0xe) = uVar3;
                      *(int *)(in_ECX + 0x3544) = *(int *)(in_ECX + 0x3544) + 1;
                    }
                  }
                }
                param_14 = (uint *)((int)param_14 + 1);
              } while ((int)param_14 < (int)(*(byte *)(piVar11 + 6) & 0xf));
            }
            *(int *)piVar11[1] = *piVar11;
            if (*piVar11 != 0) {
              *(int *)(*piVar11 + 4) = piVar11[1];
            }
            *(int *)(in_ECX + 0x3544) = *(int *)(in_ECX + 0x3544) + -1;
            iVar13 = param_13;
          }
          param_6 = param_6 + 1;
          uVar14 = param_6 & 0x1ff;
          if (((*(int *)(in_ECX + 0x3544) == 0) || (param_15 < (float)(int)param_6)) ||
             (0x1355 < iVar13)) break;
          if (bVar6) {
            *param_10 = 0;
            if (param_12 != (float *)0x0) {
              *param_12 = (float)(int)*(short *)((int)piVar9 + 0xe);
            }
            if (param_9 != 0) {
              *(undefined4 *)(param_9 + *param_10 * 4) = *(undefined4 *)((int)piVar9 + 0x12);
              *param_10 = *param_10 + 1;
            }
            sVar4 = *param_10;
            while ((sVar4 < param_11 && (piVar9 != piVar16))) {
              iVar13 = 0;
              if ((*(byte *)(piVar9 + 6) & 0xf) != 0) {
                do {
                  uVar14 = *(uint *)(*(int *)(in_ECX + 0xa44 +
                                             (uint)*(ushort *)((int)piVar9 + 0x12) * 4) +
                                    (iVar13 + (short)piVar9[4]) * 4);
                  iVar12 = *(int *)(in_ECX + 0x804 + (uVar14 & 0xffff) * 4);
                  if ((iVar12 != 0) &&
                     (piVar11 = (int *)((uVar14 >> 0x10) * 0x1c + iVar12),
                     (int)*(short *)((int)piVar9 + 0xe) -
                     (uint)*(byte *)(*(int *)(in_ECX + 0xb64 +
                                             (uint)*(ushort *)((int)piVar9 + 0x12) * 4) +
                                     (int)(short)piVar9[4] + iVar13) ==
                     (int)*(short *)((int)piVar11 + 0xe))) {
                    *(undefined4 *)(param_9 + *param_10 * 4) = *(undefined4 *)((int)piVar11 + 0x12);
                    *param_10 = *param_10 + 1;
                    iVar13 = 0x7166;
                    piVar9 = piVar11;
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar13 < (int)(*(byte *)(piVar9 + 6) & 0xf));
              }
              sVar4 = *param_10;
            }
            iVar13 = 0;
            if (param_13 < 1) {
              return;
            }
            do {
              puVar8 = &DAT_00972cd0 + iVar13;
              iVar13 = iVar13 + 1;
              *(undefined2 *)
               (*(int *)(in_ECX + 0x804 + (*puVar8 & 0xffff) * 4) + 0xe + (*puVar8 >> 0x10) * 0x1c)
                   = 0x7ffe;
            } while (iVar13 < param_13);
            return;
          }
        }
        *param_10 = 0;
        iVar12 = 0;
        if (iVar13 < 1) {
          return;
        }
        do {
          puVar8 = &DAT_00972cd0 + iVar12;
          iVar12 = iVar12 + 1;
          *(undefined2 *)
           (*(int *)(in_ECX + 0x804 + (*puVar8 & 0xffff) * 4) + 0xe + (*puVar8 >> 0x10) * 0x1c) =
               0x7ffe;
        } while (iVar12 < iVar13);
        return;
      }
      *param_10 = 0;
    }
  }
  if (param_12 == (float *)0x0) {
    return;
  }
  *param_12 = 100000.0;
  return;
}

