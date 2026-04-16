/*
 * Decompiled function
 * Entry address: 0x4a1940
 * Signature: undefined FUN_004a1940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004a8ec0 @ 0x4a8ec0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004a13b0 @ 0x4a13b0 | (global)
 * CALLEE: FUN_004a9440 @ 0x4a9440 | (global)
 * CALLEE: FUN_004aa8c0 @ 0x4aa8c0 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_004a9460 @ 0x4a9460 | (global)
 * CALLEE: FUN_004a4a80 @ 0x4a4a80 | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_004a1780 @ 0x4a1780 | (global)
 * CALLEE: thunk_FUN_004059d7 @ 0x4a1600 | (global)
 * CALLEE: FUN_004a1410 @ 0x4a1410 | (global)
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_004a1940(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int in_ECX;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int iStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  int iStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float *pfStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  int iStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 uStack_a2;
  undefined1 uStack_a1;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  char cStack_70;
  char cStack_6f;
  float afStack_6c [8];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  char cStack_2c;
  char cStack_2b;
  char cStack_2a;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  iStack_100 = in_ECX;
  iVar4 = FUN_004a8ec0();
  if (iVar4 != 0) {
    iVar4 = **(int **)(in_ECX + 0xc);
    iStack_e0 = iVar4;
    iVar5 = FUN_004a8ec0();
    if (iVar5 != 0) {
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,2);
      FUN_004a13b0(iVar4,0,1);
      pfStack_f0 = (float *)(*(int *)(param_1 + 4) + 0x10);
      for (iVar4 = *(int *)(in_ECX + 0x20); iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
        if (*(char *)(iVar4 + 0x37) == '\0') {
          fStack_10c = *(float *)(iVar4 + 0x10);
          fStack_108 = *(float *)(iVar4 + 0x14);
          fStack_104 = *(float *)(iVar4 + 0x18);
        }
        else {
          uVar6 = FUN_004a9440();
          FUN_004aa8c0(uVar6);
          FUN_007edd90(&fStack_10c,iVar4 + 0x10,1,uVar6);
          FUN_004a9460(uVar6);
        }
        FUN_004a4a80(*(undefined4 *)(*(int *)(iVar4 + 0x28) + 0x54),
                     *(float *)(iVar4 + 0xc) / *(float *)(iVar4 + 8),0,
                     *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x28) + 8) + 0xc),0,&uStack_a4);
        pfVar7 = (float *)FUN_004a9440();
        pfVar7[10] = 1.0;
        pfVar7[5] = 1.0;
        *pfVar7 = 1.0;
        pfVar7[4] = 0.0;
        pfVar7[2] = 0.0;
        pfVar7[1] = 0.0;
        pfVar7[9] = 0.0;
        pfVar7[8] = 0.0;
        pfVar7[6] = 0.0;
        pfVar7[0xe] = 0.0;
        pfVar7[0xd] = 0.0;
        pfVar7[0xc] = 0.0;
        pfVar7[3] = (float)((uint)pfVar7[3] | 0x20003);
        if (cStack_2b == '\0') {
          iVar5 = 0x10;
          if (cStack_2c == '\0') {
            pfVar9 = pfStack_f0;
            pfVar10 = pfVar7;
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pfVar10 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar10 = pfVar10 + 1;
            }
            fStack_fc = pfStack_f0[8];
            fStack_f8 = pfStack_f0[9];
            fStack_f4 = pfStack_f0[10];
          }
          else {
            pfVar9 = afStack_6c;
            pfVar10 = pfVar7;
            for (; iVar5 != 0; iVar5 = iVar5 + -1) {
              *pfVar10 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              pfVar10 = pfVar10 + 1;
            }
            fStack_fc = fStack_4c;
            fStack_f8 = fStack_48;
            fStack_f4 = fStack_44;
          }
        }
        else {
          if (cStack_2a == '\0') {
            fStack_128 = fStack_28;
            fStack_124 = fStack_24;
            fStack_120 = fStack_20;
          }
          else {
            fStack_128 = *(float *)(iVar4 + 0x1c);
            fStack_124 = *(float *)(iVar4 + 0x20);
            fStack_120 = *(float *)(iVar4 + 0x24);
          }
          FUN_007ed9b0(&fStack_128,&fStack_128);
          fStack_ec = fStack_10c - pfStack_f0[0xc];
          fStack_e8 = fStack_108 - pfStack_f0[0xd];
          fStack_e4 = fStack_104 - pfStack_f0[0xe];
          FUN_007ed9b0(&fStack_ec,&fStack_ec);
          fStack_11c = fStack_e4 * fStack_124 - fStack_e8 * fStack_120;
          fStack_118 = fStack_ec * fStack_120 - fStack_e4 * fStack_128;
          fStack_114 = fStack_e8 * fStack_128 - fStack_ec * fStack_124;
          fStack_fc = fStack_114 * fStack_124 - fStack_118 * fStack_120;
          fStack_f8 = fStack_11c * fStack_120 - fStack_114 * fStack_128;
          *pfVar7 = fStack_11c;
          pfVar7[1] = fStack_118;
          pfVar7[2] = fStack_114;
          pfVar7[4] = fStack_128;
          pfVar7[5] = fStack_124;
          fStack_f4 = fStack_118 * fStack_128 - fStack_11c * fStack_124;
          pfVar7[6] = fStack_120;
          pfVar7[8] = fStack_fc;
          pfVar7[9] = fStack_f8;
          pfVar7[10] = fStack_f4;
        }
        if (*(byte *)(iVar4 + 0x36) != 0xff) {
          fVar1 = (float)*(byte *)(iVar4 + 0x36);
          *(float *)(iVar4 + 0x38) = fVar1 + fVar1;
        }
        if (*(float *)(iVar4 + 0x38) < 0.0) {
          fVar1 = *(float *)(iVar4 + 0x38);
          do {
            fVar1 = fVar1 + 360.0;
          } while (fVar1 < 0.0);
          *(float *)(iVar4 + 0x38) = fVar1;
        }
        if (360.0 <= *(float *)(iVar4 + 0x38)) {
          fVar1 = *(float *)(iVar4 + 0x38);
          do {
            fVar1 = fVar1 - 360.0;
          } while (360.0 <= fVar1);
          *(float *)(iVar4 + 0x38) = fVar1;
        }
        if (*(float *)(iVar4 + 0x38) <= 0.0) {
          fStack_11c = *pfVar7;
          fStack_118 = pfVar7[1];
          fStack_114 = pfVar7[2];
          fStack_128 = pfVar7[4];
          fStack_124 = pfVar7[5];
          fStack_120 = pfVar7[6];
        }
        else {
          FUN_004a1780(&fStack_11c,pfVar7,&fStack_fc,*(float *)(iVar4 + 0x38) * 0.01745328);
          fStack_128 = fStack_f8 * fStack_114 - fStack_f4 * fStack_118;
          fStack_124 = fStack_f4 * fStack_11c - fStack_fc * fStack_114;
          fStack_120 = fStack_fc * fStack_118 - fStack_f8 * fStack_11c;
        }
        FUN_004a9460(pfVar7);
        fStack_98 = ((float)*(byte *)(iVar4 + 0x32) * 0.003921569 - 0.5) * fStack_90 + fStack_98;
        fStack_94 = ((float)*(byte *)(iVar4 + 0x33) * 0.003921569 - 0.5) * fStack_8c + fStack_94;
        if (*(byte *)(iVar4 + 0x30) != 0xff) {
          fStack_98 = (float)*(byte *)(iVar4 + 0x30) * 0.003921569 * fStack_98;
          fStack_94 = (float)*(byte *)(iVar4 + 0x30) * 0.003921569 * fStack_94;
        }
        uStack_a4 = 0;
        uStack_a3 = 0;
        uStack_a2 = 0;
        if ((cStack_70 == '\0') || (cStack_6f == '\x01')) {
          piVar8 = *(int **)(iStack_100 + 0xc);
LAB_004a1e8f:
          iStack_110 = *piVar8;
        }
        else if (cStack_6f == '\x02') {
          if (*(int **)(iStack_100 + 0x10) == (int *)0x0) {
LAB_004a1e83:
            piVar8 = *(int **)(iStack_100 + 0xc);
            goto LAB_004a1e8f;
          }
          iStack_110 = **(int **)(iStack_100 + 0x10);
        }
        else if (cStack_6f == '\x03') {
          if (*(int **)(iStack_100 + 0x14) == (int *)0x0) goto LAB_004a1e83;
          iStack_110 = **(int **)(iStack_100 + 0x14);
        }
        else if (cStack_6f == '\x04') {
          if (*(int **)(iStack_100 + 0x18) == (int *)0x0) goto LAB_004a1e83;
          iStack_110 = **(int **)(iStack_100 + 0x18);
        }
        iVar5 = iStack_110;
        if (iStack_e0 != iStack_110) {
          thunk_FUN_004059d7();
          iStack_e0 = iVar5;
          FUN_004a13b0(iVar5,0,1);
        }
        fVar1 = fStack_88 * fStack_94;
        fStack_bc = fStack_84 * fStack_94;
        fStack_c4 = fStack_128 * fStack_bc;
        fStack_c0 = fStack_124 * fStack_bc;
        fStack_bc = fStack_bc * fStack_120;
        fStack_cc = fStack_80 * fStack_98;
        fStack_d4 = fStack_11c * fStack_cc;
        fStack_d0 = fStack_118 * fStack_cc;
        fStack_cc = fStack_cc * fStack_114;
        fVar2 = fStack_7c * fStack_98;
        fStack_b0 = fStack_11c * fVar2;
        fStack_ac = fStack_118 * fVar2;
        fStack_c8 = fStack_bc + fVar2 * fStack_114;
        fStack_b4 = fStack_ac + fStack_c0;
        fVar3 = fStack_b0 + fStack_c4;
        fStack_b8 = fStack_cc + fVar1 * fStack_120;
        fStack_dc = fStack_d0 + fVar1 * fStack_124;
        fStack_d8 = fStack_d4 + fStack_128 * fVar1;
        FUN_004a1410(fStack_d8 + fStack_10c,fStack_108 + fStack_dc,fStack_104 + fStack_b8,
                     fVar3 + fStack_10c,fStack_108 + fStack_b4,fStack_104 + fStack_c8,
                     fStack_b0 + fStack_128 * fVar1 + fStack_10c,
                     fStack_ac + fVar1 * fStack_124 + fStack_108,
                     fVar2 * fStack_114 + fVar1 * fStack_120 + fStack_104,0,0,0x3f800000,0x3f800000,
                     0x3f800000,0,uStack_a4,uStack_a3,uStack_a2,uStack_a1,uStack_a4,uStack_a3,
                     uStack_a2,uStack_a1,uStack_a4,uStack_a3,uStack_a2,uStack_a1);
        FUN_004a1410(fVar3 + fStack_10c,fStack_108 + fStack_b4,fStack_104 + fStack_c8,
                     fStack_d8 + fStack_10c,fStack_108 + fStack_dc,fStack_104 + fStack_b8,
                     fStack_d4 + fStack_c4 + fStack_10c,fStack_d0 + fStack_c0 + fStack_108,
                     fStack_cc + fStack_bc + fStack_104,0x3f800000,0x3f800000,0,0,0,0x3f800000,
                     uStack_a4,uStack_a3,uStack_a2,uStack_a1,uStack_a4,uStack_a3,uStack_a2,uStack_a1
                     ,uStack_a4,uStack_a3,uStack_a2,uStack_a1);
      }
      thunk_FUN_004059d7();
    }
  }
  return;
}

