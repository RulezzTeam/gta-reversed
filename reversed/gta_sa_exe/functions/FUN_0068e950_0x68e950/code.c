/*
 * Decompiled function
 * Entry address: 0x68e950
 * Signature: undefined FUN_0068e950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_00562fb0 @ 0x562fb0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005dde80 @ 0x5dde80 | (global)
 * CALLEE: FUN_00600ee0 @ 0x600ee0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_004082c0 @ 0x4082c0 | (global)
 * CALLEE: FUN_004b8cc0 @ 0x4b8cc0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_0068c3c0 @ 0x68c3c0 | (global)
 * CALLEE: FUN_0068c6e0 @ 0x68c6e0 | (global)
 * CALLEE: thunk_FUN_01561070 @ 0x420e70 | (global)
 * CALLEE: FUN_004018f2 @ 0x4018f2 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006217d0 @ 0x6217d0 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_006402f0 @ 0x6402f0 | (global)
 * CALLEE: FUN_00640340 @ 0x640340 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0063cc30 @ 0x63cc30 | (global)
 * CALLEE: FUN_005e06e0 @ 0x5e06e0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_00401331 @ 0x401331 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: char | char
 */

undefined4 FUN_0068e950(int param_1)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  uint uStack_48;
  undefined1 auStack_30 [36];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar12 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00847116;
  pvStack_c = ExceptionList;
  uStack_48 = 200;
  ExceptionList = &pvStack_c;
  if (*(int *)(in_ECX + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    cVar5 = FUN_005df8f0();
    if (cVar5 != '\0') {
      ExceptionList = pvStack_c;
      return 0;
    }
    iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x598);
    if (iVar7 == 6) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (iVar7 == 0x12) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (iVar7 == 0x13) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (0x17 < iVar7) {
      ExceptionList = pvStack_c;
      return 0;
    }
    if (*(char *)(*(int *)(in_ECX + 0xc) + 0x484) == '\x02') {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  iVar7 = FUN_0056e210(0xffffffff);
  if (*(int **)(iVar7 + 0x480) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = **(int **)(iVar7 + 0x480);
  }
  if (*(int *)(iVar7 + 0x2c) != 0) {
    iVar7 = param_1;
    FUN_0056e230(0xffffffff,param_1);
    cVar5 = FUN_00562fb0(iVar7);
    if ((cVar5 != '\0') &&
       (cVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0), cVar5 != '\0')) {
      ExceptionList = pvStack_c;
      return 0;
    }
  }
  if (DAT_00b72994 == '\0') {
    ExceptionList = pvStack_c;
    return 0;
  }
  iVar7 = *(int *)(in_ECX + 0x10);
  iVar9 = *(int *)(iVar7 + 0x7a8);
  if ((*(char *)(iVar7 + 0x7c0) == '\0') &&
     ((iVar9 == 0 || (*(float *)(iVar9 + 0x540) < 0.0 != (*(float *)(iVar9 + 0x540) == 0.0))))) {
    *(undefined1 *)(iVar7 + 0x7c0) = 1;
    FUN_005dde80(0);
    if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
      uStack_48 = 0x2c0;
    }
  }
  if (*(float *)(param_1 + 0x540) < 0.0 == (*(float *)(param_1 + 0x540) == 0.0)) {
    if ((*(int *)(in_ECX + 0xc) == 0) ||
       (fVar2 = *(float *)(*(int *)(in_ECX + 0xc) + 0x540), fVar2 < 0.0 != (fVar2 == 0.0))) {
      iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if ((iVar7 == 1000) ||
         ((((iVar7 = FUN_0068c3c0(param_1,1), iVar7 != 0 &&
            (cVar5 = FUN_0068c6e0(iVar7), cVar5 != '\0')) ||
           (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 == 700)) ||
          (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 == 0x2bd))))
      goto LAB_0068f53c;
      if (*(int *)(param_1 + 0x58c) == 0) {
LAB_0068f4fe:
        if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) goto LAB_0068f534;
      }
      else if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
        if (*(char *)(in_ECX + 0x1a) == '\0') {
          uStack_48 = (*(char *)(*(int *)(in_ECX + 0x10) + 0x7c0) != '\0') + 700;
          goto LAB_0068f53c;
        }
        goto LAB_0068f4fe;
      }
      iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
      if (((iVar7 != 0x2c5) || (iVar9 == 0)) ||
         ((*(float *)(iVar9 + 0x540) < 0.0 != (*(float *)(iVar9 + 0x540) == 0.0) ||
          ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0)))) goto LAB_0068f534;
    }
    else {
      if (*(char *)(*(int *)(in_ECX + 0x10) + 0x7c0) == '\0') {
        uStack_48 = 1000;
        if ((((*(uint *)(iVar9 + 0x46c) & 0x100) != 0) || (iVar7 = FUN_00600ee0(0x2bd), iVar7 != 0))
           && ((iVar7 = *(int *)(param_1 + 0x58c), iVar7 != 0 && (*(char *)(in_ECX + 0x1a) == '\0'))
              )) {
          if ((*(uint *)(param_1 + 0x46c) & 0x100) == 0) {
            uStack_48 = 700;
          }
          else {
            if ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0) {
              iVar9 = *(int *)(iVar7 + 0x14) + 0x30;
              if (*(int *)(iVar7 + 0x14) == 0) {
                iVar9 = iVar7 + 4;
              }
              iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
              if (iVar7 == 0) {
                iVar7 = *(int *)(in_ECX + 0xc) + 4;
              }
              else {
                iVar7 = iVar7 + 0x30;
              }
              FUN_0040fe60(auStack_30,iVar7,iVar9);
              fVar15 = (float10)FUN_004082c0();
              if (fVar15 < (float10)60.0) {
                uStack_48 = 0x3fe;
                goto LAB_0068f2a1;
              }
            }
            uStack_48 = 0x2c5;
          }
        }
      }
      else {
        if ((*(int *)(param_1 + 0x58c) != 0) && ((*(uint *)(param_1 + 0x46c) & 0x100) != 0)) {
          pbVar1 = (byte *)(*(int *)(param_1 + 0x58c) + 0x42d);
          *pbVar1 = *pbVar1 | 0x80;
        }
        iVar7 = *(int *)(in_ECX + 0xc);
        if (((*(uint *)(iVar7 + 0x46c) & 0x100) == 0) || (*(int *)(iVar7 + 0x58c) == 0)) {
          if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) ||
             (iVar13 = *(int *)(param_1 + 0x58c), iVar13 == 0)) {
            if ((*(char *)(in_ECX + 0x1a) == '\0') && (*(int *)(param_1 + 0x58c) != 0)) {
              iVar13 = *(int *)(param_1 + 0x14);
              iVar9 = iVar13 + 0x30;
              if (iVar13 == 0) {
                iVar9 = param_1 + 4;
              }
              if (*(int *)(iVar7 + 0x14) == 0) {
                iVar7 = iVar7 + 4;
              }
              else {
                iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
              }
              FUN_0040fe60(auStack_30,iVar7,iVar9);
              fVar15 = (float10)FUN_00406da0();
              if (fVar15 <= (float10)625.0) {
                iVar7 = iVar13 + 0x30;
                if (iVar13 == 0) {
                  iVar7 = param_1 + 4;
                }
                iVar9 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
                if (iVar9 == 0) {
                  iVar9 = *(int *)(param_1 + 0x58c) + 4;
                }
                else {
                  iVar9 = iVar9 + 0x30;
                }
                FUN_0040fe60(auStack_30,iVar9,iVar7);
                fVar15 = (float10)FUN_00406da0();
                if (fVar15 <= (float10)250.0) goto LAB_0068f2a1;
              }
              iVar7 = FUN_0068c3c0(param_1,0);
              if (iVar7 != 0) {
                cVar5 = FUN_0068c6e0(iVar7);
                uStack_48 = 1000;
                if (cVar5 != '\0') goto LAB_0068f2a1;
              }
              uStack_48 = 0x2bd;
            }
          }
          else {
            iVar8 = *(int *)(iVar13 + 0x14) + 0x30;
            if (*(int *)(iVar13 + 0x14) == 0) {
              iVar8 = iVar13 + 4;
            }
            if (*(int *)(iVar7 + 0x14) == 0) {
              iVar7 = iVar7 + 4;
            }
            else {
              iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
            }
            FUN_0040fe60(auStack_30,iVar7,iVar8);
            fVar15 = (float10)FUN_00406da0();
            if (((iVar9 == 0) ||
                (*(float *)(iVar9 + 0x540) < 0.0 != (*(float *)(iVar9 + 0x540) == 0.0))) ||
               ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0)) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            if (fVar15 <= (float10)225.0) {
              fVar14 = (float10)16.0;
              if (*(int *)(iVar13 + 0x590) == 9) {
                fVar14 = (float10)5.0;
              }
              if ((*(char *)(iVar13 + 0x3ba) == '7') || (*(char *)(iVar13 + 0x3ba) == '6')) {
                if (fVar15 < fVar14) {
                  uStack_48 = 1000;
                }
              }
              else {
                uStack_48 = 1000;
              }
            }
            else if (bVar4) {
              uStack_48 = 0x2d4;
            }
          }
        }
        else {
          fVar2 = *(float *)(*(int *)(iVar7 + 0x58c) + 0x4c0);
          if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) {
            fVar15 = (float10)FUN_004082c0();
            if ((float10)0.2 <= fVar15) {
              if ((((*(int *)(param_1 + 0x58c) != 0) && (*(char *)(in_ECX + 0x1a) == '\0')) &&
                  (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 != 0x2bd)) &&
                 (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 != 700)) {
                iVar9 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
                iVar7 = iVar9 + 0x30;
                if (iVar9 == 0) {
                  iVar7 = *(int *)(param_1 + 0x58c) + 4;
                }
                iVar13 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
                iVar9 = *(int *)(iVar13 + 0x14);
                if (iVar9 == 0) {
                  iVar9 = iVar13 + 4;
                }
                else {
                  iVar9 = iVar9 + 0x30;
                }
                FUN_0040fe60(auStack_30,iVar9,iVar7);
                fVar15 = (float10)FUN_00406da0();
                fVar14 = (float10)FUN_004082c0();
                if (((float10)0.2 <= fVar14) || (400.0 < (float)fVar15)) {
                  uStack_48 = (*(char *)(*(int *)(in_ECX + 0x10) + 0x7c0) != '\0') + 700;
                }
              }
            }
            else {
              iVar13 = *(int *)(param_1 + 0x14) + 0x30;
              if (*(int *)(param_1 + 0x14) == 0) {
                iVar13 = param_1 + 4;
              }
              if (*(int *)(iVar7 + 0x14) == 0) {
                iVar8 = iVar7 + 4;
              }
              else {
                iVar8 = *(int *)(iVar7 + 0x14) + 0x30;
              }
              FUN_0040fe60(auStack_30,iVar8,iVar13);
              fVar15 = (float10)FUN_00406da0();
              if (fVar15 < (float10)36.0) goto LAB_0068ef56;
              if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0x46c) & 0x100) == 0)) {
                iVar13 = *(int *)(iVar9 + 0x14) + 0x30;
                if (*(int *)(iVar9 + 0x14) == 0) {
                  iVar13 = iVar9 + 4;
                }
                if (*(int *)(iVar7 + 0x14) == 0) {
                  iVar7 = iVar7 + 4;
                }
                else {
                  iVar7 = *(int *)(iVar7 + 0x14) + 0x30;
                }
                FUN_0040fe60(auStack_30,iVar7,iVar13);
                fVar15 = (float10)FUN_00406da0();
                if (fVar15 < (float10)36.0) goto LAB_0068ef56;
              }
            }
          }
          else {
            iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
            if ((iVar7 == 0x2d4) ||
               (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 == 0x3fe)) {
              fVar15 = (float10)FUN_004082c0();
              if ((float10)0.12 <= fVar15) {
                *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
              }
              else {
                fVar3 = *(float *)(in_ECX + 0x14) - DAT_00b7cb5c * 0.02;
                *(float *)(in_ECX + 0x14) = fVar3;
                if ((fVar3 < 0.0 != (fVar3 == 0.0)) && (iVar7 = FUN_004b8cc0(), iVar7 != 0x24)) {
                  iVar9 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
                  iVar7 = iVar9 + 0x30;
                  if (iVar9 == 0) {
                    iVar7 = *(int *)(param_1 + 0x58c) + 4;
                  }
                  iVar13 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
                  iVar9 = *(int *)(iVar13 + 0x14);
                  if (iVar9 == 0) {
                    iVar9 = iVar13 + 4;
                  }
                  else {
                    iVar9 = iVar9 + 0x30;
                  }
                  FUN_0040fe60(auStack_30,iVar9,iVar7);
                  fVar15 = (float10)FUN_00406da0();
                  if (fVar15 < (float10)225.0) {
                    uStack_48 = 1000;
                    iVar7 = FUN_0068c3c0(param_1,0);
                    if (iVar7 != 0) {
                      FUN_0068c6e0(iVar7);
                    }
                  }
                }
              }
            }
            else {
              iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
              if ((iVar7 == 0x2c5) &&
                 (((iVar9 == 0 ||
                   (*(float *)(iVar9 + 0x540) < 0.0 != (*(float *)(iVar9 + 0x540) == 0.0))) ||
                  ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0)))) {
                uStack_48 = 0x2d4;
              }
            }
          }
          if (fVar2 < 250.0) {
LAB_0068ef56:
            thunk_FUN_01561070(param_1);
            uVar10 = FUN_004018f2();
            return uVar10;
          }
        }
      }
