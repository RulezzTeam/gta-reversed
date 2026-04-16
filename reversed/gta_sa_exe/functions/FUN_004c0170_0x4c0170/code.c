/*
 * Decompiled function
 * Entry address: 0x4c0170
 * Signature: undefined FUN_004c0170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004adbf0 @ 0x4adbf0 | (global)
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004bf9b0 @ 0x4bf9b0 | (global)
 * CALLEE: FUN_004b3a20 @ 0x4b3a20 | (global)
 * CALLEE: FUN_00602590 @ 0x602590 | (global)
 * CALLEE: FUN_004abca0 @ 0x4abca0 | (global)
 * CALLEE: FUN_004b9ff0 @ 0x4b9ff0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006225f0 @ 0x6225f0 | (global)
 * CALLEE: FUN_005e4500 @ 0x5e4500 | (global)
 * CALLEE: FUN_004b3fc0 @ 0x4b3fc0 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006786c0 @ 0x6786c0 | (global)
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00620780 @ 0x620780 | (global)
 * CALLEE: FUN_00620660 @ 0x620660 | (global)
 * CALLEE: FUN_006202c0 @ 0x6202c0 | (global)
 * CALLEE: FUN_004b1b60 @ 0x4b1b60 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004b1c10 @ 0x4b1c10 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_0049eb00 @ 0x49eb00 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: float10 | float10
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_004c0170(int *param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  int *in_ECX;
  uint uVar12;
  bool bVar13;
  float10 fVar14;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083b66a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar3 = FUN_005e0170();
  if (cVar3 == '\0') goto LAB_004c0bb4;
  iVar9 = param_1[5];
  iVar6 = param_1[7];
  if ((char)param_1[3] == '\0') {
    bVar13 = false;
    if ((in_ECX[3] != 0) || (in_ECX[2] != 0)) {
      piVar8 = (int *)in_ECX[3];
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)in_ECX[2];
      }
      iVar6 = (**(code **)(*piVar8 + 4))();
      if (iVar6 == 9) {
        iVar6 = in_ECX[3];
        if (iVar6 == 0) {
          iVar6 = in_ECX[2];
        }
        cVar3 = FUN_004adbf0(iVar6);
        if (cVar3 != '\0') {
          bVar13 = true;
        }
      }
    }
    iVar6 = FUN_00681740(0x3ee);
    if (((iVar6 != 0) || (cVar3 = FUN_005df8f0(), cVar3 != '\0')) || (bVar13)) goto LAB_004c0bb4;
LAB_004c0236:
    if ((iVar9 != 0) && ((*(byte *)(iVar9 + 0x36) & 7) == 3)) {
      FUN_004bf9b0(param_1,iVar9);
    }
  }
  else {
    FUN_004b3a20(*in_ECX);
    uStack_4c = uStack_4c & 0xffffff00;
    uStack_54 = uStack_54 & 0xffffff00;
    uStack_50 = 0;
    if ((iVar6 == 0x31) || (iVar6 == 0x32)) {
      FUN_00602590(0xf,*in_ECX);
    }
    iVar7 = *in_ECX;
    uVar12 = *(uint *)(iVar7 + 0x46c) >> 8 & 1;
    if (((uVar12 == 0) || (iVar2 = *(int *)(iVar7 + 0x58c), iVar2 == 0)) ||
       ((*(int *)(iVar2 + 0x590) != 9 && (*(int *)(iVar2 + 0x594) != 2)))) {
      if (((((char)param_1[0x10] == '\0') || ((char)param_1[3] == '\0')) &&
          (1.0 <= *(float *)(iVar7 + 0x540))) &&
         ((uVar12 == 0 || ((*(byte *)((int)param_1 + 0x25) & 2) == 0)))) {
        if (iVar9 == 0) goto LAB_004c0bb4;
        if (0x2e < iVar6) {
          if (((uVar12 == 0) && (param_1[0xb] != 0xbf)) &&
             ((param_1[0xb] != 0xc0 && (((iVar6 == 0x31 || (iVar6 == 0x32)) || (iVar6 == 0x36))))))
          {
            iVar6 = FUN_0061a5a0(0x18);
            uStack_4 = 5;
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_006786c0(param_1[0xb],param_1[10],
                                   (-(uint)(*(int *)(*in_ECX + 0x480) != 0) & 0xfffffe0c) + 1000);
            }
            in_ECX[8] = iVar6;
            bVar4 = *(byte *)(iVar9 + 0x36) & 7;
            uStack_4 = 0xffffffff;
            if (((bVar4 == 2) ||
                (((bVar4 == 3 && ((*(uint *)(iVar9 + 0x46c) & 0x100) != 0)) &&
                 (iVar9 = *(int *)(iVar9 + 0x58c), iVar9 != 0)))) && (iVar9 != 0)) {
              FUN_004b1b60(iVar9);
              uStack_4 = 6;
              FUN_004ab420(auStack_24,0);
              uStack_4 = 0xffffffff;
              FUN_004b1c10();
            }
          }
          goto LAB_004c0bb4;
        }
        if (uVar12 == 0) {
          param_3 = (int *)0x0;
          if (((*(byte *)(iVar9 + 0x36) & 7) == 3) &&
             (iVar7 = FUN_00681720(), param_3 = (int *)iVar9, iVar7 != 0)) {
            piVar8 = (int *)FUN_00681720();
            iVar7 = (**(code **)(*piVar8 + 0x10))();
            if (iVar7 == 0x403) {
              iVar6 = FUN_0061a5a0(0x20);
              uStack_4 = 1;
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00681720();
                iVar6 = FUN_006225f0(0,iVar9,*(undefined4 *)(iVar6 + 0x10));
              }
              uStack_4 = 0xffffffff;
              in_ECX[8] = iVar6;
              FUN_005e4500(0x38);
              goto LAB_004c0bb4;
            }
          }
          if (param_1[0xb] == 0xbf) {
            FUN_004b3fc0(*in_ECX,0);
          }
          if ((((iVar6 == 0x29) || (iVar6 == 0x2a)) || (iVar6 == 0x11)) &&
             ((iVar9 = FUN_00600f70(), iVar9 == 0 ||
              (iVar9 = FUN_00600f70(), *(char *)(iVar9 + 0x10) != '\x05')))) {
            piVar8 = *(int **)(*(int *)(*in_ECX + 0x47c) + 4);
            if ((piVar8 == (int *)0x0) || (iVar9 = (**(code **)(*piVar8 + 0x10))(), iVar9 != 0x107))
            {
              iVar9 = FUN_0061a5a0(0x1c);
              uStack_4 = 2;
              if (iVar9 == 0) goto LAB_004c0620;
              iVar6 = FUN_006202c0(param_3,iVar6 == 0x11);
              goto LAB_004c0622;
            }
            FUN_00620660(*in_ECX,param_3,CONCAT31((int3)((uint)iVar6 >> 8),iVar6 == 0x11));
          }
          else if ((*(byte *)((int)param_1 + 0x25) & 2) == 0) {
            iVar6 = param_1[0xb];
            if ((iVar6 != 0xbf) && (iVar6 != 0xc0)) {
              iVar6 = FUN_004d3a60(param_1[10],iVar6);
              if ((*(ushort *)(iVar6 + 10) >> 10 & 1) == 0) {
                iVar6 = FUN_0061a5a0(0x28);
                uStack_4 = 4;
                if (iVar6 == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar9 = param_1[9];
                  iVar6 = param_1[8];
                  uVar10 = FUN_00821b40();
                  iVar6 = FUN_00620780(param_3,iVar6,(char)iVar9,uVar10);
                }
                in_ECX[8] = iVar6;
                bVar4 = *(byte *)((int)param_1 + 0x25);
                iVar9 = param_1[10];
                *(int *)(iVar6 + 0x10) = param_1[0xb];
                *(int *)(iVar6 + 0x14) = iVar9;
                *(byte *)(iVar6 + 0xd) = bVar4 >> 2 & 1;
                goto LAB_004c0625;
              }
              if ((*(byte *)((int)param_1 + 0x25) & 4) == 0) {
                iVar6 = param_1[0xb];
                if ((iVar6 < 0x1c) || (0x1f < iVar6)) {
                  iVar6 = FUN_004d4610(*(undefined4 *)(*in_ECX + 0x18),param_1[10],iVar6,
                                       param_1[0xc]);
                  *(int *)(iVar6 + 0x24) = param_1[0xd];
                  FUN_004cea80(0);
                  *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) | 4;
                }
                else {
                  iVar6 = FUN_004d68b0(*(undefined4 *)(*in_ECX + 0x18),iVar6);
                  if (iVar6 == 0) {
                    iVar6 = FUN_004d3aa0(*(undefined4 *)(*in_ECX + 0x18),param_1[10],param_1[0xb]);
                  }
                  *(undefined4 *)(iVar6 + 0x18) = 0;
                  *(int *)(iVar6 + 0x1c) = param_1[0xc];
                  *(int *)(iVar6 + 0x24) = param_1[0xd];
                  FUN_004cea80(0);
                  *(byte *)((int)param_1 + 0x25) = *(byte *)((int)param_1 + 0x25) | 4;
                }
              }
            }
          }
          else {
            iVar6 = FUN_0061a5a0(0x18);
            uStack_4 = 3;
            if (iVar6 == 0) {
LAB_004c0620:
              iVar6 = 0;
            }
            else {
              iVar6 = param_1[10];
              iVar9 = param_1[0xb];
              uVar10 = FUN_00821b40();
              iVar6 = FUN_006786c0(iVar9,iVar6,uVar10);
            }
LAB_004c0622:
            in_ECX[8] = iVar6;
LAB_004c0625:
            uStack_4 = 0xffffffff;
          }
        }
        bVar13 = false;
        if ((in_ECX[3] != 0) || (in_ECX[2] != 0)) {
          piVar8 = (int *)in_ECX[3];
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)in_ECX[2];
          }
          iVar6 = (**(code **)(*piVar8 + 4))();
          if (iVar6 == 9) {
            iVar6 = in_ECX[3];
            if (iVar6 == 0) {
              iVar6 = in_ECX[2];
            }
            cVar3 = FUN_004adbf0(iVar6);
            if (cVar3 != '\0') {
              bVar13 = true;
            }
          }
        }
        iVar6 = FUN_00681740(0x3ee);
        if ((((iVar6 == 0) && (cVar3 = FUN_005df8f0(), cVar3 == '\0')) && (!bVar13)) &&
           ((iVar6 = (**(code **)(*param_1 + 0x28))(), iVar6 != 0 &&
            (iVar6 = (**(code **)(*param_1 + 0x28))(), (*(byte *)(iVar6 + 0x36) & 7) == 3)))) {
          uVar10 = (**(code **)(*param_1 + 0x28))();
          FUN_004bf9b0(param_1,uVar10);
        }
        goto LAB_004c0bb4;
      }
      if (((*(uint *)(iVar7 + 0x46c) & 0x100) == 0) ||
         ((iVar7 = *(int *)(iVar7 + 0x58c), iVar7 == 0 ||
          ((*(int *)(iVar7 + 0x590) != 9 && (*(int *)(iVar7 + 0x594) != 2)))))) {
        if ((param_1[0xb] == 0xbf) || (param_1[0xb] == 0xc0)) {
          if (param_3 != (int *)0x0) {
            iVar7 = (**(code **)(*param_3 + 0x10))();
            if (iVar7 == 0xcf) {
              if ((param_1[7] == 0x36) && (20.0 < (float)param_1[0xf] + (float)param_1[0xe])) {
                uStack_30 = 0;
                uStack_2c = 0;
                uStack_28 = 0x40000000;
                iVar7 = 10;
                do {
                  iVar2 = *(int *)(*in_ECX + 0x14);
                  if (iVar2 == 0) {
                    pfVar11 = (float *)(*in_ECX + 4);
                  }
                  else {
                    pfVar11 = (float *)(iVar2 + 0x30);
                  }
                  fStack_3c = *pfVar11;
                  fStack_38 = pfVar11[1];
                  fStack_34 = pfVar11[2];
                  fVar14 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
                  fStack_3c = (float)(fVar14 + (float10)fStack_3c);
                  fVar14 = (float10)FUN_0041bd90(0xbf000000,0x3f000000);
                  fStack_38 = (float)(fVar14 + (float10)fStack_38);
                  FUN_0049eb00(&fStack_3c,&uStack_30,10,*(undefined4 *)(*in_ECX + 300));
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              iVar7 = param_3[5];
              if ((((iVar7 == 0) || (*(float *)(iVar7 + 0x18) <= 0.5)) ||
                  (*(float *)(iVar7 + 0x1c) < 0.0)) ||
                 (*(float *)(*(int *)(iVar7 + 0x14) + 0x10) <= *(float *)(iVar7 + 0x20))) {
                if ((char)param_3[2] != '\0') {
                  iVar7 = FUN_004d6a70(*(undefined4 *)(*in_ECX + 0x18),0x800);
                  param_1[0xd] = 0x3f800000;
                  param_1[0xc] = 0x40800000;
                  param_1[10] = 0;
                  if (iVar7 == 0) {
LAB_004c097b:
                    param_1[0xb] = 0x24;
                  }
                  else {
                    param_1[0xb] = 0x27;
                  }
                }
              }
              else {
                sVar1 = *(short *)(iVar7 + 0x2c);
                param_1[10] = (int)*(short *)(iVar7 + 0xe);
                param_1[0xb] = (int)sVar1;
LAB_004c0a0e:
                param_1[0xc] = 0x40800000;
                param_1[0xd] = 0x3f800000;
              }
            }
            else {
              iVar7 = (**(code **)(*param_3 + 0x10))();
              if (iVar7 == 0xcd) {
                iVar7 = param_3[3];
                if ((iVar7 == 0) ||
                   (0.5 <= *(float *)(iVar7 + 0x20) / *(float *)(*(int *)(iVar7 + 0x14) + 0x10))) {
                  if ((char)param_3[2] == '\0') {
                    iVar7 = FUN_004d6a70(*(undefined4 *)(*in_ECX + 0x18),0x800);
                    param_1[10] = 0;
                    if (iVar7 == 0) {
                      param_1[0xb] = 0x24;
                    }
                    else {
                      param_1[0xb] = 0x27;
                    }
                    goto LAB_004c0a0e;
                  }
                }
                else {
                  sVar1 = *(short *)(iVar7 + 0x2c);
                  param_1[0xd] = 0x3f800000;
                  param_1[0xc] = 0x40800000;
                  param_1[10] = 0;
                  if (sVar1 != 0x73) goto LAB_004c097b;
                  param_1[0xb] = 0x27;
                }
              }
            }
          }
          if ((param_1[0xb] == 0xbf) || (param_1[0xb] == 0xc0)) {
            FUN_004b3a60(*in_ECX,0);
          }
          iVar7 = param_1[7];
          if (((iVar7 < 0x16) || (0x21 < iVar7)) && (iVar7 != 0x26)) {
            bVar13 = false;
          }
          else {
            bVar13 = true;
          }
          cVar3 = FUN_005df8f0();
          if ((((cVar3 == '\0') && (iVar9 != 0)) && (bVar13)) &&
             (((*(byte *)(iVar9 + 0x36) & 7) == 3 &&
              ((cVar3 = FUN_005df8f0(), cVar3 != '\0' || (*(char *)(iVar9 + 0x484) == '\x02')))))) {
            uVar5 = FUN_006796c0(*in_ECX,&uStack_50,&uStack_54);
            uStack_4c = CONCAT31(uStack_4c._1_3_,uVar5);
          }
        }
        bVar13 = false;
        if ((param_2 != (int *)0x0) && (iVar7 = (**(code **)(*param_2 + 0x10))(), iVar7 == 0x403)) {
          bVar13 = (char)param_2[2] == '\0';
        }
        iStack_40 = FUN_0061a5a0(0x28);
        uStack_4 = 0;
        if (iStack_40 == 0) {
          iVar7 = 0;
        }
        else {
          iStack_44 = param_1[0xc];
          iVar7 = FUN_00630040(iVar6,param_1[10],param_1[0xb],iStack_44,param_1[0xd],bVar13,
                               uStack_4c,uStack_50,uStack_54);
        }
        uStack_4 = 0xffffffff;
        in_ECX[9] = iVar7;
        FUN_00602590(0x1c,*in_ECX);
        piVar8 = *(int **)(*(int *)(*in_ECX + 0x47c) + 4);
        if ((piVar8 != (int *)0x0) &&
           ((iVar7 = (**(code **)(*piVar8 + 0x10))(), iVar7 != 0x107 ||
            (((iVar6 != 0x29 && (iVar6 != 0x2a)) && (iVar6 != 0x11)))))) {
          FUN_00600dc0(0,0);
        }
        uStack_48 = uStack_48 & 0xffffff00;
        FUN_004add60(&uStack_48);
        if (iVar9 != 0) {
          FUN_004b9340(*in_ECX,iVar9,iVar6,uStack_48);
        }
        goto LAB_004c0bb4;
      }
    }
    else if (((*(byte *)((int)param_1 + 0x25) & 2) == 0) && (cVar3 = FUN_004abca0(), cVar3 == '\0'))
    goto LAB_004c0236;
    FUN_004b9ff0(param_1,param_2,param_3);
  }
LAB_004c0bb4:
  FUN_00402307();
  return;
}

