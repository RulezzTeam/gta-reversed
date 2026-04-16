/*
 * Decompiled function
 * Entry address: 0x425440
 * Signature: undefined FUN_00425440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00412a80 @ 0x412a80 | (global)
 * CALLEE: FUN_0041ccb0 @ 0x41ccb0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_004ae1a0 @ 0x4ae1a0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ae270 @ 0x4ae270 | (global)
 * CALLEE: FUN_00406d10 @ 0x406d10 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: thunk_FUN_0156fc20 @ 0x421050 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: bool | bool
 */

void FUN_00425440(undefined4 *param_1,int param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,float param_8)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  float10 fVar19;
  float fStack_84;
  undefined1 auStack_54 [24];
  undefined1 auStack_3c [24];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837440;
  pvStack_c = ExceptionList;
  fStack_84 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc);
  iVar13 = *(int *)(param_2 + 0x14);
  fVar7 = *(float *)(iVar13 + 0x10) * *(float *)(param_2 + 0x44) +
          *(float *)(iVar13 + 0x14) * *(float *)(param_2 + 0x48) +
          *(float *)(iVar13 + 0x18) * *(float *)(param_2 + 0x4c);
  ExceptionList = &pvStack_c;
  iVar13 = FUN_0056e0d0(0xffffffff,0);
  if (((((param_2 == iVar13) || (iVar13 = *(int *)(param_2 + 0x590), iVar13 == 6)) || (iVar13 == 4))
      || ((iVar13 == 3 ||
          ((*(char *)(param_2 + 0x3b9) != '\0' && (*(char *)(param_2 + 0x3b9) != '\x06')))))) ||
     (bVar11 = false, (*(byte *)(param_2 + 0x36) & 0xf8) == 0x18)) {
    bVar11 = true;
  }
  piVar2 = (int *)*param_1;
  fVar3 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0x10);
  while (piVar2 != (int *)0x0) {
    iVar13 = *piVar2;
    piVar2 = (int *)piVar2[1];
    if ((*(short *)(iVar13 + 0x2c) != DAT_00b7cd78) && ((*(byte *)(iVar13 + 0x1c) & 1) != 0)) {
      *(short *)(iVar13 + 0x2c) = DAT_00b7cd78;
      if (*(int *)(iVar13 + 0x14) == 0) {
        pfVar14 = (float *)(iVar13 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar13 + 0x14) + 0x30);
      }
      fVar4 = *pfVar14;
      fVar5 = pfVar14[1];
      fVar6 = pfVar14[2];
      if ((((param_3 < fVar4) && (fVar4 < param_5)) && (param_4 < fVar5)) && (fVar5 < param_6)) {
        iVar17 = *(int *)(param_2 + 0x14);
        iVar18 = iVar17 + 0x30;
        if (iVar17 == 0) {
          iVar18 = param_2 + 4;
        }
        iVar15 = iVar17 + 0x30;
        if (0.0 <= fVar6 - *(float *)(iVar18 + 8)) {
          if (iVar17 == 0) {
            iVar15 = param_2 + 4;
          }
          fVar8 = fVar6 - *(float *)(iVar15 + 8);
        }
        else {
          if (iVar17 == 0) {
            iVar15 = param_2 + 4;
          }
          fVar8 = -(fVar6 - *(float *)(iVar15 + 8));
        }
        if (fVar8 < 6.0) {
          iVar18 = iVar17 + 0x30;
          if (iVar17 == 0) {
            iVar18 = param_2 + 4;
            puVar16 = (undefined4 *)(param_2 + 4);
          }
          else {
            puVar16 = (undefined4 *)(iVar17 + 0x30);
          }
          fVar19 = (float10)FUN_00412a80(*puVar16,*(undefined4 *)(iVar18 + 4),
                                         *(undefined4 *)(iVar17 + 0x10),
                                         *(undefined4 *)(iVar17 + 0x14),fVar4,fVar5);
          iVar18 = *(int *)(param_2 + 0x14) + 0x30;
          if (*(int *)(param_2 + 0x14) == 0) {
            iVar18 = param_2 + 4;
          }
          iVar17 = FUN_0041ccb0(auStack_24);
          fVar8 = fVar6 - ((float)fVar19 * *(float *)(iVar17 + 8) + *(float *)(iVar18 + 8));
          if (fVar8 < 0.0) {
            fVar8 = -fVar8;
          }
          if (fVar8 < 3.0) {
            iVar18 = *(int *)(param_2 + 0x14);
            pfVar14 = (float *)(iVar18 + 0x30);
            if (iVar18 == 0) {
              pfVar14 = (float *)(param_2 + 4);
            }
            fVar6 = fVar6 - pfVar14[2];
            fVar5 = fVar5 - pfVar14[1];
            fVar4 = fVar4 - *pfVar14;
            cVar12 = *(char *)(param_2 + 0x3b9);
            fVar8 = fVar4 * *(float *)(iVar18 + 0x10) +
                    fVar6 * *(float *)(iVar18 + 0x18) + fVar5 * *(float *)(iVar18 + 0x14);
            if (((((cVar12 == '\0') || (cVar12 == '\x04')) ||
                 ((cVar12 == '\x01' || (cVar12 == '\x06')))) &&
                ((iVar18 = FUN_0056e210(0xffffffff), iVar13 != iVar18 ||
                 (*(int *)(&DAT_00b7ce70 + (uint)DAT_00b7cd74 * 400) != param_2)))) &&
               ((fVar3 < fVar8 && (fVar9 = fVar8 - fVar3, fVar9 < fVar7 * 200.0)))) {
              pfVar14 = *(float **)(param_2 + 0x14);
              fVar1 = ABS(fVar4 * *pfVar14 + fVar6 * pfVar14[2] + fVar5 * pfVar14[1]);
              if (*(int *)(param_2 + 0x590) == 9) {
                fStack_84 = fStack_84 * 1.6;
              }
              if ((fVar1 < fStack_84 + 0.5 != (fVar1 == fStack_84 + 0.5)) && (fVar9 < 13.0)) {
                fVar1 = fVar9 - 1.0;
                fVar10 = fVar1;
                if (fVar1 < 0.0) {
                  fVar10 = 0.0;
                }
                if (1.0 <= fVar10 * 0.07692308 * param_8) {
                  fVar10 = fVar1;
                  if (fVar1 < 0.0) {
                    fVar10 = 0.0;
                  }
                  fVar10 = fVar10 * 0.07692308 * param_8;
                }
                else {
                  fVar10 = 1.0;
                }
                if (fVar10 <= *param_7) {
                  fVar10 = fVar1;
                  if (fVar1 < 0.0) {
                    fVar10 = 0.0;
                  }
                  if (1.0 <= fVar10 * 0.07692308 * param_8) {
                    if (fVar1 < 0.0) {
                      fVar1 = 0.0;
                    }
                    fVar1 = fVar1 * 0.07692308 * param_8;
                  }
                  else {
                    fVar1 = 1.0;
                  }
                }
                else {
                  fVar1 = *param_7;
                }
                *param_7 = fVar1;
                *(byte *)(param_2 + 0x3db) = *(byte *)(param_2 + 0x3db) | 2;
                if (fVar9 < 4.0) {
                  *(undefined1 *)(param_2 + 0x3bb) = 1;
                  *(int *)(param_2 + 0x3bc) = DAT_00b7cb84 + 4000;
                }
                if (fVar9 < 2.5) {
                  *(undefined1 *)(param_2 + 0x3bb) = 0x18;
                  *(int *)(param_2 + 0x3bc) = DAT_00b7cb84 + 4000;
                }
              }
            }
            if ((*(byte *)(iVar13 + 0x36) & 7) == 3) {
              iVar18 = FUN_0056e0d0(0xffffffff,0);
              if ((param_2 == iVar18) && (*(int *)(param_2 + 0x514) != 0)) {
                iVar18 = *(int *)(param_2 + 0x14) + 0x30;
                if (*(int *)(param_2 + 0x14) == 0) {
                  iVar18 = param_2 + 4;
                }
                if (*(int *)(iVar13 + 0x14) == 0) {
                  iVar13 = iVar13 + 4;
                }
                else {
                  iVar13 = *(int *)(iVar13 + 0x14) + 0x30;
                }
                FUN_0040fe60(auStack_18,iVar13,iVar18);
                fVar19 = (float10)FUN_00406da0();
                if (fVar19 < (float10)49.0) {
                  FUN_004ae1a0(param_2);
                  uStack_4 = 0;
                  FUN_004ab420(auStack_3c,0);
                  uStack_4 = 0xffffffff;
                  FUN_004ae270();
                }
              }
              if ((bVar11) && (fVar7 != 0.0)) {
                iVar13 = -1;
                if (0.0 <= fVar8) {
                  iVar13 = 1;
                }
                iVar18 = -1;
                if (0.0 <= fVar7) {
                  iVar18 = 1;
                }
                if ((((iVar13 == iVar18) && (fVar3 < ABS(fVar8))) &&
                    (fVar19 = (float10)FUN_00406d10(fVar7), (float10)0.05 < fVar19)) &&
                   ((ABS(fVar8) - fVar3 < ABS(fVar7) * 50.0 &&
                    (pfVar14 = *(float **)(param_2 + 0x14),
                    fVar4 = ABS(fVar4 * *pfVar14 + fVar6 * pfVar14[2] + fVar5 * pfVar14[1]),
                    fVar4 < fStack_84 + 0.35 != (fVar4 == fStack_84 + 0.35))))) {
                  FUN_004ae1a0(param_2);
                  uStack_4 = 1;
                  FUN_004ab420(auStack_54,0);
                  if ((*(int *)(param_2 + 0x460) != 0) && (cVar12 = FUN_005df8f0(), cVar12 != '\0'))
                  {
                    thunk_FUN_0156fc20(2);
                  }
                  uStack_4 = 0xffffffff;
                  FUN_004ae270();
                }
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return;
}