LAB_0068f2a1:
      if ((*(int *)(param_1 + 0x58c) != 0) && (*(int *)(*(int *)(param_1 + 0x58c) + 0x590) == 9)) {
        iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
        if ((iVar7 == 0x2d4) && ((uStack_48 == 200 || (uStack_48 == 0x2d4)))) {
          iVar9 = *(int *)(*(int *)(param_1 + 0x58c) + 0x14);
          iVar7 = iVar9 + 0x30;
          if (iVar9 == 0) {
            iVar7 = *(int *)(param_1 + 0x58c) + 4;
          }
          iVar9 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
          if (iVar9 == 0) {
            iVar9 = *(int *)(in_ECX + 0xc) + 4;
          }
          else {
            iVar9 = iVar9 + 0x30;
          }
          FUN_0040fe60(auStack_30,iVar9,iVar7);
          fVar15 = (float10)FUN_004082c0();
          if ((float10)60.0 <= fVar15) goto LAB_0068f343;
          uStack_48 = 0x3fe;
        }
        else {
LAB_0068f343:
          if ((uStack_48 != 0x3fe) &&
             (iVar7 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), iVar7 != 0x3fe))
          goto LAB_0068f53c;
        }
        if (((*(uint *)(*(int *)(in_ECX + 0xc) + 0x46c) & 0x100) == 0) ||
           (*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) == 0)) {
          *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) =
               *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) & 7 | 0x18;
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3ba) = 0x37;
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3d0) = 0x14;
          *(float *)(*(int *)(param_1 + 0x58c) + 0x3c8) =
               (float)*(byte *)(*(int *)(param_1 + 0x58c) + 0x3d0);
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3b9) = 2;
          *(undefined4 *)(*(int *)(param_1 + 0x58c) + 0x41c) = *(undefined4 *)(in_ECX + 0xc);
        }
        else {
          *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) =
               *(byte *)(*(int *)(param_1 + 0x58c) + 0x36) & 7 | 0x18;
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3ba) = 0x35;
          uVar6 = FUN_00821b40();
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3d0) = uVar6;
          *(float *)(*(int *)(param_1 + 0x58c) + 0x3c8) =
               (float)*(byte *)(*(int *)(param_1 + 0x58c) + 0x3d0);
          *(undefined1 *)(*(int *)(param_1 + 0x58c) + 0x3b9) = 2;
          *(undefined4 *)(*(int *)(param_1 + 0x58c) + 0x41c) =
               *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x58c);
        }
      }
    }
  }
  else {
LAB_0068f534:
    uStack_48 = 0x516;
  }
