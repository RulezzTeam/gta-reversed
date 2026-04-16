/*
 * Decompiled function
 * Entry address: 0x49dab0
 * Signature: undefined FUN_0049dab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0049d520 @ 0x49d520 | (global)
 * CALLEE: FUN_0049d4d0 @ 0x49d4d0 | (global)
 * CALLEE: FUN_0049d350 @ 0x49d350 | (global)
 * CALLEE: FUN_0049d3a0 @ 0x49d3a0 | (global)
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006fc580 @ 0x6fc580 | (global)
 * CALLEE: FUN_00724770 @ 0x724770 | (global)
 * CALLEE: FUN_007000e0 @ 0x7000e0 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_00724b60 @ 0x724b60 | (global)
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049dab0(int param_1)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  float10 fVar14;
  uint uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  char cStack_85;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  uint uStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  fStack_84 = 1.4013e-45;
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
  }
  if ((0.96 <= *(float *)(*(int *)(param_1 + 0x14) + 0x28)) &&
     ((*(uint *)(param_1 + 0x1c) & 0x200) == 0)) {
    uVar5 = (uint)*(short *)(param_1 + 0x22);
    if ((uVar5 == DAT_008cd508) ||
       ((((uVar5 == DAT_008cd50c || (uVar5 == DAT_008cd510)) || (uVar5 == DAT_008cd514)) ||
        (uVar5 == DAT_008cd4fc)))) {
      fStack_84 = 1.82169e-44;
    }
    fVar14 = (float10)FUN_0049d520(param_1);
    iVar6 = FUN_0049d4d0((float)fVar14);
    if (iVar6 == 1) {
      bVar3 = FUN_0049d350();
    }
    else {
      bVar3 = FUN_0049d3a0();
    }
    uStack_9c = (uint)bVar3;
    iVar6 = (&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
    iStack_34 = iVar6;
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar7 = *(int *)(param_1 + 0x14);
    cStack_85 = 0.0 < DAT_00b6f9ac * *(float *)(iVar7 + 0x10) +
                      DAT_00b6f9b4 * *(float *)(iVar7 + 0x18) +
                      DAT_00b6f9b0 * *(float *)(iVar7 + 0x14);
    uStack_68 = (uint)*(byte *)(iVar6 + 0xd);
    iVar6 = 0;
    bVar13 = uStack_68 == 0;
    fStack_74 = 0.0;
    fStack_70 = 0.0;
    fStack_6c = 0.0;
    if (!bVar13) {
      do {
        iVar7 = FUN_004c4c70(iVar6);
        if (*(char *)(iVar7 + 0xc) == '\0') {
          if (*(int *)(param_1 + 0x14) == 0) {
            FUN_0054f560();
            FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
          }
          FUN_0059c890(&fStack_98,*(undefined4 *)(param_1 + 0x14),iVar7);
          fStack_74 = fStack_74 + fStack_98;
          fStack_70 = fStack_94 + fStack_70;
          fStack_6c = fStack_90 + fStack_6c;
          if (*(byte *)(iVar7 + 0x10) < 0xc9) {
            uVar5 = 0;
          }
          else {
            uVar5 = 2 - (100 < *(byte *)(iVar7 + 0x11));
          }
          if ((0.0 < *(float *)(iVar7 + 4) != (bool)cStack_85) && (uVar5 == uStack_9c)) {
            uStack_8c = (uint)(byte)(&DAT_00a9ad94)[uVar5];
            uVar8 = FUN_00821b40(0xff,&fStack_98,_DAT_00b7c4e0 * 0.175,0x42480000,0,0,1,0,0,0,0,
                                 0x3fc00000,0,0x41700000,0,0);
            uStack_8c = (uint)(byte)(&DAT_008a6218)[uVar5];
            uVar8 = FUN_00821b40(uVar8);
            uStack_8c = (uint)(byte)(&DAT_008a6214)[uVar5];
            uVar8 = FUN_00821b40(uVar8);
            FUN_006fc580(iVar6 + param_1,0,uVar8);
            fStack_80 = 0.0;
            fStack_7c = 0.0;
            uStack_78 = 0;
            if (*(int *)(param_1 + 0x14) == 0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
            }
            puVar9 = *(undefined4 **)(param_1 + 0x14);
            if (puVar9 == (undefined4 *)0x0) {
              FUN_0054f560();
              FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
            }
            iVar7 = *(int *)(param_1 + 0x14);
            FUN_00724770(fStack_98,fStack_94,fStack_90,*(undefined4 *)(iVar7 + 0x20),
                         *(undefined4 *)(iVar7 + 0x24),*(undefined4 *)(iVar7 + 0x28),*puVar9,
                         puVar9[1],puVar9[2],fStack_80,fStack_7c,uStack_78,fStack_84._0_1_ + bVar3,0
                         ,0,0);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_68);
      bVar13 = uStack_68 == 0;
    }
    if (!bVar13) {
      fVar2 = 1.0 / (float)(int)uStack_68;
      fStack_74 = fStack_74 * fVar2;
      fStack_70 = fStack_70 * fVar2;
      fStack_6c = fStack_6c * fVar2;
      if (uStack_9c < 3) {
        if (0.5 < _DAT_00c812a8) {
          fStack_84 = 7.00649e-44;
          if ((byte)(&DAT_00a9ad94)[uStack_9c] < 0x32) {
            uStack_68 = 0x32;
          }
          else {
            uStack_68 = (uint)(byte)(&DAT_00a9ad94)[uStack_9c];
          }
          bVar3 = (&DAT_008a6218)[uStack_9c];
          if (bVar3 < 0x32) {
            bVar3 = 0x32;
          }
          if (0x31 < (byte)(&DAT_008a6214)[uStack_9c]) {
            fStack_84 = (float)(uint)(byte)(&DAT_008a6214)[uStack_9c];
          }
          fStack_98 = 0.0;
          fStack_94 = 0.0;
          fStack_90 = 0.0;
          FUN_007000e0(0,fStack_74,fStack_70,fStack_6c,0,0,0,0x41600000,
                       (float)(int)fStack_84 * _DAT_008a621c,(float)bVar3 * _DAT_008a621c,
                       (float)uStack_68 * _DAT_008a621c,1,1,0);
        }
        if (0.05 < _DAT_00c812a8) {
          uStack_8c = (uint)(byte)(&DAT_00a9ad94)[uStack_9c];
          uVar8 = FUN_00821b40(0x41400000,0x3f800000,0x42200000,0,0);
          uStack_8c = (uint)(byte)(&DAT_008a6218)[uStack_9c];
          uVar8 = FUN_00821b40(uVar8);
          uStack_8c = (uint)(byte)(&DAT_008a6214)[uStack_9c];
          uVar8 = FUN_00821b40(uVar8);
          thunk_FUN_00401efa(param_1,2,DAT_00c403f4,&fStack_74,0x41000000,0,0,0xc1000000,0x80,uVar8)
          ;
        }
      }
    }
    uVar5 = (uint)*(short *)(param_1 + 0x22);
    if ((uVar5 == DAT_008cd50c) || (uVar5 == DAT_008cd514)) {
      fStack_80 = -0.141;
      fStack_7c = -0.157;
      uStack_78 = 0x3fcdb22d;
      fStack_64 = 0.189;
      fStack_98 = 0.189;
      fStack_60 = -0.157;
      fStack_94 = -0.157;
      uStack_5c = 0x3fec8b44;
      fStack_90 = 1.848;
    }
    else if (uVar5 == DAT_008cd510) {
      if ((DAT_00a9ade0 & 1) == 0) {
        DAT_00a9ade0 = DAT_00a9ade0 | 1;
        DAT_00a9add4 = -0.044;
        DAT_00a9add8 = -0.261;
        DAT_00a9addc = 0x3fc7ced9;
      }
      if ((DAT_00a9ade0 & 2) == 0) {
        DAT_00a9ade0 = DAT_00a9ade0 | 2;
        DAT_00a9adc8 = 0.222;
        DAT_00a9adcc = -0.261;
        DAT_00a9add0 = 0x3feef9db;
      }
      fStack_80 = DAT_00a9add4;
      fStack_7c = DAT_00a9add8;
      uStack_78 = DAT_00a9addc;
      fStack_98 = DAT_00a9adc8;
      fStack_94 = DAT_00a9adcc;
      fStack_90 = (float)DAT_00a9add0;
    }
    else {
      if (uVar5 != DAT_008cd4f4) {
        return;
      }
      if ((DAT_00a9ade0 & 4) == 0) {
        DAT_00a9ade0 = DAT_00a9ade0 | 4;
        DAT_00a9adbc = 2.673;
        DAT_00a9adc0 = 1.262;
        DAT_00a9adc4 = 0xbf09fbe7;
      }
      if ((DAT_00a9ade0 & 8) == 0) {
        DAT_00a9ade0 = DAT_00a9ade0 | 8;
        DAT_00a9adb0 = 2.673;
        DAT_00a9adb4 = 0.713;
        DAT_00a9adb8 = 0xbe020c4a;
      }
      fStack_80 = DAT_00a9adbc;
      fStack_7c = DAT_00a9adc0;
      uStack_78 = DAT_00a9adc4;
      fStack_98 = DAT_00a9adb0;
      fStack_94 = DAT_00a9adb4;
      fStack_90 = (float)DAT_00a9adb8;
    }
    uVar5 = DAT_00b7cb84 >> 1 & 0x3fff;
    if (uVar5 < 12000) {
      cVar4 = '\x02';
    }
    else {
      cVar4 = '\x01' - (uVar5 < 0x3c18);
    }
    if (cVar4 == '\x02') {
      uStack_5c = uStack_78;
      fStack_84 = (fStack_98 + fStack_80) * 0.5;
      fVar2 = (fStack_94 + fStack_7c) * 0.5;
      fStack_64 = fStack_84;
      fStack_60 = fVar2;
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar6 = *(int *)(param_1 + 0x14);
      fStack_40 = fStack_80;
      fStack_3c = fStack_7c;
      uStack_38 = uStack_78;
      if (iVar6 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar7 = *(int *)(param_1 + 0x14);
      fStack_58 = fStack_84;
      uStack_50 = fStack_90;
      fStack_54 = fVar2;
      if (iVar7 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar1 = *(int *)(param_1 + 0x14);
      fStack_4c = fStack_80;
      fStack_48 = fStack_7c;
      uStack_44 = fStack_90;
      if (iVar1 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      puVar9 = (undefined4 *)FUN_0059c890(auStack_30,iVar6,&fStack_64);
      puVar10 = (undefined4 *)FUN_0059c890(auStack_18,iVar7,&fStack_40);
      puVar11 = (undefined4 *)FUN_0059c890(auStack_24,iVar1,&fStack_58);
      puVar12 = (undefined4 *)FUN_0059c890(auStack_c,uVar8,&fStack_4c);
      FUN_00724b60(*puVar12,puVar12[1],puVar12[2],*puVar11,puVar11[1],puVar11[2],*puVar10,puVar10[1]
                   ,puVar10[2],*puVar9,puVar9[1],puVar9[2],0x3f000000,0,0,0,0x3f000000,0x3f800000,0,
                   0x3f800000,1,0xff,0,0,0x42700000);
      return;
    }
    if ((cVar4 == '\0') || ((DAT_00b7cb84 & 0x100) != 0)) {
      uStack_44 = uStack_78;
      fStack_4c = fStack_98;
      fStack_48 = fStack_94;
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar6 = *(int *)(param_1 + 0x14);
      uStack_50 = uStack_78;
      fStack_84 = (fStack_98 + fStack_80) * 0.5;
      fVar2 = (fStack_94 + fStack_7c) * 0.5;
      fStack_58 = fStack_84;
      fStack_54 = fVar2;
      if (iVar6 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar7 = *(int *)(param_1 + 0x14);
      fStack_40 = fStack_98;
      fStack_3c = fStack_94;
      uStack_38 = fStack_90;
      if (iVar7 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      iVar1 = *(int *)(param_1 + 0x14);
      fStack_64 = fStack_84;
      uStack_5c = fStack_90;
      fStack_60 = fVar2;
      if (iVar1 == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      uVar8 = *(undefined4 *)(param_1 + 0x14);
      puVar9 = (undefined4 *)FUN_0059c890(auStack_c,iVar6,&fStack_4c);
      puVar10 = (undefined4 *)FUN_0059c890(auStack_24,iVar7,&fStack_58);
      puVar11 = (undefined4 *)FUN_0059c890(auStack_18,iVar1,&fStack_40);
      puVar12 = (undefined4 *)FUN_0059c890(auStack_30,uVar8,&fStack_64);
      FUN_00724b60(*puVar12,puVar12[1],puVar12[2],*puVar11,puVar11[1],puVar11[2],*puVar10,puVar10[1]
                   ,puVar10[2],*puVar9,puVar9[1],puVar9[2],0x3f800000,0,0x3f000000,0,0x3f800000,
                   0x3f800000,0x3f000000,0x3f800000,1,0xff,0xff,0xff,0x42700000);
    }
  }
  return;
}

