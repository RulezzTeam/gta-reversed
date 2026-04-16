/*
 * Decompiled function
 * Entry address: 0x57f300
 * Signature: undefined FUN_0057f300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_0057e6e0 @ 0x57e6e0 | (global)
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 * TYPE: char *[31] | char *[31
 * TYPE: float10 | float10
 */

void FUN_0057f300(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  char *pcVar10;
  char *pcStack_17c;
  undefined4 uStack_178;
  char *pcStack_174;
  char *pcStack_170;
  char *pcStack_16c;
  char *pcStack_168;
  char *pcStack_164;
  char *pcStack_160;
  char *pcStack_15c;
  char *apcStack_158 [31];
  
  apcStack_158[0x1e] = "FEC_FIR";
  apcStack_158[0x1d] = (char *)0x57f318;
  FUN_006a0050();
  apcStack_158[0x1d] = "FEC_FIA";
  apcStack_158[0x1c] = (char *)0x57f32b;
  FUN_006a0050();
  apcStack_158[0x1c] = "FEC_NWE";
  apcStack_158[0x1b] = (char *)0x57f33e;
  FUN_006a0050();
  apcStack_158[0x1b] = "FEC_PWE";
  apcStack_158[0x1a] = (char *)0x57f351;
  FUN_006a0050();
  if (*(char *)(in_ECX + 0xb7) == '\0') {
    apcStack_158[0x1a] = "FEC_FOR";
    apcStack_158[0x19] = (char *)0x57f36e;
    FUN_006a0050();
    apcStack_158[0x19] = "FEC_BAC";
    apcStack_158[0x18] = (char *)0x57f381;
    FUN_006a0050();
    apcStack_158[0x18] = "FEC_COY";
  }
  else {
    apcStack_158[0x1a] = "FEC_ACC";
    apcStack_158[0x19] = (char *)0x57f392;
    FUN_006a0050();
    apcStack_158[0x19] = "FEC_BRA";
    apcStack_158[0x18] = (char *)0x57f3a5;
    FUN_006a0050();
    apcStack_158[0x18] = "FEC_TSK";
  }
  apcStack_158[0x17] = (char *)0x57f3b8;
  FUN_006a0050();
  apcStack_158[0x17] = "FEC_LEF";
  apcStack_158[0x16] = (char *)0x57f3cb;
  FUN_006a0050();
  apcStack_158[0x16] = "FEC_RIG";
  apcStack_158[0x15] = (char *)0x57f3de;
  FUN_006a0050();
  apcStack_158[0x15] = "FEC_PLU";
  apcStack_158[0x14] = (char *)0x57f3f1;
  FUN_006a0050();
  apcStack_158[0x14] = "FEC_PLD";
  apcStack_158[0x13] = (char *)0x57f404;
  FUN_006a0050();
  apcStack_158[0x13] = "FEC_CON";
  apcStack_158[0x12] = (char *)0x57f417;
  FUN_006a0050();
  apcStack_158[0x12] = "FEC_GPF";
  apcStack_158[0x11] = (char *)0x57f42a;
  FUN_006a0050();
  apcStack_158[0x11] = "FEC_GPB";
  apcStack_158[0x10] = (char *)0x57f43d;
  FUN_006a0050();
  apcStack_158[0x10] = "FEC_ZIN";
  apcStack_158[0xf] = (char *)0x57f450;
  FUN_006a0050();
  apcStack_158[0xf] = "FEC_ZOT";
  apcStack_158[0xe] = (char *)0x57f463;
  FUN_006a0050();
  apcStack_158[0xe] = "FEC_EEX";
  apcStack_158[0xd] = (char *)0x57f476;
  FUN_006a0050();
  apcStack_158[0xd] = "FEC_RSC";
  apcStack_158[0xc] = "h";
  FUN_006a0050();
  apcStack_158[0xc] = "FEC_RSP";
  apcStack_158[0xb] = (char *)0x57f49c;
  FUN_006a0050();
  apcStack_158[0xb] = "FEC_RTS";
  apcStack_158[10] = (char *)0x57f4af;
  FUN_006a0050();
  apcStack_158[10] = "FEC_HRN";
  apcStack_158[9] = (char *)0x57f4c2;
  FUN_006a0050();
  apcStack_158[9] = "FEC_SUB";
  apcStack_158[8] = (char *)0x57f4d8;
  FUN_006a0050();
  apcStack_158[8] = "FEC_CMR";
  apcStack_158[7] = (char *)0x57f4ee;
  FUN_006a0050();
  apcStack_158[7] = "FEC_JMP";
  apcStack_158[6] = (char *)0x57f504;
  FUN_006a0050();
  apcStack_158[6] = "FEC_SPN";
  apcStack_158[5] = (char *)0x57f51a;
  FUN_006a0050();
  apcStack_158[5] = "FEC_HND";
  apcStack_158[4] = (char *)0x57f530;
  FUN_006a0050();
  apcStack_158[4] = "FEC_TAR";
  apcStack_158[3] = (char *)0x57f546;
  FUN_006a0050();
  apcStack_158[3] = "FEC_CRO";
  apcStack_158[2] = (char *)0x57f55c;
  FUN_006a0050();
  apcStack_158[2] = "FEC_ANS";
  apcStack_158[1] = (char *)0x57f572;
  FUN_006a0050();
  apcStack_158[1] = "FEC_PDW";
  apcStack_158[0] = (char *)0x57f588;
  FUN_006a0050();
  apcStack_158[0] = "FEC_TFL";
  pcStack_15c = (char *)0x57f59e;
  FUN_006a0050();
  pcStack_15c = "FEC_TFR";
  pcStack_160 = (char *)0x57f5b4;
  FUN_006a0050();
  pcStack_160 = "FEC_TFU";
  pcStack_164 = (char *)0x57f5ca;
  FUN_006a0050();
  pcStack_164 = "FEC_TFD";
  pcStack_168 = (char *)0x57f5e0;
  FUN_006a0050();
  pcStack_168 = "FEC_LBA";
  pcStack_16c = (char *)0x57f5f6;
  FUN_006a0050();
  pcStack_16c = "FEC_VML";
  pcStack_170 = (char *)0x57f60c;
  FUN_006a0050();
  pcStack_170 = "FEC_LOL";
  pcStack_174 = (char *)0x57f622;
  FUN_006a0050();
  pcStack_174 = "FEC_LOR";
  uStack_178 = (char *)0x57f638;
  FUN_006a0050();
  uStack_178 = "FEC_LUD";
  pcStack_17c = (char *)0x57f64e;
  FUN_006a0050();
  pcStack_17c = "FEC_LDU";
  FUN_006a0050();
  FUN_006a0050("FEC_CEN");
  FUN_00719490(0);
  fVar8 = (float10)FUN_00573410(0x3fd9999a);
  fVar4 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_005733ea(0x3f666666);
  FUN_00719380((float)fVar8,fVar4);
  FUN_00719590(0);
  puVar2 = (undefined4 *)FUN_0058fea0(&pcStack_17c,3);
  FUN_00719430(*puVar2);
  FUN_00719610(2);
  uStack_178 = (char *)(float)DAT_00c17044;
  if (*(char *)(in_ECX + 0xd0) == '\0') {
    pcVar10 = "FET_SCN";
  }
  else {
    pcVar10 = "FET_CCN";
  }
  uVar3 = FUN_006a0050(pcVar10);
  fVar8 = (float10)FUN_00573410(0x41300000);
  fVar4 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_005733ea(0x42400000);
  FUN_0071a700((float)((float10)(float)pcStack_17c - fVar8),fVar4,uVar3);
  FUN_00719610(1);
  if (*(char *)(in_ECX + 0xb7) == '\0') {
    uVar3 = FUN_006a0050("FET_CFT");
    fVar8 = (float10)FUN_00573410(0x41300000);
    fVar4 = (float)fVar8;
    fVar8 = (float10)thunk_FUN_005733ea(0x42400000);
    FUN_0071a700((float)fVar8,fVar4,uVar3);
    uStack_178._0_3_ =
         CONCAT12((*(char *)(in_ECX + 0xd0) == '\0') * '\x04' + '\v',(undefined2)uStack_178);
  }
  else if (*(char *)(in_ECX + 0xb7) == '\x01') {
    uVar3 = FUN_006a0050("FET_CCR");
    fVar8 = (float10)FUN_00573410(0x41300000);
    fVar4 = (float)fVar8;
    fVar8 = (float10)thunk_FUN_005733ea(0x42400000);
    FUN_0071a700((float)fVar8,fVar4,uVar3);
    uStack_178._0_3_ = CONCAT12(0xd,(undefined2)uStack_178);
  }
  pcStack_17c = (char *)(float)DAT_00c17048;
  fVar8 = (float10)FUN_00573410(0x42480000);
  fVar4 = (float)((float10)(float)pcStack_17c - fVar8);
  pcStack_17c = (char *)(float)DAT_00c17044;
  fVar8 = (float10)thunk_FUN_005733ea(0x41a00000);
  pcStack_174 = (char *)(float)((float10)(float)pcStack_17c - fVar8);
  fVar8 = (float10)FUN_00573410(0x42480000);
  pcStack_17c = (char *)(float)fVar8;
  fVar8 = (float10)thunk_FUN_005733ea(0x41a00000);
  pcStack_168 = (char *)(float)fVar8;
  pcStack_15c = pcStack_17c;
  pcStack_160 = pcStack_174;
  pcStack_164 = (char *)fVar4;
  uVar3 = FUN_007170c0(0x31,0x65,0x94,100);
  thunk_FUN_00409737(&pcStack_168,uVar3);
  uStack_178 = (char *)((uint)uStack_178 & 0xffffff);
  if (*(char *)(in_ECX + 0xb7) == '\0') {
    pcStack_17c = (char *)((-(uint)(*(char *)(in_ECX + 0xd0) != '\0') & 6) + 0x16);
  }
  else if (*(char *)(in_ECX + 0xb7) == '\x01') {
    pcStack_17c = (char *)0x19;
  }
  if (0 < (int)pcStack_17c) {
    uVar6 = 0;
    do {
      if (*(char *)(in_ECX + 0x1b09) == '\0') {
        fVar4 = (float)*(int *)(in_ECX + 0xbc);
        fVar8 = (float10)thunk_FUN_005733ea(0x41a00000);
        if (fVar8 < (float10)fVar4) {
          fVar4 = (float)*(int *)(in_ECX + 0xbc);
          fVar8 = (float10)thunk_FUN_005733ea(0x44160000);
          if ((float10)fVar4 < fVar8) {
            uVar7 = (uint)uStack_178 >> 0x10 & 0xff;
            pcStack_174 = (char *)(float)*(int *)(in_ECX + 0xc0);
            uVar1 = (uint)uStack_178 >> 0x18;
            fVar4 = (float)(uVar7 * uVar1 + 0x45);
            fVar8 = (float10)FUN_00573410((float)(int)fVar4);
            if (fVar8 < (float10)(float)pcStack_174) {
              pcStack_174 = (char *)(float)*(int *)(in_ECX + 0xc0);
              fVar4 = (float)((uVar1 + 1) * uVar7 + 0x45);
              fVar8 = (float10)FUN_00573410((float)(int)fVar4);
              if ((float10)(float)pcStack_174 < fVar8) {
                *(uint *)(in_ECX + 0x1b04) = uVar6;
                if ((*(int *)(in_ECX + 0x1af8) != *(int *)(in_ECX + 0xbc)) ||
                   (*(int *)(in_ECX + 0x1afc) != *(int *)(in_ECX + 0xc0))) {
                  *(uint *)(in_ECX + 0x90) = uVar6;
                }
                if (*(int *)(in_ECX + 0x1b00) == 5) {
                  if (uVar6 != *(uint *)(in_ECX + 0x90)) goto LAB_0057f9e1;
                  *(undefined1 *)(in_ECX + 0x1b09) = 1;
                  *(undefined1 *)(in_ECX + 0x1b08) = 1;
                  *(int *)(in_ECX + 0xf0) = in_ECX + 0x38;
                }
                *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
              }
            }
          }
        }
      }
LAB_0057f9e1:
      uVar1 = (uint)uStack_178 >> 0x18;
      if (uVar1 == *(uint *)(in_ECX + 0x90)) {
        puVar2 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
        uVar3 = *puVar2;
      }
      else {
        puVar2 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
        uVar3 = *puVar2;
      }
      FUN_00719430(uVar3);
      fVar8 = (float10)FUN_00573410(0x3f19999a);
      fVar9 = (float)fVar8;
      fVar8 = (float10)thunk_FUN_005733ea(0x3ecccccd);
      FUN_00719380((float)fVar8,fVar9);
      FUN_00719490(2);
      fVar8 = (float10)thunk_FUN_005733ea(0x42c80000);
      FUN_007194d0((float)(fVar8 + (float10)DAT_00c17044));
      if (*(char *)(in_ECX + 0xb7) == '\0') {
        iVar5 = (&DAT_00865598)[uVar6];
LAB_0057faad:
        fVar4 = (float)(((uint)uStack_178 >> 0x10 & 0xff) * uVar1 + 0x45);
        pcVar10 = apcStack_158[iVar5];
        fVar8 = (float10)FUN_00573410((float)(int)fVar4);
        fVar9 = (float)fVar8;
        fVar8 = (float10)thunk_FUN_005733ea(0x42200000);
        FUN_0071a700((float)fVar8,fVar9,pcVar10);
      }
      else if (*(char *)(in_ECX + 0xb7) == '\x01') {
        iVar5 = (&DAT_00865608)[uVar6];
        goto LAB_0057faad;
      }
      uVar6 = (uint)(byte)(uStack_178._3_1_ + 1U);
      uStack_178 = (char *)CONCAT13(uStack_178._3_1_ + 1U,(undefined3)uStack_178);
    } while ((int)uVar6 < (int)pcStack_17c);
  }
  FUN_0057e6e0(0x45,0);
  if (*(char *)(in_ECX + 0x1b09) == '\0') {
    fVar8 = (float10)FUN_00573410(0x3f800000);
    fVar4 = (float)fVar8;
    fVar8 = (float10)thunk_FUN_005733ea(0x3f333333);
    FUN_00719380((float)fVar8,fVar4);
    pcStack_174 = (char *)(float)*(int *)(in_ECX + 0xbc);
    uVar3 = FUN_006a0050("FEDS_TB",1,0);
    fVar8 = (float10)thunk_FUN_004016b9(uVar3);
    fVar8 = (float10)thunk_FUN_005733ea((float)fVar8);
    fVar4 = (float)fVar8;
    fVar8 = (float10)thunk_FUN_005733ea(0x420c0000);
    if ((float10)(float)pcStack_174 < fVar8 + (float10)fVar4) {
      fVar4 = (float)*(int *)(in_ECX + 0xbc);
      fVar8 = (float10)thunk_FUN_005733ea(0x41700000);
      if (fVar8 < (float10)fVar4) {
        pcStack_17c = (char *)(float)DAT_00c17048;
        fVar4 = (float)*(int *)(in_ECX + 0xc0);
        fVar8 = (float10)FUN_00573410(0x42040000);
        if ((float10)(float)pcStack_17c - fVar8 < (float10)fVar4) {
          pcStack_17c = (char *)(float)DAT_00c17048;
          fVar4 = (float)*(int *)(in_ECX + 0xc0);
          fVar8 = (float10)FUN_00573410(0x41200000);
          if ((float10)fVar4 < (float10)(float)pcStack_17c - fVar8) {
            *(undefined4 *)(in_ECX + 0x1b00) = 3;
            goto LAB_0057fcc2;
          }
        }
      }
    }
    fVar4 = (float)*(int *)(in_ECX + 0xbc);
    fVar8 = (float10)thunk_FUN_005733ea(0x41a00000);
    if (fVar8 < (float10)fVar4) {
      fVar4 = (float)*(int *)(in_ECX + 0xbc);
      fVar8 = (float10)thunk_FUN_005733ea(0x44160000);
      if ((float10)fVar4 < fVar8) {
        fVar4 = (float)*(int *)(in_ECX + 0xc0);
        fVar8 = (float10)FUN_00573410(0x42400000);
        if (fVar8 < (float10)fVar4) {
          pcStack_17c = (char *)(float)DAT_00c17048;
          fVar4 = (float)*(int *)(in_ECX + 0xc0);
          fVar8 = (float10)FUN_00573410(0x42040000);
          if ((float10)fVar4 < (float10)(float)pcStack_17c - fVar8) {
            *(undefined4 *)(in_ECX + 0x1b00) = 4;
            goto LAB_0057fcc2;
          }
        }
      }
    }
    *(undefined4 *)(in_ECX + 0x1b00) = 0x10;
  }
LAB_0057fcc2:
  FUN_00719490(2);
  fVar8 = (float10)FUN_00573410(0x3f800000);
  fVar9 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_005733ea(0x3f333333);
  FUN_00719380((float)fVar8,fVar9);
  FUN_00719610(1);
  FUN_00719590(0);
  puVar2 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
  FUN_00719430(*puVar2);
  pcStack_17c = (char *)(float)DAT_00c17048;
  uVar3 = FUN_006a0050("FEDS_TB");
  fVar8 = (float10)FUN_00573410(0x42180000);
  fVar4 = (float)((float10)fVar4 - fVar8);
  fVar8 = (float10)thunk_FUN_005733ea(0x42040000);
  FUN_0071a700((float)fVar8,fVar4,uVar3);
  return;
}