LAB_0068f53c:
  iVar7 = *(int *)(in_ECX + 0xc);
  if ((((iVar7 != 0) && ((*(uint *)(iVar7 + 0x46c) & 0x100) != 0)) &&
      (iVar9 = *(int *)(iVar7 + 0x58c), iVar9 != 0)) && (*(char *)(iVar9 + 0x484) != '\0')) {
    iVar13 = *(int *)(param_1 + 0x14) + 0x30;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar13 = param_1 + 4;
    }
    iVar8 = *(int *)(*(int *)(iVar7 + 0x58c) + 0x14);
    if (iVar8 == 0) {
      iVar8 = *(int *)(iVar7 + 0x58c) + 4;
    }
    else {
      iVar8 = iVar8 + 0x30;
    }
    FUN_0040fe60(auStack_30,iVar8,iVar13);
    fVar15 = (float10)FUN_004082c0();
    if ((fVar15 < (float10)60.0) && (param_1 = 0, *(char *)(iVar9 + 0x488) != '\0')) {
      iVar7 = 0x464;
      do {
        iVar9 = *(int *)(iVar7 + *(int *)(*(int *)(in_ECX + 0xc) + 0x58c));
        if (((iVar9 != 0) && ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0)) &&
           (iVar9 = FUN_00600ee0(0x3fe), iVar9 == 0)) {
          iVar9 = FUN_0061a5a0(0x44);
          uStack_4 = 1;
          if (iVar9 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = FUN_006217d0(iVar12,0,0x428c0000,0x46,8,0);
          }
          uStack_4 = 0xffffffff;
          FUN_00681af0(uVar10,3,0);
        }
        param_1 = param_1 + 1;
        iVar7 = iVar7 + 4;
      } while (param_1 < (int)(uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) + 0x488));
    }
  }
  if (((uStack_48 == 200) ||
      (cVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(iVar12,1,0), cVar5 == '\0')) ||
     ((*(int **)(in_ECX + 8) != (int *)0x0 &&
      (uVar11 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))(), uVar11 == uStack_48))))
  goto LAB_0068f9b7;
  if (uStack_48 < 0x2d5) {
    if (uStack_48 != 0x2d4) {
      switch(uStack_48) {
      case 700:
        iVar7 = FUN_0061a5a0(0x50);
        uStack_4 = 7;
        if (iVar7 != 0) {
          FUN_00640340(*(undefined4 *)(iVar12 + 0x58c),0,0);
        }
        break;
      case 0x2bd:
        iVar7 = FUN_0061a5a0(0x50);
        uStack_4 = 6;
        if (iVar7 != 0) {
          FUN_006402f0(*(undefined4 *)(iVar12 + 0x58c));
        }
        break;
      default:
        goto switchD_0068f6f8_caseD_2be;
      case 0x2c0:
        iVar7 = FUN_0061a5a0(0x34);
        uStack_4 = 10;
        if (iVar7 != 0) {
          FUN_0063b8c0(*(undefined4 *)(iVar12 + 0x58c),0,0,1,0);
        }
        break;
      case 0x2c5:
        iVar7 = FUN_0061a5a0(0x60);
        uStack_4 = 8;
        if (iVar7 != 0) {
          FUN_0063c340(*(undefined4 *)(iVar12 + 0x58c),0,0);
        }
      }
      goto LAB_0068f9b7;
    }
    if (*(int *)(iVar12 + 0x58c) != 0) {
      if (((*(uint *)(*(int *)(in_ECX + 0xc) + 0x46c) & 0x100) == 0) ||
         (*(int *)(*(int *)(in_ECX + 0xc) + 0x58c) == 0)) {
        iVar7 = FUN_0061a5a0(0x2c);
        uStack_4 = 4;
        if (iVar7 != 0) {
          FUN_0063cc30(*(undefined4 *)(iVar12 + 0x58c),*(undefined4 *)(in_ECX + 0xc),0x37,2,
                       0x41a00000);
        }
      }
      else if (*(int *)(*(int *)(iVar12 + 0x58c) + 0x590) == 9) {
        iVar7 = FUN_0061a5a0(0x2c);
        uStack_4 = 2;
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
          FUN_0063cc30(*(undefined4 *)(iVar12 + 0x58c),iVar7,0x35,2,
                       (float)*(byte *)(iVar7 + 0x3d0) + 10.0);
        }
      }
      else {
        iVar7 = FUN_0061a5a0(0x2c);
        uStack_4 = 3;
        if (iVar7 != 0) {
          iVar7 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
          FUN_0063cc30(*(undefined4 *)(iVar12 + 0x58c),iVar7,0x12,2,
                       (float)*(byte *)(iVar7 + 0x3d0) + 10.0);
        }
      }
      goto LAB_0068f9b7;
    }
  }
  else {
    if (uStack_48 == 1000) {
      iVar12 = FUN_0061a5a0(0x38);
      uStack_4 = 5;
      if (iVar12 != 0) {
        FUN_00620e30(*(undefined4 *)(in_ECX + 0xc),0xffffffff,0,0,0,1);
      }
    }
    else {
      if (uStack_48 != 0x3fe) {
        if (uStack_48 == 0x516) {
          if (*(int *)(in_ECX + 0xc) != 0) {
            FUN_005e06e0();
          }
          goto LAB_0068f9b7;
        }
        goto switchD_0068f6f8_caseD_2be;
      }
      iVar12 = FUN_0061a5a0(0x44);
      uStack_4 = 9;
      if (iVar12 != 0) {
        FUN_006217d0(*(undefined4 *)(in_ECX + 0xc),0,0x428c0000,0x46,8,0);
      }
    }
    uStack_4 = 0xffffffff;
    FUN_005e6280(0x16);
  }
switchD_0068f6f8_caseD_2be:
LAB_0068f9b7:
  uVar10 = FUN_00401331();
  return uVar10;
}

