/*
 * Decompiled function
 * Entry address: 0x419f07
 * Signature: undefined FUN_00419f07(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ce80 @ 0x50ce80 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: thunk_FUN_015611b0 @ 0x40ef50 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: thunk_FUN_01567850 @ 0x40ee70 | (global)
 * CALLEE: FUN_00415590 @ 0x415590 | (global)
 * CALLEE: FUN_00417f20 @ 0x417f20 | (global)
 * CALLEE: FUN_00416330 @ 0x416330 | (global)
 * CALLEE: FUN_00415cf0 @ 0x415cf0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: void * | void
 */

char FUN_00419f07(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  char cStack_11a;
  int iStack_118;
  int iStack_110;
  int iStack_10c;
  int iStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [20];
  undefined1 auStack_d4 [20];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [64];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [28];
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  cStack_11a = '\0';
  if (((*(byte *)(param_5 + 0x1c) & 1) == 0) ||
     (ExceptionList = &pvStack_4, cVar3 = FUN_0050ce80(param_5), cVar3 != '\0')) {
    ExceptionList = pvStack_4;
    return '\0';
  }
  if (*(int *)(param_5 + 0x14) == 0) {
    FUN_0054f560();
    FUN_0054f1b0(*(undefined4 *)(param_5 + 0x14));
  }
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0059b920(*(undefined4 *)(param_5 + 0x14),auStack_68);
  thunk_FUN_015611b0(param_3,param_4);
  uVar5 = FUN_0059c890(auStack_74,auStack_68,auStack_90);
  uVar6 = FUN_0059c890(auStack_80,auStack_68,auStack_a0,uVar5);
  thunk_FUN_015611b0(uVar6,uVar5);
  uStack_fc = uStack_c0;
  uStack_f8 = uStack_bc;
  uStack_f4 = uStack_b8;
  FUN_0040fd10(*(undefined4 *)(param_3 + 0xc),&uStack_fc,0,0,0xff);
  uStack_fc = uStack_b0;
  uStack_f8 = uStack_ac;
  uStack_f4 = uStack_a8;
  FUN_0040fd10(*(undefined4 *)(param_3 + 0xc),&uStack_fc,0,0,0xff);
  FUN_0059acd0();
  iVar7 = FUN_00535300();
  psVar1 = *(short **)(iVar7 + 0x2c);
  if (psVar1 != (short *)0x0) {
    thunk_FUN_01567850(iVar7,iVar7 + 0xc,0,0,0xff);
    cVar3 = FUN_00415590(auStack_e8,auStack_d4,&uStack_c0);
    iVar2 = DAT_009655cc;
    if (cVar3 != '\0') {
      iVar10 = *psVar1 + -1;
      if (-1 < iVar10) {
        iVar9 = iVar10 * 0x14;
        do {
          cVar3 = FUN_00417f20(auStack_e8,auStack_d4,*(int *)(psVar1 + 4) + iVar9);
          if (cVar3 != '\0') {
            if (0x62 < DAT_009655d8) {
              ExceptionList = pvStack_4;
              return '\x01';
            }
            puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
            *puVar8 = 0;
            if (cStack_11a == '\0') {
              *(int *)(puVar8 + 4) = param_5;
              cStack_11a = '\x01';
            }
            else {
              *(undefined4 *)(puVar8 + 4) = 0;
            }
            puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
            DAT_009655d8 = DAT_009655d8 + 1;
            *(short *)(puVar8 + 10) = (short)iVar10;
            *puVar8 = 2;
          }
          iVar10 = iVar10 + -1;
          iVar9 = iVar9 + -0x14;
        } while (-1 < iVar10);
      }
      cVar3 = DAT_009655e4;
      if (*(int *)(iVar7 + 0x2c) != 0) {
        FUN_00416330(*(int *)(iVar7 + 0x2c));
      }
      uVar5 = *(undefined4 *)(psVar1 + 10);
      iStack_ec = *(int *)(psVar1 + 0xe);
      iStack_f0 = *(int *)(psVar1 + 0xc);
      if (psVar1[2] != 0) {
        if ((*(byte *)((int)psVar1 + 7) & 2) == 0) {
          iVar7 = psVar1[2] + -1;
          if (-1 < iVar7) {
            iStack_118 = iStack_f0 + iVar7 * 8;
            iVar10 = iStack_ec + iVar7 * 10;
            do {
              cVar4 = FUN_00415cf0(auStack_e8,auStack_d4,iStack_118,iVar10,uVar5);
              if (cVar4 != '\0') {
                if (0x62 < DAT_009655d8) {
                  ExceptionList = pvStack_4;
                  return '\x01';
                }
                puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                *puVar8 = 0;
                if (cStack_11a == '\0') {
                  *(int *)(puVar8 + 4) = param_5;
                  cStack_11a = '\x01';
                }
                else {
                  *(undefined4 *)(puVar8 + 4) = 0;
                }
                puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                DAT_009655d8 = DAT_009655d8 + 1;
                *(short *)(puVar8 + 8) = (short)iVar7;
                *puVar8 = 1;
              }
              if (((cVar3 != '\0') &&
                  (ABS((float)(int)*(short *)(iVar10 + 4) * 0.00024414063) < 0.05)) &&
                 (cVar4 = FUN_00415cf0(auStack_d4,auStack_e8,iStack_118,iVar10,uVar5), cVar4 != '\0'
                 )) {
                if (0x62 < DAT_009655d8) {
                  ExceptionList = pvStack_4;
                  return '\x01';
                }
                puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                *puVar8 = 0;
                if (cStack_11a == '\0') {
                  *(int *)(puVar8 + 4) = param_5;
                  cStack_11a = '\x01';
                }
                else {
                  *(undefined4 *)(puVar8 + 4) = 0;
                }
                puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                DAT_009655d8 = DAT_009655d8 + 1;
                *(short *)(puVar8 + 8) = -1 - (short)iVar7;
                *puVar8 = 1;
              }
              iVar7 = iVar7 + -1;
              iStack_118 = iStack_118 + -8;
              iVar10 = iVar10 + -10;
            } while (-1 < iVar7);
          }
        }
        else {
          iStack_104 = 0;
          iStack_10c = 0;
          while( true ) {
            if ((*(byte *)((int)psVar1 + 7) & 2) == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = *(int *)(*(int *)(psVar1 + 0xc) + -4);
            }
            if (iVar7 <= iStack_104) break;
            iVar7 = *(int *)(psVar1 + 0xc) - iStack_10c;
            thunk_FUN_01567850(iVar7 + -0x20,iVar7 + -0x14,0,0,0xff);
            cVar4 = FUN_00415590(auStack_e8,auStack_d4,auStack_20);
            if ((cVar4 != '\0') &&
               (iVar10 = (int)*(short *)(iVar7 + -8), iVar10 <= *(short *)(iVar7 + -6))) {
              iStack_118 = iStack_ec + iVar10 * 10;
              iStack_110 = iStack_f0 + iVar10 * 8;
              do {
                cVar4 = FUN_00415cf0(auStack_e8,auStack_d4,iStack_110,iStack_118,uVar5);
                if (cVar4 != '\0') {
                  if (0x62 < DAT_009655d8) {
                    ExceptionList = pvStack_4;
                    return '\x01';
                  }
                  puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                  *puVar8 = 0;
                  if (cStack_11a == '\0') {
                    *(int *)(puVar8 + 4) = param_5;
                    cStack_11a = '\x01';
                  }
                  else {
                    *(undefined4 *)(puVar8 + 4) = 0;
                  }
                  puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                  DAT_009655d8 = DAT_009655d8 + 1;
                  *(short *)(puVar8 + 8) = (short)iVar10;
                  *puVar8 = 1;
                }
                if (((cVar3 != '\0') &&
                    (ABS((float)(int)*(short *)(iStack_118 + 4) * 0.00024414063) < 0.05)) &&
                   (cVar4 = FUN_00415cf0(auStack_d4,auStack_e8,iStack_110,iStack_118,uVar5),
                   cVar4 != '\0')) {
                  if (0x62 < DAT_009655d8) {
                    ExceptionList = pvStack_4;
                    return '\x01';
                  }
                  puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                  *puVar8 = 0;
                  if (cStack_11a == '\0') {
                    *(int *)(puVar8 + 4) = param_5;
                    cStack_11a = '\x01';
                  }
                  else {
                    *(undefined4 *)(puVar8 + 4) = 0;
                  }
                  puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
                  DAT_009655d8 = DAT_009655d8 + 1;
                  *(short *)(puVar8 + 8) = -1 - (short)iVar10;
                  *puVar8 = 1;
                }
                iVar10 = iVar10 + 1;
                iStack_110 = iStack_110 + 8;
                iStack_118 = iStack_118 + 10;
              } while (iVar10 <= *(short *)(iVar7 + -6));
            }
            iStack_104 = iStack_104 + 1;
            iStack_10c = iStack_10c + 0x1c;
          }
        }
      }
      iVar7 = psVar1[1] + -1;
      if (-1 < iVar7) {
        iVar10 = iVar7 * 0x1c;
        do {
          cVar3 = FUN_00415590(auStack_e8,auStack_d4,*(int *)(psVar1 + 6) + iVar10);
          if (cVar3 != '\0') {
            if (0x62 < DAT_009655d8) {
              ExceptionList = pvStack_4;
              return '\x01';
            }
            puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
            *puVar8 = 0;
            if (cStack_11a == '\0') {
              *(int *)(puVar8 + 4) = param_5;
              cStack_11a = '\x01';
            }
            else {
              *(undefined4 *)(puVar8 + 4) = 0;
            }
            puVar8 = (undefined1 *)(DAT_009655d8 * 0x10 + iVar2);
            DAT_009655d8 = DAT_009655d8 + 1;
            *(short *)(puVar8 + 0xc) = (short)iVar7;
            *puVar8 = 3;
          }
          iVar7 = iVar7 + -1;
          iVar10 = iVar10 + -0x1c;
        } while (-1 < iVar7);
        ExceptionList = pvStack_4;
        return cStack_11a;
      }
      ExceptionList = pvStack_4;
      return cStack_11a;
    }
  }
  ExceptionList = pvStack_4;
  return '\0';
}

