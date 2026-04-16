/*
 * Decompiled function
 * Entry address: 0x4453d0
 * Signature: undefined FUN_004453d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004439d0 @ 0x4439d0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0044dd10 @ 0x44dd10 | (global)
 * CALLEE: FUN_0044f460 @ 0x44f460 | (global)
 * CALLEE: FUN_00420a10 @ 0x420a10 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00443a20 @ 0x443a20 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddb70 @ 0x5ddb70 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_00608830 @ 0x608830 | (global)
 * CALLEE: FUN_00608da0 @ 0x608da0 | (global)
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: FUN_005839a0 @ 0x5839a0 | (global)
 * CALLEE: FUN_00583cc0 @ 0x583cc0 | (global)
 * CALLEE: FUN_00583ab0 @ 0x583ab0 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_0044f8c0 @ 0x44f8c0 | (global)
 * CALLEE: FUN_00614490 @ 0x614490 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined2 | undefined2
 * TYPE: undefined1 | undefined1
 * TYPE: void * | void
 * TYPE: float10 | float10
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004453d0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [24];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar12 = DAT_0096ab84;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008378fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar3 = FUN_004439d0(DAT_0096ab84);
  if (cVar3 == '\0') {
    FUN_004087e0(*(undefined2 *)(&DAT_00c0f358 + (&DAT_008d2618)[iVar12 * 3] * 0x2a),8);
  }
  else {
    cVar3 = FUN_0044dd10(DAT_0096abc8,DAT_0096abc8,DAT_0096abcc,DAT_0096abcc);
    if (cVar3 != '\0') {
      puVar6 = (uint *)FUN_0044f460(&iStack_58,DAT_0096abc8,DAT_0096abcc,DAT_0096abd0,0,0x43c80000,0
                                    ,0,0,0,1);
      uStack_60 = *puVar6;
      if ((short)uStack_60 != -1) {
        pfVar7 = (float *)FUN_00420a10(&fStack_30);
        fStack_48 = *pfVar7;
        fStack_44 = pfVar7[1];
        fStack_40 = pfVar7[2];
        pfVar7 = (float *)FUN_0056e010(&fStack_30,0xffffffff);
        if (40.0 < SQRT((fStack_44 - pfVar7[1]) * (fStack_44 - pfVar7[1]) +
                        (fStack_48 - *pfVar7) * (fStack_48 - *pfVar7))) {
          uVar8 = FUN_00821b40();
          uStack_64 = 0;
          uStack_60 = uVar8;
          if (0 < (int)uVar8) {
            do {
              cVar3 = FUN_00443a20(DAT_0096ab84,&iStack_58);
              if (cVar3 != '\0') {
                fStack_54 = fStack_48;
                fStack_50 = fStack_44;
                fStack_4c = fStack_40;
                iStack_5c = _rand();
                fVar13 = ((float10)(int)uStack_64 * (float10)6.2831855) / (float10)(int)uStack_60;
                fVar1 = (float)fVar13;
                fVar13 = (float10)fsin(fVar13);
                fStack_54 = (float)(((float10)iStack_5c * (float10)3.051851e-05 * (float10)3.0 +
                                    (float10)_FUN_00858ca0) * fVar13 + (float10)fStack_48);
                iStack_5c = _rand();
                iVar12 = 0;
                fVar13 = (float10)fcos((float10)fVar1);
                fStack_50 = (float)(((float10)iStack_5c * (float10)3.051851e-05 * (float10)3.0 +
                                    (float10)_FUN_00858ca0) * fVar13 + (float10)fStack_50);
                fVar13 = (float10)FUN_005696c0(fStack_54,fStack_50,fStack_4c + _FUN_00858ca0,0,0);
                fStack_4c = (float)(fVar13 + (float10)1.0);
                iStack_5c = FUN_005e4720(0x79c);
                uStack_4 = 0;
                if (iStack_5c != 0) {
                  iVar12 = FUN_005ddb70(DAT_0096ab84 + 7,iStack_58);
                }
                uStack_4 = 0xffffffff;
                if (*(int *)(iVar12 + 0x14) == 0) {
                  *(float *)(iVar12 + 4) = fStack_54;
                  *(float *)(iVar12 + 8) = fStack_50;
                  *(float *)(iVar12 + 0xc) = fStack_4c;
                }
                else {
                  *(float *)(*(int *)(iVar12 + 0x14) + 0x30) = fStack_54;
                  *(float *)(*(int *)(iVar12 + 0x14) + 0x34) = fStack_50;
                  *(float *)(*(int *)(iVar12 + 0x14) + 0x38) = fStack_4c;
                }
                *(float *)(iVar12 + 0x55c) = fVar1;
                *(float *)(iVar12 + 0x558) = fVar1;
                if (*(int *)(iVar12 + 0x14) == 0) {
                  *(float *)(iVar12 + 0x10) = fVar1;
                }
                else {
                  FUN_0059b020(fVar1);
                }
                FUN_005e47e0(2);
                FUN_00563220(iVar12);
                iStack_5c = FUN_0061a5a0(0x38);
                uStack_4 = 1;
                if (iStack_5c == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar18 = 2;
                  uVar17 = 0;
                  uVar16 = 0;
                  uVar15 = 0;
                  uVar14 = 0xffffffff;
                  uVar9 = FUN_0056e210(0xffffffff,0xffffffff,0,0,0,2);
                  uVar9 = FUN_00620e30(uVar9,uVar14,uVar15,uVar16,uVar17,uVar18);
                }
                uStack_4 = 0xffffffff;
                FUN_004b0a00(3,uVar9,0);
                uStack_4 = 2;
                FUN_004ab420(auStack_24,0);
                uVar4 = FUN_00821b40();
                *(undefined1 *)(iVar12 + 0x71a) = uVar4;
                uVar9 = FUN_00608830(0);
                FUN_00608da0(4,uVar9);
                uVar8 = uStack_64 & 0x80000003;
                if ((int)uVar8 < 0) {
                  uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
                }
                switch(uVar8) {
                case 0:
                  FUN_005e89b0(0x16,5000);
                  uVar9 = 0x16;
                  break;
                case 1:
                  FUN_005e89b0(0x1c,5000);
                  uVar9 = 0x1c;
                  break;
                case 2:
                  FUN_005e89b0(0x19,5000);
                  uVar9 = 0x19;
                  break;
                case 3:
                  FUN_005e89b0(0x1d,5000);
                  uVar9 = 0x1d;
                  break;
                default:
                  goto switchD_0044576d_default;
                }
                FUN_005e6280(uVar9);
switchD_0044576d_default:
                *(uint *)(iVar12 + 0x474) = *(uint *)(iVar12 + 0x474) | 0x3000;
                uVar8 = (uint)CONCAT21(CONCAT11((&DAT_008d1344)[DAT_0096ab84],
                                                (&DAT_008d1350)[DAT_0096ab84]),
                                       (&DAT_008d135c)[DAT_0096ab84]) << 8 | 0xff;
                iVar12 = (iVar12 - *DAT_00b74490) / 0x7c4;
                uVar9 = FUN_005839a0(2,(uint)*(byte *)(DAT_00b74490[1] + iVar12) + iVar12 * 0x100,
                                     uVar8,2,"CODEGW3");
                FUN_00583cc0(uVar9,2);
                FUN_00583ab0(uVar9,uVar8);
                uStack_4 = 0xffffffff;
                FUN_004b0a50();
                uVar8 = uStack_60;
              }
              uStack_64 = uStack_64 + 1;
            } while ((int)uStack_64 < (int)uVar8);
          }
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            FUN_0044f8c0(&uStack_60,DAT_0096abc8,DAT_0096abcc,DAT_0096abd0,0,0x42c80000,0,0,iVar12,0
                         ,1,0);
            iVar10 = (uStack_60 >> 0x10) * 0x1c;
            iVar11 = iVar10 + *(int *)(&DAT_0096f854 + (uStack_60 & 0xffff) * 4);
            iStack_58 = (int)*(short *)(iVar11 + 0xc);
            fStack_54 = (float)(int)*(short *)(iVar11 + 8) * 0.125;
            fStack_50 = (float)(int)*(short *)(iVar10 + 10 +
                                              *(int *)(&DAT_0096f854 + (uStack_60 & 0xffff) * 4)) *
                        0.125;
            fStack_4c = (float)iStack_58 * 0.125;
            pfVar7 = (float *)FUN_0056e010(auStack_24,0xffffffff);
            if (((25.0 < SQRT((*pfVar7 - fStack_54) * (*pfVar7 - fStack_54) +
                              (pfVar7[1] - fStack_50) * (pfVar7[1] - fStack_50))) &&
                (iVar10 = FUN_00614490(DAT_0096ab84), -1 < iVar10)) &&
               ((&DAT_008e4cd0)[iVar10 * 0x14] == '\x01')) {
              fStack_3c = fStack_50 - fStack_44;
              uStack_34 = 0;
              fStack_38 = fStack_48 - fStack_54;
              FUN_0059c910();
              iVar11 = FUN_00431f80(iVar10,fStack_54,fStack_50,fStack_4c,0);
              iVar10 = *(int *)(iVar11 + 0x14);
              *(float *)(iVar10 + 0x10) = fStack_3c;
              *(float *)(iVar10 + 0x14) = fStack_38;
              *(undefined4 *)(iVar10 + 0x18) = uStack_34;
              fStack_2c = -fStack_3c;
              pfVar7 = *(float **)(iVar11 + 0x14);
              fStack_30 = fStack_38;
              *pfVar7 = fStack_38;
              pfVar7[1] = fStack_2c;
              uStack_28 = 0;
              pfVar7[2] = 0.0;
              thunk_FUN_00401c57();
              *(byte *)(iVar11 + 0x428) = *(byte *)(iVar11 + 0x428) & 0xf7;
              FUN_006d5d70(2);
              *(byte *)(iVar11 + 0x42d) = *(byte *)(iVar11 + 0x42d) | 8;
            }
          } while (iVar12 < 3);
          fStack_54 = fStack_48;
          fStack_50 = fStack_44;
          fStack_4c = fStack_40;
          iStack_58 = _rand();
          fStack_54 = ((float)iStack_58 * 3.051851e-05 * 4.0 + fStack_48) - _FUN_00858ca0;
          iStack_58 = _rand();
          fVar2 = fStack_54;
          fVar1 = ((float)iStack_58 * 3.051851e-05 * 4.0 + fStack_50) - _FUN_00858ca0;
          fStack_50 = fVar1;
          fVar13 = (float10)FUN_005696c0(fStack_54,fVar1,fStack_4c + 1.0,0,0);
          fStack_4c = (float)(fVar13 + (float10)0.75);
          uVar8 = _rand();
          uVar5 = DAT_008cd5c8;
          if ((uVar8 & 1) == 0) {
            uVar5 = DAT_008cd5c0;
          }
          FUN_00456f20(fVar2,fVar1,fStack_4c,uVar5,5,0,0,0,0);
          ExceptionList = pvStack_c;
          return 1;
        }
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

