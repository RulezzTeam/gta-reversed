/*
 * Decompiled function
 * Entry address: 0x527fa0
 * Signature: undefined FUN_00527fa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0072dd20 @ 0x72dd20 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0050b930 @ 0x50b930 | (global)
 * CALLEE: FUN_005404a0 @ 0x5404a0 | (global)
 * CALLEE: FUN_005404f0 @ 0x5404f0 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_0072dd30 @ 0x72dd30 | (global)
 * CALLEE: FUN_0072dad0 @ 0x72dad0 | (global)
 * CALLEE: FUN_00449ba0 @ 0x449ba0 | (global)
 * CALLEE: FUN_00449ff0 @ 0x449ff0 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00401b3b @ 0x401b3b | (global)
 * CALLEE: thunk_FUN_01565080 @ 0x448650 | (global)
 * CALLEE: FUN_006d1080 @ 0x6d1080 | (global)
 * CALLEE: FUN_0050af00 @ 0x50af00 | (global)
 * CALLEE: FUN_00509ae0 @ 0x509ae0 | (global)
 * CALLEE: FUN_0050a850 @ 0x50a850 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_00540e80 @ 0x540e80 | (global)
 * CALLEE: FUN_00540f80 @ 0x540f80 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_005406b0 @ 0x5406b0 | (global)
 * CALLEE: thunk_FUN_004012d0 @ 0x5e3960 | (global)
 * CALLEE: FUN_004038eb @ 0x4038eb | (global)
 * CALLEE: FUN_00403817 @ 0x403817 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: int[4] | int[4
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: undefined8 | undefined8
 * TYPE: float10 | float10
 */

