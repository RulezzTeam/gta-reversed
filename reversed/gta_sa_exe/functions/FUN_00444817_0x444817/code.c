/*
 * Decompiled function
 * Entry address: 0x444817
 * Signature: undefined FUN_00444817(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0044dd10 @ 0x44dd10 | (global)
 * CALLEE: FUN_004439d0 @ 0x4439d0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_01560e20 @ 0x406e80 | (global)
 * CALLEE: FUN_00424210 @ 0x424210 | (global)
 * CALLEE: FUN_00420d40 @ 0x420d40 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00443a20 @ 0x443a20 | (global)
 * CALLEE: FUN_005696c0 @ 0x5696c0 | (global)
 * CALLEE: FUN_005e4720 @ 0x5e4720 | (global)
 * CALLEE: FUN_005ddb70 @ 0x5ddb70 | (global)
 * CALLEE: FUN_004241c0 @ 0x4241c0 | (global)
 * CALLEE: FUN_005e47e0 @ 0x5e47e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00620e30 @ 0x620e30 | (global)
 * CALLEE: FUN_004b0a00 @ 0x4b0a00 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_0041bd90 @ 0x41bd90 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005e6280 @ 0x5e6280 | (global)
 * CALLEE: thunk_FUN_0156cd40 @ 0x4442d0 | (global)
 * CALLEE: FUN_005839a0 @ 0x5839a0 | (global)
 * CALLEE: FUN_00583cc0 @ 0x583cc0 | (global)
 * CALLEE: FUN_00583ab0 @ 0x583ab0 | (global)
 * CALLEE: FUN_004b0a50 @ 0x4b0a50 | (global)
 * CALLEE: FUN_00456f20 @ 0x456f20 | (global)
 * CALLEE: FUN_00614490 @ 0x614490 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: undefined2[2] | undefined2[2
 * TYPE: float[3] | float[3
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00444817(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined2 uVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  float10 fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char *pcVar24;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b4;
  int iStack_ac;
  int iStack_8c;
  int iStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined2 auStack_3c [2];
  float fStack_38;
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  int iStack_2c;
  float afStack_28 [3];
  undefined1 auStack_1c [24];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  ExceptionList = &pvStack_4;
  FUN_0056e010(&fStack_84,0xffffffff);
  iVar9 = FUN_0056e210(0xffffffff);
  if (((DAT_00b72914 == 0) && (fStack_7c <= 950.0)) &&
     (cVar7 = FUN_0044dd10(fStack_84 - 20.0,fStack_84 + 20.0,fStack_80 - 20.0,fStack_80 + 20.0),
     iVar18 = DAT_0096ab84, cVar7 != '\0')) {
    cVar7 = FUN_004439d0(DAT_0096ab84);
    if (cVar7 == '\0') {
      FUN_004087e0(*(undefined2 *)(&DAT_00c0f358 + (&DAT_008d2618)[iVar18 * 3] * 0x2a),8);
      iVar18 = DAT_0096ab84;
    }
    iVar11 = DAT_0096ab50;
    if ((iVar18 != DAT_0096ab50) && (cVar7 = FUN_004439d0(DAT_0096ab50), cVar7 == '\0')) {
      uVar10 = thunk_FUN_01560e20(iVar11 + 0x12,0,0,8);
      FUN_004087e0(uVar10);
      iVar18 = DAT_0096ab84;
    }
    iVar11 = iVar9;
    iVar17 = iVar9;
    switch(param_3) {
    case 0:
      uStack_c0 = 5;
      uStack_bc = 0x16;
      iVar11 = 0x150;
      iVar17 = 0x15a;
      break;
    case 1:
      uStack_c0 = 0x16;
      uStack_bc = 0x1c;
      iVar11 = 0x15a;
      iVar17 = 0x160;
      break;
    case 2:
      uStack_c0 = 0x1c;
      uStack_bc = 0x1d;
      iVar11 = 0x160;
      iVar17 = 0x161;
      break;
    case 3:
      uStack_c0 = 0x1d;
      uStack_bc = 0x1e;
      iVar11 = 0x161;
      iVar17 = 0x163;
      break;
    case 4:
      uStack_c0 = 0x1e;
      uStack_bc = 0x1e;
      iVar11 = 0x163;
      iVar17 = 0x163;
      break;
    case 5:
      uStack_c0 = 0x18;
      uStack_bc = 0x1e;
      iVar11 = 0x15c;
      iVar17 = 0x163;
    }
    if (DAT_0096ab91 != '\0') {
      if (param_3 == 0) {
        iVar11 = 0x150;
        uStack_c0 = 5;
        iVar17 = 0x150;
        uStack_bc = 5;
      }
      else if (param_3 == 1) {
        iVar11 = 0x15a;
        uStack_c0 = 0x16;
        iVar17 = 0x15a;
        uStack_bc = 0x16;
      }
      else {
        iVar11 = 0x174;
        uStack_c0 = 0x20;
        iVar17 = 0x174;
        uStack_bc = 0x20;
      }
    }
    if (((&DAT_008e4cd0)[iVar11 * 0x14] == '\x01') && ((&DAT_008e4cd0)[iVar17 * 0x14] == '\x01')) {
      cVar7 = FUN_004439d0(iVar18);
      if ((cVar7 != '\0') && (cVar7 = FUN_004439d0(DAT_0096ab50), cVar7 != '\0')) {
        fStack_48 = 999999.9;
        fStack_44 = 999999.9;
        fStack_40 = 999999.9;
        bVar6 = false;
        iStack_b4 = 0;
        do {
          bVar5 = false;
          iStack_8c = iVar18;
          if (iStack_b4 != 0) {
            iStack_8c = DAT_0096ab50;
          }
          iVar18 = 0;
          do {
            auStack_3c[0] = 0xffff;
            auStack_34[0] = 0xffff;
            iVar18 = iVar18 + 1;
            cVar7 = FUN_00424210(fStack_84,fStack_80,fStack_7c,0x3f800000,0,0xbf800000,1,0x42480000,
                                 0x42480000,&fStack_78,auStack_3c,auStack_34,&iStack_2c,0,1);
            if (cVar7 != '\0') {
              cVar7 = FUN_00420d40(&fStack_78,0x40e00000);
              if (cVar7 == '\0') {
                fStack_6c = fStack_78;
                bVar5 = true;
                fStack_68 = fStack_74;
                fStack_64 = fStack_70;
                if (15.0 < SQRT((fStack_40 - fStack_70) * (fStack_40 - fStack_70) +
                                (fStack_44 - fStack_74) * (fStack_44 - fStack_74) +
                                (fStack_48 - fStack_78) * (fStack_48 - fStack_78)))
                goto LAB_00444bf0;
              }
              else if (!bVar5) {
                fStack_6c = fStack_78;
                fStack_68 = fStack_74;
                fStack_64 = fStack_70;
                bVar5 = true;
              }
            }
          } while (iVar18 < 0x14);
          if (bVar5) {
LAB_00444bf0:
            fVar1 = fStack_6c - fStack_84;
            fVar2 = fStack_80 - fStack_68;
            fStack_44 = fStack_68;
            fStack_48 = fStack_6c;
            fStack_40 = fStack_64;
            FUN_0059c910();
            iStack_ac = FUN_00821b40();
            if (DAT_0096ab91 != '\0') {
              iStack_ac = 2;
            }
            if (param_3 == 5) {
              iStack_ac = 10;
LAB_00444cb1:
              iStack_88 = (iStack_ac / 2) * -2;
              do {
                fVar4 = (float)iStack_88;
                afStack_28[0] = fVar2 * 1.2 * fVar4;
                fVar3 = fStack_64 + fVar4 * 0.0;
                fStack_38 = fVar1 * 1.2 * fVar4 + fStack_68;
                fStack_54 = afStack_28[0] + fStack_6c;
                fStack_4c = fVar3;
                iVar18 = _rand();
                fStack_54 = ((float)iVar18 * 3.051851e-05 * 3.0 + fStack_54) - 1.5;
                iVar18 = _rand();
                fStack_50 = ((float)iVar18 * 3.051851e-05 * 3.0 + fStack_38) - 1.5;
                cVar7 = FUN_00443a20(iStack_8c,&uStack_30);
                if (cVar7 != '\0') {
                  fVar19 = (float10)FUN_005696c0(fStack_54,fStack_50,fVar3 + _FUN_00858ca0,0,0);
                  fStack_4c = (float)(fVar19 + (float10)1.3);
                  iVar18 = FUN_005e4720(0x79c);
                  if (iVar18 == 0) {
                    iVar18 = 0;
                  }
                  else {
                    iVar18 = FUN_005ddb70(DAT_0096ab84 + 7,uStack_30);
                  }
                  FUN_004241c0(&fStack_54);
                  FUN_005e47e0(2);
                  FUN_00563220(iVar18);
                  iVar11 = FUN_0061a5a0(0x38);
                  if (iVar11 == 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = FUN_00620e30(iVar9,0xffffffff,0,0,0,2);
                  }
                  FUN_004b0a00(3,uVar10,0);
                  FUN_004ab420(auStack_1c,0);
                  fVar19 = (float10)FUN_0041bd90(0xbe99999a,0x3fa66666);
                  uVar10 = uStack_c0;
                  if (fVar19 <= (float10)DAT_0096ab80) {
                    uVar10 = uStack_bc;
                  }
                  FUN_005e6080(uVar10,5000,0);
                  FUN_005e6280(uVar10);
                  uVar8 = FUN_00821b40();
                  *(undefined1 *)(iVar18 + 0x71a) = uVar8;
                  *(uint *)(iVar18 + 0x474) = *(uint *)(iVar18 + 0x474) | 0x3000;
                  *(undefined4 *)(iVar18 + 0x544) = 0x42f00000;
                  *(undefined4 *)(iVar18 + 0x540) = 0x42f00000;
                  pcVar24 = "CODEGW2";
                  uVar22 = 2;
                  uVar12 = (uint)CONCAT21(CONCAT11((&DAT_008d1344)[iStack_8c],
                                                   (&DAT_008d1350)[iStack_8c]),
                                          (&DAT_008d135c)[iStack_8c]) << 8 | 0xff;
                  uVar14 = uVar12;
                  uVar10 = thunk_FUN_0156cd40(iVar18);
                  uVar10 = FUN_005839a0(2,uVar10,uVar14,uVar22,pcVar24);
                  FUN_00583cc0(uVar10,2);
                  FUN_00583ab0(uVar10,uVar12);
                  bVar6 = true;
                  FUN_004b0a50();
                }
                iStack_88 = iStack_88 + 2;
                iStack_ac = iStack_ac + -1;
              } while (iStack_ac != 0);
            }
            else if (0 < iStack_ac) goto LAB_00444cb1;
            fVar3 = fStack_64;
            fVar2 = fStack_68;
            iVar18 = _rand();
            fVar1 = ((float)iVar18 * 3.051851e-05 * 4.0 + fStack_6c) - _FUN_00858ca0;
            iVar18 = _rand();
            fVar2 = ((float)iVar18 * 3.051851e-05 * 4.0 + fVar2) - _FUN_00858ca0;
            fVar19 = (float10)FUN_005696c0(fVar1,fVar2,fVar3 + 1.0,0,0);
            uVar15 = DAT_008cd5c8;
            if ((param_4 == 0) || (uVar15 = DAT_008cd5c0, param_4 == 1)) {
              if (iStack_b4 == 0) goto LAB_0044507c;
            }
            else if (param_4 == 2) {
              uVar15 = DAT_008cd5c8;
              if (iStack_b4 != 0) {
                uVar15 = DAT_008cd5c0;
              }
LAB_0044507c:
              FUN_00456f20(fVar1,fVar2,(float)(fVar19 + (float10)0.75),uVar15,5,0,0,0,0);
            }
          }
          iStack_b4 = iStack_b4 + 1;
          iVar18 = DAT_0096ab84;
        } while (iStack_b4 < 2);
        if (bVar6) {
          if ((((DAT_0096ab91 == '\0') && (DAT_0096ab28 == 0)) &&
              (iVar9 = FUN_00614490(DAT_0096ab84), -1 < iVar9)) &&
             ((&DAT_008e4cd0)[iVar9 * 0x14] == '\x01')) {
            puVar13 = (undefined4 *)FUN_0056e010(afStack_28,0xffffffff);
            DAT_0096ab28 = FUN_0042b7d0(iVar9,*puVar13,puVar13[1],puVar13[2]);
            if (DAT_0096ab28 != 0) {
              FUN_00571b70(&DAT_0096ab28);
              uVar10 = FUN_0056e010(afStack_28,0xffffffff,0,0);
              thunk_FUN_0156a4a0(DAT_0096ab28,uVar10);
              *(byte *)(DAT_0096ab28 + 0x42d) = *(byte *)(DAT_0096ab28 + 0x42d) | 8;
              *(undefined1 *)(DAT_0096ab28 + 0x3ba) = 0x3d;
              *(undefined1 *)(DAT_0096ab28 + 0x3d0) = 10;
              uVar10 = FUN_0056e210(0xffffffff);
              *(undefined4 *)(DAT_0096ab28 + 0x41c) = uVar10;
              *(undefined1 *)(DAT_0096ab28 + 0x3b9) = 2;
              *(byte *)(DAT_0096ab28 + 0x36) = *(byte *)(DAT_0096ab28 + 0x36) & 7 | 0x18;
              *(byte *)(DAT_0096ab28 + 0x42c) = *(byte *)(DAT_0096ab28 + 0x42c) | 0x40;
              *(undefined1 *)(DAT_0096ab28 + 0x3dd) = 0x1e;
              FUN_004217c0(DAT_0096ab28,DAT_0096ab84 + 0xe,1,0,0,1);
              if (*(int *)(DAT_0096ab28 + 0x460) != 0) {
                FUN_00600b50(0xffffffff);
              }
              bVar16 = 0;
              iVar18 = 0x464;
              iVar9 = DAT_0096ab28;
              do {
                if (*(int *)(iVar18 + iVar9) != 0) {
                  FUN_005e89b0(0x1c,0x5dc);
                  FUN_005e6280(0x1c);
                  iStack_2c = FUN_0061a5a0(0x44);
                  uVar10 = 0;
                  if (iStack_2c != 0) {
                    uVar14 = (byte)~bVar16 & 0xffffff01;
                    uVar23 = 8;
                    uVar21 = 0x32;
                    uVar20 = 0x42c80000;
                    uVar22 = 0;
                    uVar10 = FUN_0056e210(0xffffffff,0,0x42c80000,0x32,8,uVar14);
                    uVar10 = FUN_006217d0(uVar10,uVar22,uVar20,uVar21,uVar23,uVar14);
                  }
                  FUN_004b0a00(3,uVar10,0);
                  FUN_004ab420(&fStack_6c,0);
                  FUN_004b0a50();
                  iVar9 = DAT_0096ab28;
                }
                iVar18 = iVar18 + 4;
                bVar16 = bVar16 + 1;
              } while (iVar18 < 0x484);
              pcVar24 = "CODEGW3";
              uVar22 = 2;
              uVar12 = (uint)CONCAT21(CONCAT11((&DAT_008d1344)[iStack_8c],(&DAT_008d1350)[iStack_8c]
                                              ),(&DAT_008d135c)[iStack_8c]) << 8 | 0xff;
              uVar14 = uVar12;
              uVar10 = thunk_FUN_0156cd40(*(undefined4 *)(iVar9 + 0x460));
              uVar10 = FUN_005839a0(2,uVar10,uVar14,uVar22,pcVar24);
              FUN_00583cc0(uVar10,3);
              FUN_00583ab0(uVar10,uVar12);
              *(uint *)(*(int *)(DAT_0096ab28 + 0x460) + 0x474) =
                   *(uint *)(*(int *)(DAT_0096ab28 + 0x460) + 0x474) | 0x2000;
            }
          }
          ExceptionList = pvStack_4;
          return 1;
        }
      }
    }
    else {
      FUN_004087e0(iVar11,0);
      FUN_004087e0(iVar17,0);
    }
  }
  ExceptionList = pvStack_4;
  return 0;
}

