/*
 * Decompiled function
 * Entry address: 0x57e6e0
 * Signature: undefined FUN_0057e6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00531e20 @ 0x531e20 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0057e240 @ 0x57e240 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: float10 | float10
 */

void FUN_0057e6e0(ushort param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  char *pcVar14;
  byte bStack_51;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(in_ECX + 0xb7) == '\0') {
    bStack_51 = (*(char *)(in_ECX + 0xd0) == '\0') * '\x04' + 0xb;
  }
  else if (*(char *)(in_ECX + 0xb7) == '\x01') {
    bStack_51 = 0xd;
  }
  iVar8 = 0;
  fVar13 = (float)param_1;
  FUN_00573410(fVar13);
  iStack_4c = FUN_00821b40();
  if (*(char *)(in_ECX + 0xb7) == '\0') {
    bVar5 = ((*(char *)(in_ECX + 0xd0) != '\0') - 1U & 0xfa) + 0x1c;
  }
  else {
    bVar5 = param_2;
    if (*(char *)(in_ECX + 0xb7) == '\x01') {
      bVar5 = 0x19;
    }
  }
  FUN_00573410(fVar13);
  if (bVar5 != 0) {
    iVar7 = 0;
    do {
      thunk_FUN_005733ea(0x43870000);
      iStack_50 = FUN_00821b40();
      iVar6 = 1;
      iStack_48 = 0;
      puVar1 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
      FUN_00719430(*puVar1);
      if (*(char *)(in_ECX + 0xb7) == '\0') {
        switch((&DAT_00865598)[iVar7]) {
        case 0:
          iVar8 = 0;
          break;
        case 1:
          iVar8 = 1;
          break;
        case 2:
          iVar8 = 2;
          break;
        case 3:
          iVar8 = 3;
          break;
        case 4:
          iVar8 = 4;
          break;
        case 5:
          iVar8 = 5;
          break;
        case 6:
          iVar8 = 6;
          break;
        case 7:
          iVar8 = 7;
          break;
        case 10:
switchD_0057e811_caseD_a:
          iVar8 = 0x2f;
          break;
        case 0xb:
          iVar8 = 0x30;
          break;
        case 0xc:
          iVar8 = 0x31;
          break;
        case 0xd:
          iVar8 = 0x32;
          break;
        case 0xe:
          iVar8 = 8;
          break;
        case 0xf:
          iVar8 = 9;
          break;
        case 0x10:
switchD_0057e811_caseD_10:
          iVar8 = 10;
          break;
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x19:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x23:
switchD_0057e811_caseD_2:
          iVar8 = -1;
          break;
        case 0x16:
switchD_0057e811_caseD_16:
          iVar8 = 0xb;
          break;
        case 0x17:
          iVar8 = 0xc;
          break;
        case 0x18:
          iVar8 = 0xd;
          break;
        case 0x1a:
          iVar8 = 0x2d;
          break;
        case 0x1b:
          iVar8 = 0xf;
          break;
        case 0x1c:
          iVar8 = 0x10;
          break;
        case 0x1d:
          iVar8 = 0x11;
          break;
        case 0x22:
          iVar8 = 0xe;
          break;
        case 0x24:
          iVar8 = (-(uint)(*(char *)(in_ECX + 0xd0) != '\0') & 0x21) - 1;
          break;
        case 0x25:
          iVar8 = (-(uint)(*(char *)(in_ECX + 0xd0) != '\0') & 0x22) - 1;
          break;
        case 0x26:
          iVar8 = 0x33;
          break;
        case 0x27:
          iVar8 = 0x34;
          break;
        case 0x2a:
          iVar8 = 0x2c;
        }
      }
      else if (*(char *)(in_ECX + 0xb7) == '\x01') {
        switch((&DAT_00865608)[iVar7]) {
        case 0:
          iVar8 = 0x12;
          break;
        case 1:
          iVar8 = 0x13;
          break;
        case 2:
        case 3:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x17:
        case 0x18:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x26:
        case 0x27:
        case 0x2a:
          goto switchD_0057e811_caseD_2;
        case 4:
          iVar8 = 0x18;
          break;
        case 5:
          iVar8 = 0x19;
          break;
        case 6:
          iVar8 = 0x14;
          break;
        case 7:
          iVar8 = 0x15;
          break;
        case 8:
          iVar8 = 0x16;
          break;
        case 9:
          iVar8 = 0x17;
          break;
        case 10:
          goto switchD_0057e811_caseD_a;
        case 0x10:
          goto switchD_0057e811_caseD_10;
        case 0x11:
          iVar8 = 0x1a;
          break;
        case 0x12:
          iVar8 = 0x1b;
          break;
        case 0x13:
          iVar8 = 0x1c;
          break;
        case 0x14:
          iVar8 = 0x1d;
          break;
        case 0x15:
          iVar8 = 0x1e;
          break;
        case 0x16:
          goto switchD_0057e811_caseD_16;
        case 0x19:
          iVar8 = 0x1f;
          break;
        case 0x1e:
          iVar8 = 0x26;
          break;
        case 0x1f:
          iVar8 = 0x27;
          break;
        case 0x20:
          iVar8 = 0x29;
          break;
        case 0x21:
          iVar8 = 0x28;
          break;
        case 0x22:
          iVar8 = 0x24;
          break;
        case 0x23:
          iVar8 = 0x25;
          break;
        case 0x24:
          iVar8 = 0x22;
          break;
        case 0x25:
          iVar8 = 0x23;
        }
      }
      if ((*(int *)(in_ECX + 0x90) == iVar7) && (param_2 == 0)) {
        iVar2 = (int)(short)((ushort)bStack_51 * *(short *)(in_ECX + 0x90) + 1 + param_1);
        fVar9 = (float10)FUN_00573410((float)(iVar2 + 10));
        iVar4 = DAT_00c17044;
        fVar10 = (float10)thunk_FUN_005733ea(0x41a00000);
        fVar11 = (float10)FUN_00573410((float)iVar2);
        fVar12 = (float10)thunk_FUN_005733ea(0x43820000);
        fStack_10 = (float)fVar12;
        fStack_c = (float)fVar9;
        fStack_8 = (float)((float10)iVar4 - fVar10);
        fStack_4 = (float)fVar11;
        uVar3 = FUN_007170c0(0xac,0xcb,0xf1,0xff);
        thunk_FUN_00409737(&fStack_10,uVar3);
        puVar1 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
        FUN_00719430(*puVar1);
      }
      FUN_00719610(1);
      fVar9 = (float10)FUN_00573410(0x3f19999a);
      fVar13 = (float)fVar9;
      fVar9 = (float10)thunk_FUN_005733ea(0x3e99999a);
      FUN_00719380((float)fVar9,fVar13);
      FUN_00719490(1);
      fVar9 = (float10)thunk_FUN_005733ea(0x42c80000);
      FUN_007194d0((float)(fVar9 + (float10)DAT_00c17044));
      do {
        if (iVar8 == -1) goto LAB_0057eca2;
        if ((*(char *)(in_ECX + 0x1b0b) != '\0') && (*(int *)(in_ECX + 0x90) == iVar7)) break;
        iVar4 = FUN_00531e20(iVar8,iVar6);
        if (iVar4 != 0) {
          iStack_48 = iStack_48 + 1;
          if (param_2 == 0) {
            FUN_0071a700((float)iStack_50,(float)iStack_4c,iVar4);
          }
          thunk_FUN_005733ea(0x42960000);
          iStack_50 = FUN_00821b40();
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 5);
      if (iVar8 == -2) {
        puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
        FUN_00719430(*puVar1);
        if (param_2 == 0) {
          pcVar14 = "FEC_CMP";
LAB_0057ec7d:
          uVar3 = FUN_006a0050(pcVar14);
          FUN_0071a700((float)iStack_50,(float)iStack_4c,uVar3);
        }
      }
      else if (iStack_48 == 0) {
        *(undefined1 *)(in_ECX + 0x1ae9) = 0;
        if (*(int *)(in_ECX + 0x90) == iVar7) {
          if (*(char *)(in_ECX + 0x1b09) != '\0') goto LAB_0057eca2;
          puVar1 = (undefined4 *)FUN_007170c0(200,0x32,0x32,0xff);
          uVar3 = *puVar1;
        }
        else {
          puVar1 = (undefined4 *)FUN_007170c0(200,0x32,0x32,0xff);
          uVar3 = *puVar1;
        }
        FUN_00719430(uVar3);
        if (param_2 == 0) {
          pcVar14 = "FEC_UNB";
          goto LAB_0057ec7d;
        }
      }
LAB_0057eca2:
      if (iVar7 == *(int *)(in_ECX + 0x90)) {
        if ((iVar8 == -1) || (iVar8 == -2)) {
          if (iVar7 == *(int *)(in_ECX + 0x90)) {
            FUN_0057e240("FET_EIG");
          }
        }
        else {
          *(int *)(in_ECX + 0x1b0c) = iVar8;
          if (*(char *)(in_ECX + 0x1b09) == '\0') {
            FUN_0057e240("FET_CIG");
            *(undefined1 *)(in_ECX + 0x1b14) = 0;
            *(undefined1 *)(in_ECX + 0x1b0a) = 0;
          }
          else {
            if (0x96 < (uint)(DAT_00b7cb7c - DAT_00ba82a8)) {
              DAT_00ba82a4 = DAT_00ba82a4 == '\0';
              DAT_00ba82a8 = DAT_00b7cb7c;
            }
            if (DAT_00ba82a4 != '\0') {
              puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
              FUN_00719430(*puVar1);
              uVar3 = FUN_006a0050("FEC_QUE");
              if (param_2 == 0) {
                FUN_0071a700((float)iStack_50,(float)iStack_4c,uVar3);
              }
            }
            if (*(char *)(in_ECX + 0x1b0a) == '\0') {
              FUN_0057e240("FET_RIG");
              *(undefined1 *)(in_ECX + 0x1b14) = 1;
            }
            else {
              FUN_0057e240("FET_CIG");
              *(undefined1 *)(in_ECX + 0x1b14) = 1;
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      FUN_00573410((float)(int)((uint)bStack_51 * iVar7 + (uint)param_1));
      iStack_4c = FUN_00821b40();
    } while (iVar7 < (int)(uint)bVar5);
  }
  return;
}