/* WARNING: Removing unreachable block (ram,0x0052b08e) */
/* WARNING: Removing unreachable block (ram,0x0052a445) */
/* WARNING: Removing unreachable block (ram,0x0052b4b0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00527fa0(void)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int in_ECX;
  int iVar16;
  int iVar17;
  short sVar18;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar19;
  undefined2 uVar20;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 extraout_var_04;
  undefined2 extraout_var_05;
  undefined2 extraout_var_06;
  undefined2 extraout_var_07;
  undefined2 extraout_var_08;
  undefined2 extraout_var_09;
  undefined2 extraout_var_10;
  undefined2 extraout_var_11;
  ushort uVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  float10 fVar25;
  undefined8 uVar26;
  int *piVar27;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  int iStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  int iStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [12];
  int iStack_54;
  int iStack_50;
  int aiStack_4c [4];
  undefined1 auStack_3c [12];
  int iStack_30;
  
  iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  iStack_30 = (int)*(short *)(iVar9 + 0x180 + in_ECX);
  *(undefined1 *)(in_ECX + 0x2e) = 0;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  *(undefined1 *)(in_ECX + 0x36) = 0;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  *(undefined1 *)(in_ECX + 0x22) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  bVar5 = false;
  bVar24 = false;
  DAT_00b6ec34 = 0;
  if ((*(int *)(iVar9 + in_ECX + 0x390) == 0) && (*(int *)(in_ECX + 0x958) == 0)) {
    *(undefined4 *)(in_ECX + 0x958) = (&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100];
    FUN_00571b70((undefined4 *)(in_ECX + 0x958));
  }
  iVar9 = *(int *)(in_ECX + 0xac) + 1;
  *(int *)(in_ECX + 0xac) = iVar9;
  if (*(int *)(in_ECX + 0xa8) < iVar9) {
    *(undefined4 *)(in_ECX + 0xac) = 1;
  }
  if (*(int *)(in_ECX + 0xac) == *(int *)(in_ECX + 0xa8)) {
    *(undefined1 *)(in_ECX + 0x1e) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x1e) = 0;
  }
  if (*(char *)(in_ECX + 0x1e) == '\x01') {
    cVar6 = FUN_0072dd20();
    *(bool *)(in_ECX + 0x54) = cVar6 != '\0';
  }
  if (*(char *)(in_ECX + 0x2b) == '\x01') {
    iVar9 = FUN_0053fb70(0);
    *(byte *)(iVar9 + 0x10e) = *(byte *)(iVar9 + 0x10e) & 0xfe;
    iVar9 = FUN_0056e210(0xffffffff);
    *(uint *)(iVar9 + 0x1c) = *(uint *)(iVar9 + 0x1c) | 0x80;
  }
  uVar21 = DAT_00b70140;
  if (((DAT_00b7cb49 == '\0') && (DAT_00b7cb48 == '\0')) && (*(char *)(in_ECX + 0x21) == '\0')) {
    iStack_a4 = 0;
    fStack_88 = 0.0;
    if ((*(char *)(in_ECX + 0x34) == '\x01') &&
       (((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) != 2 ||
        (*(int *)(*(int *)(in_ECX + 0x958) + 0x590) != 6)))) {
      FUN_0050b930();
      *(undefined1 *)(in_ECX + 0x35) = 1;
      *(undefined1 *)(in_ECX + 0x34) = 0;
      *(bool *)(in_ECX + 0x3c) = *(char *)(in_ECX + 0x3d) == '\x01';
    }
    bVar7 = *(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7;
    if (bVar7 != 2) {
      uVar21 = DAT_00b70140;
      if (bVar7 != 3) goto LAB_0052a002;
      FUN_0053fb70(0);
      cVar6 = FUN_005404a0();
      if (cVar6 == '\0') {
        FUN_0053fb70(0);
        cVar6 = FUN_005404f0();
        if (cVar6 != '\0') goto LAB_00528d43;
      }
      else {
LAB_00528d43:
        if ((((DAT_00a43088 != '\x01') && (*(char *)(in_ECX + 0x3d) == '\0')) &&
            ((*(char *)(in_ECX + 0x54) == '\0' && (*(char *)(in_ECX + 0x1f) == '\0')))) &&
           (((*(char *)(in_ECX + 0x2b) == '\x01' || (*(int *)(in_ECX + 0xb0) == 2)) &&
            (cVar6 = thunk_FUN_0156cf30(), cVar6 == '\0')))) {
          FUN_0053fb70(0);
          cVar6 = FUN_005404a0();
          if (cVar6 == '\0') {
            iVar9 = *(int *)(in_ECX + 200) + 1;
          }
          else {
            iVar9 = *(int *)(in_ECX + 200) + -1;
          }
          *(int *)(in_ECX + 200) = iVar9;
          if (iVar9 < 4) {
            if (iVar9 < 1) {
              *(undefined4 *)(in_ECX + 200) = 3;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 200) = 1;
          }
        }
      }
      DAT_00b70140 = 4;
      if (((*(char *)(in_ECX + 0x2b) == '\x01') || (*(char *)(in_ECX + 0x41) != '\0')) &&
         ((((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 3 &&
           ((*(char *)(in_ECX + 0x3d) == '\0' || (*(char *)(in_ECX + 0x41) != '\0')))) &&
          (cVar6 = FUN_0050a850(), cVar6 == '\0')))) {
        FUN_0056e210(0xffffffff);
        iVar9 = FUN_00681810(0);
        if (iVar9 == 0) {
          FUN_0053fb70(0);
          sVar8 = FUN_00540e80();
          if (sVar8 == 0) {
            FUN_0053fb70(0);
            FUN_00540f80();
          }
        }
        if (*(char *)(in_ECX + 0x1f) != '\0') {
          FUN_0053fb70(0);
          sVar8 = FUN_0053fc90();
          if (sVar8 == 0) {
            FUN_0053fb70(0);
            sVar8 = FUN_0053fd30();
            if (((((sVar8 == 0) && (iVar9 = FUN_0053fb70(0), *(short *)(iVar9 + 0x1c) == 0)) &&
                 (iVar9 = FUN_0053fb70(0), *(short *)(iVar9 + 0x1e) == 0)) &&
                ((iVar9 = FUN_0053fb70(0), *(short *)(iVar9 + 0x20) == 0 &&
                 (iVar9 = FUN_0053fb70(0), *(short *)(iVar9 + 0x22) == 0)))) &&
               (iVar9 = FUN_0053fb70(0), *(short *)(iVar9 + 0x1a) == 0)) {
              iStack_a4 = DAT_00b7cb84 - *(int *)(in_ECX + 0x60);
              fVar2 = (float)iStack_a4;
              if (iStack_a4 < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              if (fVar2 <= 2850.0) {
                FUN_0053fb70(0);
                cVar6 = FUN_005406b0();
                if (cVar6 == '\0') goto LAB_00528f31;
                *(undefined1 *)(in_ECX + 0x20) = 1;
              }
            }
          }
          goto LAB_00528f2d;
        }
      }
      else {
LAB_00528f2d:
        *(undefined1 *)(in_ECX + 0x1f) = 0;
      }
LAB_00528f31:
      FUN_0056e210(0xffffffff);
      cVar6 = thunk_FUN_004012d0();
      if ((cVar6 == '\0') ||
         (iVar9 = FUN_0056e210(0xffffffff), 0.0 < *(float *)(*(int *)(iVar9 + 0x480) + 0x14))) {
        *(undefined1 *)(in_ECX + 0x1f) = 0;
      }
      if (*(char *)(in_ECX + 0x1f) != '\0') {
        DAT_00b70140 = 0x10;
        iVar9 = FUN_0053fb70(0);
        *(byte *)(iVar9 + 0x10e) = *(byte *)(iVar9 + 0x10e) | 1;
      }
      iVar9 = *(int *)(in_ECX + 200);
      if (iVar9 == 1) {
        uVar12 = *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x250 + in_ECX);
      }
      else if (iVar9 == 3) {
        uVar12 = *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 600 + in_ECX);
      }
      else {
        uVar12 = *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX + 0x254);
      }
      fVar2 = *(float *)(in_ECX + 0xd4);
      *(undefined4 *)(in_ECX + 0xcc) = uVar12;
      if (*(char *)(in_ECX + 0x38) == '\x01') {
        if (*(float *)(in_ECX + 0xd8) <= fVar2) {
          fVar2 = *(float *)(in_ECX + 0xd4) - DAT_00b7cb5c * 0.12;
          if (fVar2 < *(float *)(in_ECX + 0xd8)) {
            *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xd8);
            goto LAB_00529136;
          }
        }
        else {
          fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xd4);
          if (*(float *)(in_ECX + 0xd8) < fVar2) {
            fVar2 = *(float *)(in_ECX + 0xd8);
          }
        }
        *(float *)(in_ECX + 0xd4) = fVar2;
        goto LAB_00529136;
      }
      if (*(char *)(in_ECX + 0x54) != '\0') {
        fStack_88 = 0.7;
        if (_DAT_008ccf14 <= fVar2) {
          fVar2 = *(float *)(in_ECX + 0xd4) - DAT_00b7cb5c * 0.12;
          if (fVar2 < _DAT_008ccf14) {
            *(float *)(in_ECX + 0xd4) = _DAT_008ccf14;
            goto LAB_00529136;
          }
        }
        else {
          fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xd4);
          if (_DAT_008ccf14 < fVar2) {
            fVar2 = _DAT_008ccf14;
          }
        }
        *(float *)(in_ECX + 0xd4) = fVar2;
        goto LAB_00529136;
      }
      if (*(float *)(in_ECX + 0xcc) <= fVar2) {
        fVar2 = *(float *)(in_ECX + 0xd4) - DAT_00b7cb5c * 0.12;
        if (fVar2 < *(float *)(in_ECX + 0xcc)) goto LAB_00529104;
      }
      else {
        fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xd4);
        if (*(float *)(in_ECX + 0xcc) < fVar2) {
LAB_00529104:
          fVar2 = *(float *)(in_ECX + 0xcc);
        }
      }
      *(float *)(in_ECX + 0xd4) = fVar2;
      if ((iVar9 == 3) && (*(float *)(in_ECX + 0xcc) == 0.0)) {
        *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xcc);
      }
LAB_00529136:
      FUN_004038eb();
      return;
    }
    if (0 < DAT_008cc824) {
      DAT_00b70140 = (ushort)DAT_008cc824;
      DAT_008cc824 = -1;
    }
    if (*(int *)(*(int *)(in_ECX + 0x958) + 0x590) == 6) {
      DAT_00b70140 = 3;
      uVar21 = 3;
      goto LAB_0052a002;
    }
    FUN_0053fb70(0);
    cVar6 = FUN_005404a0();
    if (cVar6 == '\0') {
      FUN_0053fb70(0);
      cVar6 = FUN_005404f0();
      if (cVar6 != '\0') goto LAB_0052818e;
LAB_00528266:
      if (*(char *)(in_ECX + 0x54) != '\0') goto LAB_0052826d;
    }
    else {
LAB_0052818e:
      if ((DAT_00a43088 == '\x01') || (*(char *)(in_ECX + 0x3d) != '\0')) goto LAB_00528266;
      if (*(char *)(in_ECX + 0x54) == '\0') {
        if (((*(char *)(in_ECX + 0x2b) == '\x01') || (*(int *)(in_ECX + 0xb0) == 2)) &&
           (cVar6 = thunk_FUN_0156cf30(), cVar6 == '\0')) {
          FUN_0053fb70(0);
          cVar6 = FUN_005404a0();
          if (cVar6 == '\0') {
            iVar9 = *(int *)(in_ECX + 0xb4) + 1;
          }
          else {
            iVar9 = *(int *)(in_ECX + 0xb4) + -1;
          }
          *(int *)(in_ECX + 0xb4) = iVar9;
          if (iVar9 < 6) {
            if (iVar9 < 0) {
              *(undefined4 *)(in_ECX + 0xb4) = 5;
            }
          }
          else {
            *(undefined4 *)(in_ECX + 0xb4) = 0;
          }
          if (*(int *)(in_ECX + 0xb4) == 4) {
            FUN_0053fb70(0);
            cVar6 = FUN_005404a0();
            iVar9 = (-(uint)(cVar6 != '\0') & 0xfffffffe) + 5;
          }
          else {
            if ((*(int *)(in_ECX + 0xb4) != 0) || (*(char *)(in_ECX + 0x45) == '\0'))
            goto LAB_00528266;
            FUN_0053fb70(0);
            cVar6 = FUN_005404a0();
            iVar9 = (-(uint)(cVar6 != '\0') & 4) + 1;
          }
          *(int *)(in_ECX + 0xb4) = iVar9;
        }
        goto LAB_00528266;
      }
LAB_0052826d:
      if ((*(int *)(in_ECX + 0xb4) != 4) && (*(int *)(in_ECX + 0xb4) != 0)) {
        DAT_00b70140 = 0x12;
      }
    }
    iVar9 = *(int *)(*(int *)(in_ECX + 0x958) + 0x590);
    if (iVar9 == 5) {
      if (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) == 0x1cc) {
        iVar9 = 0;
LAB_0052829e:
        iVar17 = 0;
        iStack_78 = 0;
        if (((iVar9 == 9) && (cVar6 = FUN_0072dd30(), cVar6 != '\0')) &&
           (iVar17 = FUN_0072dad0(), iStack_78 = iVar17, iVar17 != 0)) {
          bVar24 = true;
        }
        iVar9 = *(int *)(*(int *)(in_ECX + 0x958) + 0x14);
        if (iVar9 == 0) {
          puVar10 = (undefined4 *)(*(int *)(in_ECX + 0x958) + 4);
        }
        else {
          puVar10 = (undefined4 *)(iVar9 + 0x30);
        }
        cVar6 = FUN_00449ba0(*puVar10,puVar10[1],puVar10[2]);
        if ((cVar6 != '\0') || (bVar24)) {
          if ((((*(char *)(in_ECX + 0x4e) == '\0') && (*(char *)(in_ECX + 0x2b) == '\x01')) ||
              (*(int *)(in_ECX + 0xb0) == 2)) && ((*(int *)(in_ECX + 0x81c) != 0 || (iVar17 != 0))))
          {
            iVar9 = *(int *)(in_ECX + 0x958);
            if (*(int *)(iVar9 + 0x14) == 0) {
              pfVar14 = (float *)(iVar9 + 4);
            }
            else {
              pfVar14 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
            }
            if (*(int *)(in_ECX + 0x81c) == 0) {
              pfVar15 = (float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x310 + in_ECX);
              fStack_94 = *pfVar15;
              fStack_90 = pfVar15[1];
              fStack_8c = pfVar15[2];
              fStack_74 = *pfVar14;
              fStack_70 = pfVar14[1];
              fStack_6c = pfVar14[2];
              iStack_68 = 1;
              if (15.0 < SQRT((fStack_74 - fStack_94) * (fStack_74 - fStack_94) +
                              (fStack_70 - fStack_90) * (fStack_70 - fStack_90))) {
                if (*(int *)(iVar9 + 0x14) == 0) {
                  iVar9 = iVar9 + 4;
                }
                else {
                  iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
                }
                FUN_0040fe60(auStack_84,iVar9,&fStack_74);
                uStack_7c = 0;
                FUN_0059c910();
                iStack_54 = (int)*(short *)(iStack_78 + 4);
                iVar9 = iStack_54;
                if (*(short *)(iStack_78 + 4) < 0) {
                  iVar9 = -iStack_54;
                }
                iStack_64 = (int)*(short *)(iStack_78 + 8);
                iVar17 = iStack_64;
                if (*(short *)(iStack_78 + 8) < 0) {
                  iVar17 = -iStack_64;
                }
                iVar13 = (int)*(short *)(iStack_78 + 6);
                iVar22 = iVar13;
                if (*(short *)(iStack_78 + 6) < 0) {
                  iVar22 = -iVar13;
                }
                sVar8 = *(short *)(iStack_78 + 10);
                iVar16 = (int)sVar8;
                iVar11 = iVar16;
                if (sVar8 < 0) {
                  iVar11 = -iVar16;
                }
                if (iVar11 + iVar22 < iVar17 + iVar9) {
                  iVar9 = iStack_54;
                  if (*(short *)(iStack_78 + 4) < 0) {
                    iVar9 = -iStack_54;
                  }
                  iVar17 = iStack_64;
                  if (*(short *)(iStack_78 + 8) < 0) {
                    iVar17 = -iStack_64;
                  }
                  fStack_88 = (float)(iVar17 + iVar9);
                }
                else {
                  if (*(short *)(iStack_78 + 6) < 0) {
                    iVar13 = -iVar13;
                  }
                  if (sVar8 < 0) {
                    iVar16 = -iVar16;
                  }
                  fStack_88 = (float)(iVar16 + iVar13);
                }
                iVar17 = *(int *)(in_ECX + 0x958);
                iVar9 = *(int *)(iVar17 + 0x14) + 0x30;
                if (*(int *)(iVar17 + 0x14) == 0) {
                  iVar9 = iVar17 + 4;
                }
                fVar2 = (float)(int)fStack_88 + (float)(int)fStack_88;
                fStack_88 = fVar2;
                uVar12 = FUN_0040fe90(auStack_60,fVar2,auStack_84);
                FUN_0040fe30(&fStack_b0,iVar9,uVar12);
                if (*(int *)(iVar17 + 0x14) == 0) {
                  iVar17 = iVar17 + 4;
                }
                else {
                  iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
                }
                cVar6 = FUN_0056a490(iVar17,&fStack_b0,1,0,0,0,0,0,1);
                if (cVar6 == '\0') {
                  iVar17 = *(int *)(in_ECX + 0x958);
                  iVar9 = *(int *)(iVar17 + 0x14) + 0x30;
                  if (*(int *)(iVar17 + 0x14) == 0) {
                    iVar9 = iVar17 + 4;
                  }
                  uVar12 = FUN_0040fe90(auStack_60,fVar2,auStack_84);
                  pfVar14 = (float *)FUN_0040fe60(auStack_3c,iVar9,uVar12);
                  fStack_b0 = *pfVar14;
                  fStack_ac = pfVar14[1];
                  fStack_a8 = pfVar14[2];
                  if (*(int *)(iVar17 + 0x14) == 0) {
                    iVar17 = iVar17 + 4;
                  }
                  else {
                    iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
                  }
                  cVar6 = FUN_0056a490(iVar17,&fStack_b0,1,0,0,0,0,0,1);
                  if (cVar6 == '\0') goto code_r0x00528697;
                }
                fStack_94 = fStack_b0;
                fStack_90 = fStack_ac;
                fStack_8c = fStack_a8;
              }
            }
            else {
              FUN_00449ff0(&iStack_50,aiStack_4c);
              if (iStack_50 == 0) {
                if (aiStack_4c[0] == 0) {
                  iVar9 = *(int *)(in_ECX + 0x958);
                  if (*(int *)(iVar9 + 0x14) == 0) {
                    pfVar14 = (float *)(iVar9 + 4);
                  }
                  else {
                    pfVar14 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
                  }
                  fStack_94 = *pfVar14;
                  if (*(int *)(iVar9 + 0x14) == 0) {
                    fStack_90 = *(float *)(iVar9 + 8);
                    uStack_7c = 0;
                  }
                  else {
                    fStack_90 = *(float *)(*(int *)(iVar9 + 0x14) + 0x34);
                    uStack_7c = 0;
                  }
                }
              }
              else {
                iVar9 = *(int *)(iStack_50 + 0x14);
                pfVar14 = (float *)(iVar9 + 0x30);
                if (iVar9 == 0) {
                  pfVar14 = (float *)(iStack_50 + 4);
                }
                fStack_94 = *pfVar14;
                if (iVar9 == 0) {
                  fStack_90 = *(float *)(iStack_50 + 8);
                  fStack_8c = 0.0;
                }
                else {
                  fStack_90 = *(float *)(iVar9 + 0x34);
                  fStack_8c = 0.0;
                }
              }
            }
code_r0x00528697:
            FUN_00401b3b();
            return;
          }
          cVar6 = thunk_FUN_01565080();
          if ((((cVar6 != '\0') || (bVar24)) && (*(char *)(in_ECX + 0x4e) == '\x01')) &&
             ((*(char *)(in_ECX + 0x2b) == '\x01' || (*(int *)(in_ECX + 0xb0) == 2)))) {
            if ((*(int *)(in_ECX + 0x81c) != 0) || (iVar17 != 0)) {
              DAT_00b70140 = 0xf;
              *(undefined1 *)(in_ECX + 0x26) = 1;
            }
            goto LAB_00528ac6;
          }
          if (*(char *)(in_ECX + 0x26) != '\0') {
            *(undefined1 *)(in_ECX + 0x28) = 1;
            *(undefined1 *)(in_ECX + 0x26) = 0;
          }
        }
        else {
          if (*(char *)(in_ECX + 0x26) != '\0') {
            *(undefined1 *)(in_ECX + 0x28) = 1;
            *(undefined1 *)(in_ECX + 0x26) = 0;
          }
          *(undefined1 *)(in_ECX + 0x4e) = 0;
        }
        DAT_00b70140 = 0x12;
      }
      else {
        DAT_00b70140 = 0x16;
      }
    }
    else if ((iVar9 == 0) || (iVar9 == 9)) goto LAB_0052829e;
LAB_00528ac6:
    piVar27 = &iStack_68;
    iStack_68 = 0;
    uVar12 = FUN_006d1080(piVar27);
    FUN_0050af00(uVar12,piVar27);
    iVar9 = *(int *)(in_ECX + 0xb4);
    if ((iVar9 == 0) && (*(char *)(in_ECX + 0x26) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb8) = 0;
      DAT_00b70140 = 0x10;
    }
    else {
      if (iVar9 == 1) {
        uVar12 = *(undefined4 *)(&DAT_008cc3e0 + iStack_68 * 4);
      }
      else if (iVar9 == 2) {
        uVar12 = *(undefined4 *)(&DAT_008cc3f4 + iStack_68 * 4);
      }
      else {
        if (iVar9 != 3) goto LAB_00528b4a;
        uVar12 = *(undefined4 *)(&DAT_008cc408 + iStack_68 * 4);
      }
      *(undefined4 *)(in_ECX + 0xb8) = uVar12;
    }
LAB_00528b4a:
    uVar21 = DAT_00b70140;
    if ((iVar9 == 4) && (*(char *)(in_ECX + 0x26) == '\0')) {
      *(undefined4 *)(in_ECX + 0xb8) = 0x3f800000;
    }
    if (*(float *)(in_ECX + 0xbc) == 0.0) {
      *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(in_ECX + 0xb8);
    }
    fVar2 = *(float *)(in_ECX + 0xc0);
    if (*(char *)(in_ECX + 0x39) == '\x01') {
      if (*(float *)(in_ECX + 0xc4) <= fVar2) {
        fVar2 = *(float *)(in_ECX + 0xc0) - DAT_00b7cb5c * 0.12;
        if (fVar2 < *(float *)(in_ECX + 0xc4)) {
          *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xc4);
          goto LAB_00528cd9;
        }
      }
      else {
        fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xc0);
        if (*(float *)(in_ECX + 0xc4) < fVar2) {
          fVar2 = *(float *)(in_ECX + 0xc4);
        }
      }
      *(float *)(in_ECX + 0xc0) = fVar2;
    }
    else if (*(char *)(in_ECX + 0x54) == '\0') {
      if (*(float *)(in_ECX + 0xb8) <= fVar2) {
        fVar2 = *(float *)(in_ECX + 0xc0) - DAT_00b7cb5c * 0.12;
        if (fVar2 < *(float *)(in_ECX + 0xb8)) goto LAB_00528ca7;
      }
      else {
        fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xc0);
        if (*(float *)(in_ECX + 0xb8) < fVar2) {
LAB_00528ca7:
          fVar2 = *(float *)(in_ECX + 0xb8);
        }
      }
      *(float *)(in_ECX + 0xc0) = fVar2;
      if ((iVar9 == 3) && (*(float *)(in_ECX + 0xb8) == 0.0)) {
        *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xb8);
      }
    }
    else {
      iStack_a4 = 0x3f266666;
      if (-0.65 <= fVar2) {
        fVar2 = *(float *)(in_ECX + 0xc0) - DAT_00b7cb5c * 0.12;
        if (fVar2 < -0.65) {
          *(undefined4 *)(in_ECX + 0xc0) = 0xbf266666;
          goto LAB_00528cd9;
        }
      }
      else {
        fVar2 = DAT_00b7cb5c * 0.12 + *(float *)(in_ECX + 0xc0);
        if (-0.65 < fVar2) {
          fVar2 = -0.65;
        }
      }
      *(float *)(in_ECX + 0xc0) = fVar2;
    }
LAB_00528cd9:
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
    FUN_00509ae0(iStack_a4,iVar9 + 0x1d8,iVar9 + 0x1dc,0x3dcccccd,0x3e800000,0);
  }
LAB_0052a002:
  if (*(char *)(in_ECX + 0x43) != '\0') {
    FUN_00403817();
    return;
  }
  iVar9 = *(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530);
  bVar23 = false;
  bVar4 = false;
  if (iVar9 == 0x3f) {
    DAT_00b7013c = '\x01';
  }
  else if (DAT_00b7013c != '\0') {
    bVar4 = true;
    DAT_00b7013c = '\0';
  }
  if ((DAT_00b70138 == 0x3f) || (iVar9 != 0x3f)) {
    bVar23 = false;
  }
  else if ((*(int *)(in_ECX + 0xb4) != 0) || ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) != 2)
          ) {
    bVar23 = true;
  }
  DAT_00b70138 = iVar9;
  if (bVar23) {
    DAT_00b70140 = 0x20;
    _DAT_00b70134 = 0x20;
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
    uVar21 = DAT_00b70140;
  }
  else if (iVar9 == 0x3f) {
    uVar21 = DAT_00b70134;
    DAT_00b70140 = DAT_00b70134;
  }
  if (*(int *)((&DAT_00b7cd98)[(uint)DAT_00b7cd74 * 100] + 0x530) == 0x37) {
    *(undefined1 *)(in_ECX + 0x2f) = 0;
    sVar8 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
    if (sVar8 != 0x1d) {
      if (sVar8 == 0x20) {
        uVar21 = 0x20;
        DAT_00b70140 = uVar21;
        goto LAB_0052a2c7;
      }
      iVar9 = *(int *)(in_ECX + 0x958);
      if ((*(byte *)(iVar9 + 0x36) & 7) == 3) {
        fStack_88 = (float)(*(int *)(iVar9 + 0x47c) + 0x130);
        iStack_a4 = 0;
        do {
          iVar17 = *(int *)((int)fStack_88 + iStack_a4 * 4);
          if (((iVar17 != 0) && (iVar22 = FUN_00681740(0x44c), iVar22 != 0)) &&
             (iVar22 = *(int *)(iVar22 + 8), iVar13 = FUN_0056e210(0xffffffff), iVar22 == iVar13)) {
            iVar22 = *(int *)(iVar9 + 0x14) + 0x30;
            if (*(int *)(iVar9 + 0x14) == 0) {
              iVar22 = iVar9 + 4;
            }
            if (*(int *)(iVar17 + 0x14) == 0) {
              iVar17 = iVar17 + 4;
            }
            else {
              iVar17 = *(int *)(iVar17 + 0x14) + 0x30;
            }
            FUN_0040fe60(&fStack_b0,iVar17,iVar22);
            fVar25 = (float10)FUN_004082c0();
            if (fVar25 < (float10)4.0) {
              uVar21 = 0x20;
              *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
              DAT_00b70140 = uVar21;
              goto LAB_0052a2c7;
            }
          }
          iStack_a4 = iStack_a4 + 1;
        } while (iStack_a4 < 0x10);
      }
      *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
    }
    uVar21 = 0x1d;
    DAT_00b70140 = uVar21;
  }
LAB_0052a2c7:
  if (*(char *)(in_ECX + 0x30) == '\x01') {
    if ((((uVar21 != 4) && (uVar21 != 0x22)) &&
        ((uVar21 != 7 && ((uVar21 != 8 && (uVar21 != 0x33)))))) &&
       (((uVar21 != 0x2e &&
         ((((uVar21 != 0xb && (uVar21 != 0x1c)) && (uVar21 != 0x23)) &&
          ((uVar21 != 0x12 && (uVar21 != 3)))))) && (DAT_00b6ec2e == '\0')))) {
      FUN_0050bd40();
    }
    DAT_00b70140 = *(ushort *)(in_ECX + 0xc38);
    *(ushort *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) = DAT_00b70140;
    *(undefined1 *)(in_ECX + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2c8 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x860);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x864);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x868);
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
    if (*(int *)(iVar9 + 0x390 + in_ECX) != 0) {
      FUN_00571a00(iVar9 + 0x390 + in_ECX);
    }
    *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX) =
         *(undefined4 *)(in_ECX + 0x958);
    FUN_00571b70((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2d4 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x86c);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x870);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x874);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2e0 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x878);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x87c);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x880);
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x176 + in_ECX) = 0;
    puVar10 = (undefined4 *)((*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + in_ECX);
    puVar1 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2ec + in_ECX);
    *puVar1 = *puVar10;
    puVar1[1] = puVar10[1];
    puVar1[2] = puVar10[2];
    *(undefined1 *)(in_ECX + 0x30) = 0;
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xcc);
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x4f) = 0;
  }
  if (DAT_00ba6728 != '\0') {
    DAT_00b70140 = 9;
  }
  bVar23 = true;
  if (*(int *)(in_ECX + 0x958) != 0) {
    if ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 2) {
      if (*(int *)(in_ECX + 0xb4) == 5) {
        *(undefined1 *)(in_ECX + 0x2f) = 1;
      }
    }
    else if (*(int *)(in_ECX + 200) == 5) {
      *(undefined1 *)(in_ECX + 0x2e) = 1;
    }
  }
  iVar9 = FUN_0056e0d0(0xffffffff,0);
  uVar20 = extraout_var;
  if ((iVar9 != 0) &&
     (iVar9 = FUN_0056e0d0(0xffffffff,0), uVar20 = extraout_var_00, *(int *)(iVar9 + 0x590) == 6)) {
    *(undefined1 *)(in_ECX + 0x2f) = 1;
  }
  if ((((*(int *)(in_ECX + 0x958) == 0) || ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) != 2))
      || (iVar9 = FUN_0056e210(0xffffffff), uVar20 = extraout_var_01, iVar9 == 0)) ||
     ((*(int *)(iVar9 + 0x530) != 0x3f && (*(int *)(iVar9 + 0x530) != 0x37)))) {
LAB_0052a59c:
    uVar19 = CONCAT22(uVar20,DAT_00b70140);
  }
  else {
    *(undefined1 *)(in_ECX + 0x2e) = 0;
    bVar23 = false;
    if (*(int *)(iVar9 + 0x530) == 0x3f) {
      uVar19 = CONCAT22(extraout_var_01,0x20);
      DAT_00b70140 = 0x20;
    }
    else {
      if (*(int *)(iVar9 + 0x530) != 0x37) goto LAB_0052a59c;
      uVar19 = CONCAT22(extraout_var_01,0x1d);
      DAT_00b70140 = 0x1d;
    }
  }
  if (((((*(char *)(in_ECX + 0x34) == '\x01') || (sVar8 = (short)uVar19, sVar8 == 0x1d)) ||
       ((sVar8 == 0x17 || (((sVar8 == 0x1c || (sVar8 == 0xb)) || (sVar8 == 7)))))) ||
      (((sVar8 == 0x23 || (sVar8 == 8)) ||
       ((sVar8 == 0x33 ||
        (((((sVar8 == 0x20 || (sVar8 == 0x21)) ||
           ((sVar8 == 0x22 || (((sVar8 == 0x24 || (sVar8 == 0x27)) || (sVar8 == 0x28)))))) ||
          ((sVar8 == 0x34 || (sVar8 == 0x2a)))) || (sVar8 == 0x2b)))))))) ||
     (((sVar8 == 0x29 || (sVar8 == 0x2d)) ||
      ((sVar8 == 0x2e ||
       ((((*(int *)(in_ECX + 0xb0) == 1 || (*(char *)(in_ECX + 0x28) != '\0')) ||
         (*(char *)(in_ECX + 0x26) != '\0')) ||
        (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) == 0x1d)))))))) {
    bVar23 = false;
  }
  if (*(char *)(in_ECX + 0xcf0) != '\0') {
    *(undefined1 *)(in_ECX + 0x2f) = 1;
    bVar23 = true;
  }
  if ((*(char *)(in_ECX + 0x2e) == '\0') || (!bVar23)) {
    if ((*(char *)(in_ECX + 0x2f) == '\0') || (!bVar23)) {
      if ((*(char *)(in_ECX + 0x26) != '\0') && (*(char *)(in_ECX + 0x2f) != '\0')) {
        bVar5 = true;
      }
      DAT_00b6ec2d = 0;
    }
    else {
      DAT_008d5109 = 0;
      if ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 2) {
        iVar9 = *(int *)(*(int *)(in_ECX + 0x958) + 0x594);
        if (iVar9 == 4) {
          FUN_00526c80();
          uVar19 = CONCAT22(extraout_var_02,DAT_00b70140);
        }
        else {
          iVar17 = FUN_006d1080();
          if (iVar17 == 3) {
            FUN_00526ae0();
            uVar19 = CONCAT22(extraout_var_03,DAT_00b70140);
          }
          else if (iVar9 == 5) {
            FUN_00526e20();
            uVar19 = CONCAT22(extraout_var_04,DAT_00b70140);
          }
          else if (iVar9 == 6) {
            FUN_00526950();
            uVar19 = CONCAT22(extraout_var_05,DAT_00b70140);
          }
          else {
            FUN_005267c0();
            uVar19 = CONCAT22(extraout_var_06,DAT_00b70140);
          }
        }
      }
    }
  }
  sVar8 = (short)uVar19;
  if (*(char *)(in_ECX + 0x2b) != '\x01') {
    bVar24 = false;
    bVar5 = false;
    if ((*(char *)(in_ECX + 0x41) == '\x01') || (*(char *)(in_ECX + 0x42) == '\x01')) {
      if (sVar8 == 0x10) {
        if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) != 0x10) {
          bVar24 = true;
        }
      }
      else {
        sVar8 = *(short *)(in_ECX + 0x830);
        if ((((sVar8 == 7) || (sVar8 == 0x10)) || (sVar8 == 8)) || (sVar8 == 0x33)) {
          FUN_0053fb70(0);
          cVar6 = FUN_00540670();
          if ((cVar6 == '\0') || (*(char *)(in_ECX + 0x42) == '\0')) goto LAB_0052b294;
          bVar24 = true;
          bVar5 = true;
        }
        else {
LAB_0052b294:
          if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) !=
              *(short *)(in_ECX + 0xc38)) {
            *(undefined1 *)(in_ECX + 0x32) = 1;
            *(undefined2 *)(in_ECX + 0xc3c) = 2;
            iVar9 = FUN_0053fb70(0);
            *(byte *)(iVar9 + 0x10e) = *(byte *)(iVar9 + 0x10e) & 0xfe;
          }
        }
        uVar19 = (uint)DAT_00b70140;
      }
    }
    if (*(char *)(in_ECX + 0x58) == '\0') {
      if ((*(char *)(in_ECX + 0x32) == '\x01') && (*(short *)(in_ECX + 0xc3c) == 1)) {
        DAT_00b70140 = *(ushort *)(in_ECX + 0xc38);
        FUN_00515200(DAT_00b70140);
        goto LAB_0052b4fb;
      }
LAB_0052b339:
      if ((*(char *)(in_ECX + 0x32) != '\x01') || (*(short *)(in_ECX + 0xc3c) != 2))
      goto LAB_0052b349;
    }
    else {
      if (*(char *)(in_ECX + 0x32) == '\x01') {
        if (*(short *)(in_ECX + 0xc3c) == 1) {
          DAT_00b70140 = *(ushort *)(in_ECX + 0xc38);
          *(undefined1 *)(in_ECX + 0x4f) = 1;
          FUN_00515200(*(ushort *)(in_ECX + 0xc38));
          goto LAB_0052b4fb;
        }
        goto LAB_0052b339;
      }
LAB_0052b349:
      if (!bVar24) goto LAB_0052b4fb;
    }
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x4f) = 0;
    if ((*(char *)(in_ECX + 0x41) == '\x01') && ((short)uVar19 == 0x10)) {
      *(undefined2 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) = 0x10;
    }
    else if (bVar5) {
      *(undefined2 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) =
           *(undefined2 *)(in_ECX + 0x830);
    }
    else {
      *(undefined2 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) =
           *(undefined2 *)(in_ECX + 0xc38);
    }
    *(undefined1 *)(in_ECX + 0x2a) = 1;
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2c8 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x860);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x864);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x868);
    piVar27 = (int *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
    if (*piVar27 != 0) {
      FUN_00571a00(piVar27);
    }
    *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX) =
         *(undefined4 *)(in_ECX + 0x958);
    FUN_00571b70((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2d4 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x86c);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x870);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x874);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2e0 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x878);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x87c);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x880);
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x176 + in_ECX) =
         *(undefined1 *)(in_ECX + 0x2c);
    puVar10 = (undefined4 *)((*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + in_ECX);
    puVar1 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2ec + in_ECX);
    *puVar1 = *puVar10;
    puVar1[1] = puVar10[1];
    puVar1[2] = puVar10[2];
    *(undefined1 *)(in_ECX + 0x2a) = 1;
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xcc);
    goto LAB_0052b4fb;
  }
  if (((sVar8 == 1) || (sVar8 == 0x10)) || (sVar8 == 0x25)) {
LAB_0052a7c5:
    bVar5 = true;
LAB_0052a7ca:
    if ((((sVar8 == 0x35) || (sVar8 == 0x37)) || (sVar8 == 0x41)) &&
       ((*(int *)(in_ECX + 0x958) != 0 && ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 3))))
    {
      uVar26 = FUN_00601110();
      iVar9 = (int)((ulonglong)uVar26 >> 0x20);
      if (DAT_00b70140 == 0x35) {
        iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
        iVar17 = iVar9 + in_ECX;
        if ((*(short *)(iVar9 + 0x180 + in_ECX) == 4) && ((int)uVar26 == 0)) {
          iVar22 = *(int *)(in_ECX + 0x958);
          iVar9 = *(int *)(iVar22 + 0x71c);
          if (iVar9 == 0) {
            fVar25 = (float10)FUN_00441db0();
          }
          else {
            iVar13 = *(int *)(iVar22 + 0x14) + 0x30;
            if (*(int *)(iVar22 + 0x14) == 0) {
              iVar13 = iVar22 + 4;
            }
            if (*(int *)(iVar9 + 0x14) == 0) {
              iVar9 = iVar9 + 4;
            }
            else {
              iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
            }
            FUN_0040fe60(&fStack_b0,iVar9,iVar13);
            fVar25 = (float10)fpatan(-(float10)fStack_b0,(float10)fStack_ac);
          }
          fVar25 = fVar25 - (float10)1.5707964;
          if (fVar25 <= (float10)*(float *)(iVar17 + 0x230) + (float10)3.1415927) {
            if (fVar25 < (float10)*(float *)(iVar17 + 0x230) - (float10)3.1415927) {
              fVar25 = fVar25 + (float10)6.2831855;
            }
          }
          else {
            fVar25 = fVar25 - (float10)6.2831855;
          }
          if ((float10)_DAT_008cc46c * (float10)0.017453292 <
              ABS(fVar25 - (float10)*(float *)(iVar17 + 0x230))) {
LAB_0052a937:
            bVar5 = true;
          }
          else {
            if (*(int *)(iVar22 + 0x14) == 0) {
              iVar22 = iVar22 + 4;
            }
            else {
              iVar22 = *(int *)(iVar22 + 0x14) + 0x30;
            }
            FUN_0040fe60(&fStack_b0,iVar22,in_ECX + 0x9a4);
            fVar25 = (float10)FUN_004082c0();
            if (((float10)_DAT_00b6f0fc + (float10)_FUN_00858ca0) * (float10)1.5 < fVar25)
            goto LAB_0052a937;
          }
          if (DAT_00b6ec2e != '\0') {
            bVar5 = false;
          }
          goto LAB_0052a994;
        }
      }
      uVar19 = CONCAT22((short)((uint)iVar9 >> 0x10),DAT_00b70140);
      bVar5 = true;
    }
    if ((short)uVar19 == 0x30) {
      sVar8 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
      bVar23 = sVar8 == 0x31;
    }
    else {
      if ((short)uVar19 != 0x31) goto LAB_0052a994;
      sVar8 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
      bVar23 = sVar8 == 0x30;
    }
    if (bVar23) goto LAB_0052a994;
LAB_0052a9c5:
    bVar5 = true;
  }
  else {
    if ((sVar8 == 0x12) || (sVar8 == 0x16)) {
      sVar18 = *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX);
      if ((sVar18 == 1) || ((sVar18 == 0x10 || (sVar18 == 0x25)))) goto LAB_0052a7c5;
      goto LAB_0052a7ca;
    }
    if (sVar8 != 0xf) goto LAB_0052a7ca;
    if (*(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) == 1) {
      bVar5 = true;
    }
LAB_0052a994:
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
    sVar8 = *(short *)(iVar9 + 0x180 + in_ECX);
    uVar19 = CONCAT22((short)((uint)iVar9 >> 0x10),DAT_00b70140);
    if (((sVar8 == 0x30) && (DAT_00b70140 != 0x31)) || ((sVar8 == 0x31 && (DAT_00b70140 != 0x30))))
    goto LAB_0052a9c5;
  }
  sVar18 = (short)uVar19;
  if (sVar18 == 1) {
    bVar24 = sVar8 == 0x25;
LAB_0052a9e0:
    if ((bVar24) || (sVar8 == 0x1d)) {
      bVar5 = false;
LAB_0052adcb:
      bVar24 = sVar8 == 0x1d;
LAB_0052adcf:
      if (bVar24) {
LAB_0052add1:
        bVar5 = true;
      }
    }
  }
  else {
    if (sVar18 == 0x25) {
      bVar24 = sVar8 == 1;
      goto LAB_0052a9e0;
    }
    if (((((((sVar18 == 0x10) || (sVar18 == 7)) || (sVar18 == 0x22)) ||
          ((sVar18 == 8 || (sVar18 == 0x33)))) ||
         (((sVar18 == 0x27 || ((sVar18 == 0x28 || (sVar18 == 0x34)))) || (sVar18 == 0x2a)))) ||
        ((((sVar18 == 0x2b || (sVar18 == 0x29)) || (sVar18 == 0x2d)) ||
         (((sVar18 == 0x20 || (sVar18 == 0x21)) || (sVar18 == 0x2e)))))) &&
       ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 3)) goto LAB_0052add1;
    if (sVar18 == 0xf) {
      if (*(char *)(in_ECX + 0x26) != '\x01') goto LAB_0052adcb;
      if (((((sVar8 != 7) && (sVar8 != 0x2d)) &&
           ((sVar8 != 8 &&
            ((((((sVar8 != 0x33 && (sVar8 != 0x22)) && (sVar8 != 0x25)) &&
               ((!bVar24 && (sVar8 != 0x10)))) && (sVar8 != 0x27)) &&
             ((sVar8 != 0x28 && (sVar8 != 0x34)))))))) &&
          ((sVar8 != 0x2a && (((sVar8 != 0x2b && (sVar8 != 0x29)) && (sVar8 != 0x2e)))))) ||
         (*(int *)(in_ECX + 0x958) == 0)) goto LAB_0052add6;
      bVar24 = (*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 2;
      goto LAB_0052adcf;
    }
    if (sVar18 != 4) {
      if (((sVar18 != 0x26) && (sVar18 != 0x20)) && ((sVar18 != 0x21 && (sVar18 != 0x1d))))
      goto LAB_0052adcb;
      goto LAB_0052add1;
    }
    bVar24 = false;
    if (sVar8 == 0x35) {
      cVar6 = FUN_005e88e0();
      if ((cVar6 == '\0') ||
         (iVar9 = *(int *)(in_ECX + 0x958), (*(uint *)(iVar9 + 0x46c) & 0x4000000) != 0)) {
        uVar19 = CONCAT22(extraout_var_07,DAT_00b70140);
      }
      else {
        fVar25 = (float10)FUN_00441db0();
        fVar25 = fVar25 - (float10)1.5707964;
        iVar17 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
        pfVar14 = (float *)(iVar17 + 0x230 + in_ECX);
        if (fVar25 <= (float10)*(float *)(iVar17 + 0x230 + in_ECX) + (float10)3.1415927) {
          if (fVar25 < (float10)*pfVar14 - (float10)3.1415927) {
            fVar25 = fVar25 + (float10)6.2831855;
          }
        }
        else {
          fVar25 = fVar25 - (float10)6.2831855;
        }
        if (((float10)_DAT_008cc46c * (float10)0.017453292 < ABS(fVar25 - (float10)*pfVar14)) ||
           (bVar24 = false, (*(byte *)(iVar9 + 0x46c) & 1) == 0)) {
          bVar24 = true;
        }
        uVar19 = CONCAT22(extraout_var_08,DAT_00b70140);
        if (DAT_00b6ec2e != '\0') {
          bVar24 = false;
          *(undefined1 *)(in_ECX + 0x28) = 1;
        }
      }
    }
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
    sVar8 = *(short *)(iVar9 + 0x180);
    if ((((((sVar8 == 0x10) || (sVar8 == 7)) || (sVar8 == 0x22)) ||
         (((sVar8 == 8 || (sVar8 == 0x33)) ||
          ((sVar8 == 0x1d || ((sVar8 == 0x20 || (sVar8 == 0x21)))))))) ||
        ((sVar8 == 0x1e ||
         (((((((sVar8 == 0x27 || (sVar8 == 0x28)) || (sVar8 == 0x34)) ||
             ((sVar8 == 0x2a || (sVar8 == 0x2b)))) ||
            ((sVar8 == 0x29 || ((sVar8 == 0x2d || (sVar8 == 1)))))) || (sVar8 == 0x25)) ||
          (((sVar8 == 0x2e || (bVar24)) || (bVar4)))))))) && (*(char *)(in_ECX + 0x28) == '\0')) {
      if ((((sVar8 == 7) || (sVar8 == 8)) ||
          (((sVar8 == 0x33 || ((sVar8 == 0x22 || (sVar8 == 0x10)))) || (sVar8 == 0x27)))) ||
         ((((sVar8 == 0x28 || (sVar8 == 0x34)) || (sVar8 == 0x2a)) ||
          (((sVar8 == 0x2b || (sVar8 == 0x29)) || ((sVar8 == 0x2d || (sVar8 == 0x2e)))))))) {
        fVar25 = (float10)FUN_0053cc70(*(undefined4 *)(iVar9 + 0x304),*(undefined4 *)(iVar9 + 0x308)
                                      );
        *(float *)(*(int *)(in_ECX + 0x958) + 0x558) = (float)(fVar25 - (float10)1.5707964);
        *(float *)(*(int *)(in_ECX + 0x958) + 0x55c) = (float)(fVar25 - (float10)1.5707964);
      }
      iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238 + in_ECX;
      *(undefined1 *)(in_ECX + 0x37) = 1;
      bVar5 = true;
      if (*(short *)(iVar9 + 0x180) == 0x25) {
        iVar9 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar9 = iVar9 + 4;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
        }
        FUN_0040fe60(&fStack_b0,(uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x310 + in_ECX,iVar9);
        fStack_a8 = 0.0;
        FUN_0059c910();
        fStack_b0 = 0.001;
        fStack_ac = 1.0;
        fVar25 = (float10)FUN_0053cc70(0x3a83126f,0x3f800000);
        uVar20 = extraout_var_09;
      }
      else {
        fVar25 = (float10)FUN_0053cc70(*(undefined4 *)(iVar9 + 0x304),*(undefined4 *)(iVar9 + 0x308)
                                      );
        fVar25 = fVar25 + (float10)3.1415927;
        uVar20 = extraout_var_10;
      }
      uVar19 = CONCAT22(uVar20,DAT_00b70140);
      *(float *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x210 + in_ECX) = (float)fVar25;
    }
  }
LAB_0052add6:
  iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  sVar8 = *(short *)(iVar9 + 0x180 + in_ECX);
  sVar18 = (short)uVar19;
  iVar9 = iVar9 + in_ECX;
  if ((sVar18 != sVar8) && (*(int *)(iVar9 + 0x390) == 0)) {
    bVar5 = true;
  }
  cVar6 = *(char *)(in_ECX + 0x26);
  if (cVar6 != '\0') {
    if (((*(int *)(in_ECX + 0x81c) != 0) &&
        ((((cVar3 = *(char *)(*(int *)(in_ECX + 0x81c) + 0x4c), cVar3 == '\x02' || (cVar3 == '\x03')
           ) || (cVar3 == '\x04')) &&
         (((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) == 2 &&
          (*(short *)(*(int *)(in_ECX + 0x958) + 0x22) == 0x1a7)))))) && (sVar18 != sVar8)) {
      bVar5 = true;
    }
    iVar17 = *(int *)(iVar9 + 0x390);
    if (iVar17 != 0) {
      if (*(int *)(iVar17 + 0x14) == 0) {
        pfVar14 = (float *)(iVar17 + 4);
      }
      else {
        pfVar14 = (float *)(*(int *)(iVar17 + 0x14) + 0x30);
      }
      if (*(int *)(iVar17 + 0x14) == 0) {
        pfVar15 = (float *)(iVar17 + 4);
      }
      else {
        pfVar15 = (float *)(*(int *)(iVar17 + 0x14) + 0x30);
      }
      if ((pfVar15[1] - *(float *)(iVar9 + 0x314)) * (pfVar14[1] - *(float *)(in_ECX + 0x870)) +
          (pfVar15[2] - *(float *)(iVar9 + 0x318)) * (pfVar14[2] - *(float *)(in_ECX + 0x874)) +
          (*pfVar15 - *(float *)(iVar9 + 0x310)) * (*pfVar14 - *(float *)(in_ECX + 0x86c)) < 0.0) {
        bVar5 = true;
      }
    }
  }
  if (sVar18 == sVar8) {
LAB_0052aedc:
    if ((*(char *)(in_ECX + 0x58) == '\0') || (sVar18 == sVar8)) {
      if ((sVar18 == 0xf) &&
         ((*(int *)(in_ECX + 0x958) != *(int *)(iVar9 + 0x390) && (cVar6 != '\0')))) {
        if (*(char *)(in_ECX + 0x58) == '\0') {
          FUN_00515200(0xf);
        }
        else {
          *(undefined1 *)(in_ECX + 0x4f) = 1;
          FUN_00515200(0xf);
        }
      }
    }
    else {
      if ((*(char *)(in_ECX + 0x3a) == '\0') && (*(char *)(in_ECX + 0x2b) != '\0')) {
        iVar9 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar9 + 0x14) == 0) {
          pfVar14 = (float *)(iVar9 + 4);
        }
        else {
          pfVar14 = (float *)(*(int *)(iVar9 + 0x14) + 0x30);
        }
        fStack_b0 = *pfVar14 - *(float *)(in_ECX + 0x9a4);
        iVar9 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar9 = iVar9 + 4;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
        }
        fStack_ac = *(float *)(iVar9 + 4) - *(float *)(in_ECX + 0x9a8);
        iVar9 = FUN_0056e210(0xffffffff);
        if (*(int *)(iVar9 + 0x14) == 0) {
          iVar9 = iVar9 + 4;
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x14) + 0x30;
        }
        fStack_a8 = *(float *)(iVar9 + 8) - *(float *)(in_ECX + 0x9ac);
        if (((*(int *)(in_ECX + 0x958) == 0) ||
            ((*(byte *)(*(int *)(in_ECX + 0x958) + 0x36) & 7) != 3)) ||
           (fVar25 = (float10)FUN_004082c0(), fVar25 <= (float10)17.5)) {
          uVar19 = (uint)DAT_00b70140;
        }
        else {
          uVar19 = CONCAT22(extraout_var_11,DAT_00b70140);
          if ((DAT_00b70140 == 0xb) || (DAT_00b70140 == 0x1c)) {
            *(undefined1 *)(in_ECX + 0x3a) = 1;
          }
        }
      }
      if (*(char *)(in_ECX + 0x3a) != '\x01') {
        *(undefined1 *)(in_ECX + 0x4f) = 1;
        FUN_00515200(uVar19);
      }
    }
  }
  else {
    if (*(char *)(in_ECX + 0x58) == '\0') {
      if (!bVar5) {
        if (*(char *)(in_ECX + 0x3a) == '\0') {
          FUN_00515200(uVar19);
        }
        goto LAB_0052b4fb;
      }
    }
    else if (!bVar5) goto LAB_0052aedc;
    if (((((cVar6 == '\0') || (*(char *)(in_ECX + 0x28) != '\0')) &&
         ((sVar18 != 4 && (((sVar18 != 0x22 && (sVar18 != 7)) && (sVar18 != 8)))))) &&
        ((sVar18 != 0x33 && (sVar18 != 0x2e)))) &&
       ((sVar18 != 0xb &&
        (((sVar18 != 0x10 && (sVar18 != 0x1c)) && ((sVar18 != 0x23 && (DAT_00b6ec2e == '\0'))))))))
    {
      FUN_0050bd40();
      uVar19 = (uint)DAT_00b70140;
    }
    *(short *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x180 + in_ECX) = (short)uVar19;
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2c8 + in_ECX);
    *(undefined1 *)(in_ECX + 0x2a) = 1;
    *puVar10 = *(undefined4 *)(in_ECX + 0x860);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x864);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x868);
    iVar9 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
    if (*(int *)(iVar9 + 0x390 + in_ECX) != 0) {
      FUN_00571a00(iVar9 + 0x390 + in_ECX);
    }
    *(undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX) =
         *(undefined4 *)(in_ECX + 0x958);
    FUN_00571b70((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x390 + in_ECX);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2d4 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x86c);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x870);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x874);
    puVar10 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2e0 + in_ECX);
    *puVar10 = *(undefined4 *)(in_ECX + 0x878);
    puVar10[1] = *(undefined4 *)(in_ECX + 0x87c);
    puVar10[2] = *(undefined4 *)(in_ECX + 0x880);
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x176 + in_ECX) =
         *(undefined1 *)(in_ECX + 0x2c);
    puVar10 = (undefined4 *)((*(byte *)(in_ECX + 0x59) + 1 & 0x80000001) * 0x238 + 0x2ec + in_ECX);
    puVar1 = (undefined4 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x2ec + in_ECX);
    *puVar1 = *puVar10;
    puVar1[1] = puVar10[1];
    puVar1[2] = puVar10[2];
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0xb8);
    *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(in_ECX + 0xcc);
    *(undefined1 *)(in_ECX + 0x58) = 0;
    *(undefined1 *)(in_ECX + 0x4f) = 0;
    *(undefined1 *)(in_ECX + 0x32) = 0;
    *(undefined1 *)((uint)*(byte *)(in_ECX + 0x59) * 0x238 + 0x17e + in_ECX) = 1;
  }
LAB_0052b4fb:
  FUN_00403cba();
  return;
}

