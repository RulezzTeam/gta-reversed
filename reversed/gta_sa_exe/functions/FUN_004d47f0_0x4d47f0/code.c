/*
 * Decompiled function
 * Entry address: 0x4d47f0
 * Signature: undefined FUN_004d47f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ec9d0 @ 0x7ec9d0 | (global)
 * CALLEE: _strncmp @ 0x8214d0 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_004d39b0 @ 0x4d39b0 | (global)
 * CALLEE: FUN_004cf2d0 @ 0x4cf2d0 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: `eh_vector_constructor_iterator' @ 0x821d30 | (global)
 * CALLEE: FUN_004d0c50 @ 0x4d0c50 | (global)
 * CALLEE: FUN_004d0c70 @ 0x4d0c70 | (global)
 * CALLEE: FUN_004d0cd0 @ 0x4d0cd0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004cf4e0 @ 0x4cf4e0 | (global)
 * CALLEE: FUN_004cf2f0 @ 0x4cf2f0 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined2 | undefined2
 * TYPE: bool | bool
 */

void FUN_004d47f0(undefined4 param_1,undefined1 param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  float fVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined *puVar13;
  bool bVar14;
  int iStack_238;
  char cStack_231;
  undefined *puStack_230;
  int *piStack_22c;
  char acStack_228 [4];
  uint uStack_224;
  int *piStack_220;
  int iStack_21c;
  int *piStack_218;
  int iStack_214;
  char *pcStack_210;
  int iStack_20c;
  int iStack_208;
  int *piStack_204;
  undefined *puStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  char acStack_1f0 [4];
  uint uStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [4];
  uint uStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  char acStack_190 [12];
  float fStack_184;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_13c;
  float fStack_12c;
  float fStack_11c;
  int iStack_118;
  char acStack_114 [24];
  int iStack_fc;
  undefined4 uStack_f0;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0083bd9c;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  FUN_007ec9d0(param_1,acStack_1f0,8);
  iVar5 = _strncmp(acStack_1f0,"ANP2",4);
  if ((iVar5 == 0) || (iVar5 = _strncmp(acStack_1f0,"ANP3",4), iVar5 == 0)) {
    iVar5 = _strncmp(acStack_1f0,"ANP3",4);
    bVar14 = iVar5 == 0;
    FUN_007ec9d0(param_1,acStack_190,0x18);
    FUN_007ec9d0(param_1,&piStack_218,4);
    pcVar6 = (char *)thunk_FUN_004017fa(acStack_190);
    if (pcVar6 == (char *)0x0) {
      iVar11 = DAT_00b4ea30 * 0x20;
      pcVar6 = &DAT_00b5d4a0 + iVar11;
      DAT_00b4ea30 = DAT_00b4ea30 + 1;
      _strncpy(pcVar6,acStack_190,0x10);
      iVar5 = DAT_00b4ea2c;
      *(int **)(&DAT_00b5d4b8 + iVar11) = piStack_218;
      *(int *)(&DAT_00b5d4b4 + iVar11) = iVar5;
      uVar7 = FUN_004d39b0(pcVar6);
      *(undefined4 *)(&DAT_00b5d4bc + iVar11) = uVar7;
    }
    else if (*(int *)(pcVar6 + 0x18) == 0) {
      *(int **)(pcVar6 + 0x18) = piStack_218;
      *(int *)(pcVar6 + 0x14) = DAT_00b4ea2c;
    }
    iStack_21c = *(int *)(pcVar6 + 0x14);
    pcVar6[0x10] = '\x01';
    piStack_204 = (int *)0x0;
    if (0 < (int)piStack_218) {
      piStack_1fc = (int *)((int)(pcVar6 + -0xb5d4a0) >> 5);
      puStack_200 = &DAT_00b4ea40 + iStack_21c * 0x18;
      do {
        puVar13 = puStack_200;
        iStack_21c = iStack_21c + 1;
        piStack_220 = (int *)0x0;
        puStack_230 = puStack_200;
        puStack_200 = puStack_200 + 0x18;
        FUN_007ec9d0(param_1,acStack_190,0x18);
        FUN_007ec9d0(param_1,&iStack_208,4);
        if (bVar14) {
          FUN_007ec9d0(param_1,&iStack_1f8,4);
          FUN_007ec9d0(param_1,&iStack_1f4,4);
          puVar13[10] = (byte)iStack_1f4 & 1;
          piStack_220 = (int *)FUN_0072f420(iStack_1f8,0);
        }
        puVar13 = puStack_230;
        FUN_004cf2d0(acStack_190);
        iVar5 = iStack_208;
        *(short *)(puVar13 + 8) = (short)iStack_208;
        *(int **)(puVar13 + 0xc) = piStack_1fc;
        puVar13[0xb] = 0;
        piStack_22c = operator_new(iStack_208 * 0xc + 4);
        uStack_c = 0;
        if (piStack_22c == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = piStack_22c + 1;
          *piStack_22c = iVar5;
          _eh_vector_constructor_iterator_
                    (piVar8,0xc,iVar5,(_func_void_void_ptr *)&LAB_004d0c10,
                     (_func_void_void_ptr *)&LAB_004d0c30);
        }
        uStack_c = 0xffffffff;
        *(int **)(puStack_230 + 4) = piVar8;
        cStack_231 = '\x01';
        piStack_22c = (int *)0x0;
        piVar8 = piStack_220;
        if (0 < iStack_208) {
          pcStack_210 = (char *)0x0;
          do {
            FUN_007ec9d0(param_1,acStack_190,0x18);
            FUN_007ec9d0(param_1,&iStack_214,4);
            FUN_007ec9d0(param_1,&iStack_238,4);
            FUN_007ec9d0(param_1,&iStack_20c,4);
            iVar5 = *(int *)(puStack_230 + 4) + (int)pcStack_210;
            FUN_004d0c50(acStack_190);
            FUN_004d0c70(iStack_20c);
            if (cStack_231 != '\0') {
              cStack_231 = '\0';
              if ((iStack_214 == 1) || (iStack_214 == 2)) {
                puStack_230[10] = 0;
              }
              else {
                puStack_230[10] = 1;
              }
            }
            switch(iStack_214) {
            case 1:
              FUN_004d0cd0(iStack_238,0,0,piVar8);
              FUN_007ec9d0(param_1,*(undefined4 *)(iVar5 + 8),iStack_238 * 0x14);
              if (bVar14) {
                piVar8 = (int *)((int)piVar8 + iStack_238 * 0x14);
                goto switchD_004d541b_default;
              }
              break;
            case 2:
              FUN_004d0cd0(iStack_238,1,0,piVar8);
              FUN_007ec9d0(param_1,*(undefined4 *)(iVar5 + 8),iStack_238 << 5);
              if (bVar14) {
                iVar11 = iStack_238 << 5;
LAB_004d552f:
                piVar8 = (int *)((int)piVar8 + iVar11);
                goto switchD_004d541b_default;
              }
              break;
            case 3:
              FUN_004d0cd0(iStack_238,0,1,piVar8);
              FUN_007ec9d0(param_1,*(undefined4 *)(iVar5 + 8),iStack_238 * 10);
              if (bVar14) {
                piVar8 = (int *)((int)piVar8 + iStack_238 * 10);
                goto switchD_004d541b_default;
              }
              break;
            case 4:
              FUN_004d0cd0(iStack_238,1,1,piVar8);
              FUN_007ec9d0(param_1,*(undefined4 *)(iVar5 + 8),iStack_238 << 4);
              if (bVar14) {
                iVar11 = iStack_238 << 4;
                goto LAB_004d552f;
              }
              break;
            default:
switchD_004d541b_default:
              if (bVar14) {
                *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 8;
              }
            }
            piStack_22c = (int *)((int)piStack_22c + 1);
            pcStack_210 = (char *)((int)pcStack_210 + 0xc);
          } while ((int)piStack_22c < iStack_208);
        }
        piStack_220 = piVar8;
        if (puStack_230[10] == '\0') {
          FUN_004cf4e0();
          FUN_004cf2f0();
        }
        piStack_204 = (int *)((int)piStack_204 + 1);
      } while ((int)piStack_204 < (int)piStack_218);
    }
  }
  else {
    if ((uStack_1ec & 3) != 0) {
      uStack_1ec = uStack_1ec + (4 - (uStack_1ec & 3));
    }
    FUN_007ec9d0(param_1,acStack_228,8);
    if ((uStack_224 & 3) != 0) {
      uStack_224 = uStack_224 + (4 - (uStack_224 & 3));
    }
    FUN_007ec9d0(param_1,&iStack_118,uStack_224);
    pcVar6 = (char *)thunk_FUN_004017fa(acStack_114);
    if (pcVar6 == (char *)0x0) {
      iVar11 = DAT_00b4ea30 * 0x20;
      pcVar6 = &DAT_00b5d4a0 + iVar11;
      DAT_00b4ea30 = DAT_00b4ea30 + 1;
      pcStack_210 = pcVar6;
      _strncpy(pcVar6,acStack_114,0x10);
      iVar5 = DAT_00b4ea2c;
      *(int *)(&DAT_00b5d4b8 + iVar11) = iStack_118;
      *(int *)(&DAT_00b5d4b4 + iVar11) = iVar5;
      uVar7 = FUN_004d39b0(pcVar6);
      *(undefined4 *)(&DAT_00b5d4bc + iVar11) = uVar7;
    }
    else {
      pcStack_210 = pcVar6;
      if (*(int *)(pcVar6 + 0x18) == 0) {
        *(int *)(pcVar6 + 0x18) = iStack_118;
        *(int *)(pcVar6 + 0x14) = DAT_00b4ea2c;
      }
    }
    iStack_21c = *(int *)(pcVar6 + 0x14);
    pcVar6[0x10] = '\x01';
    puStack_200 = (undefined *)0x0;
    if (0 < *(int *)(pcVar6 + 0x18)) {
      iStack_1f4 = (int)(pcStack_210 + -0xb5d4a0) >> 5;
      piStack_1fc = (int *)(&DAT_00b4ea40 + iStack_21c * 0x18);
      do {
        FUN_007ec9d0(param_1,acStack_228,8);
        if ((uStack_224 & 3) != 0) {
          uStack_224 = uStack_224 + (4 - (uStack_224 & 3));
        }
        FUN_007ec9d0(param_1,&iStack_118,uStack_224);
        piVar8 = piStack_1fc;
        iStack_21c = iStack_21c + 1;
        piStack_218 = piStack_1fc;
        piStack_1fc = piStack_1fc + 6;
        FUN_004cf2d0(&iStack_118);
        puStack_230 = (undefined *)CONCAT31(puStack_230._1_3_,param_2);
        piVar8[3] = iStack_1f4;
        if (param_3 != (char *)0x0) {
          cVar2 = *param_3;
          pcVar6 = param_3;
          while (cVar2 != '\0') {
            piStack_22c = (int *)*piVar8;
            iVar5 = FUN_0053cf30(pcVar6);
            if ((int *)iVar5 == piStack_22c) {
              puStack_230 = (undefined *)((uint)puStack_230 & 0xffffff00);
            }
            pcVar1 = pcVar6 + 0x20;
            pcVar6 = pcVar6 + 0x20;
            cVar2 = *pcVar1;
          }
        }
        *(char *)((int)piVar8 + 10) = (char)puStack_230;
        *(undefined1 *)((int)piVar8 + 0xb) = 0;
        FUN_007ec9d0(param_1,auStack_1b8,8);
        if ((uStack_1b4 & 3) != 0) {
          uStack_1b4 = uStack_1b4 + (4 - (uStack_1b4 & 3));
        }
        iStack_238 = FUN_007ec9d0(param_1,acStack_228,8);
        if ((uStack_224 & 3) != 0) {
          uStack_224 = uStack_224 + (4 - (uStack_224 & 3));
        }
        iVar11 = FUN_007ec9d0(param_1,&iStack_118,uStack_224);
        iVar5 = iStack_118;
        iStack_238 = iStack_238 + iVar11;
        *(short *)(piStack_218 + 2) = (short)iStack_118;
        piStack_22c = (int *)iStack_118;
        piStack_204 = operator_new(iStack_118 * 0xc + 4);
        uStack_c = 1;
        if (piStack_204 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = piStack_204 + 1;
          *piStack_204 = iVar5;
          _eh_vector_constructor_iterator_
                    (piVar8,0xc,iVar5,(_func_void_void_ptr *)&LAB_004d0c10,
                     (_func_void_void_ptr *)&LAB_004d0c30);
        }
        uStack_c = 0xffffffff;
        piStack_218[1] = (int)piVar8;
        if (0 < iVar5) {
          piStack_22c = (int *)iVar5;
          iStack_208 = 0;
          puVar13 = puStack_230;
          do {
            iVar5 = FUN_007ec9d0(param_1,acStack_228,8);
            iStack_238 = iStack_238 + iVar5;
            if ((uStack_224 & 3) != 0) {
              uStack_224 = uStack_224 + (4 - (uStack_224 & 3));
            }
            iVar5 = FUN_007ec9d0(param_1,acStack_228,8);
            iStack_238 = iStack_238 + iVar5;
            if ((uStack_224 & 3) != 0) {
              uStack_224 = uStack_224 + (4 - (uStack_224 & 3));
            }
            iVar5 = FUN_007ec9d0(param_1,&iStack_118,uStack_224);
            iStack_238 = iStack_238 + iVar5;
            iVar5 = piStack_218[1] + iStack_208;
            FUN_004d0c50(&iStack_118);
            if (uStack_224 == 0x2c) {
              FUN_004d0c70(uStack_f0);
            }
            if (iStack_fc != 0) {
              bVar14 = false;
              cStack_231 = '\0';
              iVar11 = FUN_007ec9d0(param_1,acStack_228,8);
              iStack_238 = iStack_238 + iVar11;
              iVar11 = _strncmp(acStack_228,"KRTS",4);
              if (iVar11 == 0) {
                uVar7 = 1;
                bVar14 = true;
LAB_004d4c67:
                FUN_004d0cd0(iStack_fc,uVar7,puVar13,0);
              }
              else {
                iVar11 = _strncmp(acStack_228,"KRT0",4);
                if (iVar11 == 0) {
                  uVar7 = 1;
                  cStack_231 = '\x01';
                  goto LAB_004d4c67;
                }
                iVar11 = _strncmp(acStack_228,"KR00",4);
                if (iVar11 == 0) {
                  uVar7 = 0;
                  goto LAB_004d4c67;
                }
              }
              iStack_1f8 = 0;
              if (0 < *(short *)(iVar5 + 6)) {
                piStack_220 = (int *)0x0;
                piStack_204 = (int *)0x0;
                iStack_20c = 0;
                iStack_214 = 0;
                do {
                  piVar8 = piStack_204;
                  if (bVar14) {
                    iVar11 = FUN_007ec9d0(param_1,&fStack_164,0x2c);
                    iStack_238 = iStack_238 + iVar11;
                    fStack_11c = fStack_158;
                    fStack_1dc = fStack_158;
                    fStack_1e8 = -fStack_164;
                    fStack_1e4 = -fStack_160;
                    fStack_1e0 = -fStack_15c;
                    if ((char)puStack_230 != '\0') {
                      iVar11 = iStack_214;
                      if ((*(byte *)(iVar5 + 4) >> 1 & 1) == 0) {
                        iVar11 = iStack_20c;
                      }
                      puVar12 = (undefined2 *)(*(int *)(iVar5 + 8) + iVar11);
                      uVar4 = FUN_00821b40();
                      *puVar12 = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[1] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[2] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[3] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[5] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[6] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[7] = uVar4;
                      goto LAB_004d4f46;
                    }
                    piVar3 = piStack_220;
                    if ((*(byte *)(iVar5 + 4) >> 1 & 1) != 0) {
                      piVar3 = piVar8;
                    }
                    pfVar9 = (float *)(*(int *)(iVar5 + 8) + (int)piVar3);
                    *pfVar9 = fStack_1e8;
                    pfVar9[1] = fStack_1e4;
                    pfVar9[2] = fStack_1e0;
                    pfVar9[3] = fStack_158;
                    pfVar9[5] = fStack_154;
                    pfVar9[6] = fStack_150;
                    pfVar9[7] = fStack_14c;
                    fVar10 = fStack_13c;
LAB_004d50d9:
                    pfVar9[4] = fVar10;
                  }
                  else {
                    if (cStack_231 == '\0') {
                      iVar11 = FUN_007ec9d0(param_1,&fStack_178,0x14);
                      iStack_238 = iStack_238 + iVar11;
                      fStack_184 = fStack_16c;
                      fStack_1cc = fStack_16c;
                      fStack_1d8 = -fStack_178;
                      fStack_1d4 = -fStack_174;
                      fStack_1d0 = -fStack_170;
                      if ((char)puStack_230 == '\0') {
                        piVar3 = piStack_220;
                        if ((*(byte *)(iVar5 + 4) >> 1 & 1) != 0) {
                          piVar3 = piVar8;
                        }
                        pfVar9 = (float *)(*(int *)(iVar5 + 8) + (int)piVar3);
                        *pfVar9 = fStack_1d8;
                        pfVar9[1] = fStack_1d4;
                        pfVar9[2] = fStack_1d0;
                        pfVar9[3] = fStack_16c;
                        fVar10 = fStack_168;
                        goto LAB_004d50d9;
                      }
                      iVar11 = iStack_214;
                      if ((*(byte *)(iVar5 + 4) >> 1 & 1) == 0) {
                        iVar11 = iStack_20c;
                      }
                      puVar12 = (undefined2 *)(*(int *)(iVar5 + 8) + iVar11);
                      uVar4 = FUN_00821b40();
                      *puVar12 = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[1] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[2] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[3] = uVar4;
                    }
                    else {
                      iVar11 = FUN_007ec9d0(param_1,&fStack_1b0,0x20);
                      iStack_238 = iStack_238 + iVar11;
                      fStack_12c = fStack_1a4;
                      fStack_1bc = fStack_1a4;
                      fStack_1c8 = -fStack_1b0;
                      fStack_1c4 = -fStack_1ac;
                      fStack_1c0 = -fStack_1a8;
                      if ((char)puStack_230 == '\0') {
                        piVar3 = piStack_220;
                        if ((*(byte *)(iVar5 + 4) >> 1 & 1) != 0) {
                          piVar3 = piVar8;
                        }
                        pfVar9 = (float *)(*(int *)(iVar5 + 8) + (int)piVar3);
                        *pfVar9 = fStack_1c8;
                        pfVar9[1] = fStack_1c4;
                        pfVar9[2] = fStack_1c0;
                        pfVar9[3] = fStack_1a4;
                        pfVar9[5] = fStack_1a0;
                        pfVar9[6] = fStack_19c;
                        pfVar9[7] = fStack_198;
                        pfVar9[4] = fStack_194;
                        goto LAB_004d50dc;
                      }
                      iVar11 = iStack_214;
                      if ((*(byte *)(iVar5 + 4) >> 1 & 1) == 0) {
                        iVar11 = iStack_20c;
                      }
                      puVar12 = (undefined2 *)(*(int *)(iVar5 + 8) + iVar11);
                      uVar4 = FUN_00821b40();
                      *puVar12 = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[1] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[2] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[3] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[5] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[6] = uVar4;
                      uVar4 = FUN_00821b40();
                      puVar12[7] = uVar4;
                    }
LAB_004d4f46:
                    uVar4 = FUN_00821b40();
                    puVar12[4] = uVar4;
                  }
LAB_004d50dc:
                  iStack_214 = iStack_214 + 0x10;
                  iStack_20c = iStack_20c + 10;
                  piStack_220 = piStack_220 + 5;
                  iStack_1f8 = iStack_1f8 + 1;
                  piStack_204 = piStack_204 + 8;
                  puVar13 = puStack_230;
                } while (iStack_1f8 < *(short *)(iVar5 + 6));
              }
            }
            iStack_208 = iStack_208 + 0xc;
            piStack_22c = (int *)((int)piStack_22c + -1);
          } while (piStack_22c != (int *)0x0);
        }
        if ((char)puStack_230 == '\0') {
          FUN_004cf4e0();
          FUN_004cf2f0();
        }
        puStack_200 = (undefined *)((int)puStack_200 + 1);
      } while ((int)puStack_200 < *(int *)(pcStack_210 + 0x18));
    }
  }
  if (DAT_00b4ea2c < iStack_21c) {
    DAT_00b4ea2c = iStack_21c;
  }
  ExceptionList = pvStack_14;
  return;
}

