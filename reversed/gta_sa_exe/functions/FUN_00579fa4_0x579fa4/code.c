/*
 * Decompiled function
 * Entry address: 0x579fa4
 * Signature: undefined FUN_00579fa4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_005d0f40 @ 0x5d0f40 | (global)
 * CALLEE: FUN_00718690 @ 0x718690 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_00718630 @ 0x718630 | (global)
 * CALLEE: FUN_00618d00 @ 0x618d00 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00507000 @ 0x507000 | (global)
 * CALLEE: FUN_0049ea50 @ 0x49ea50 | (global)
 * CALLEE: FUN_00403a5c @ 0x403a5c | (global)
 * CALLEE: thunk_FUN_00402012 @ 0x745af0 | (global)
 * CALLEE: FUN_0072f460 @ 0x72f460 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: thunk_FUN_005733ea @ 0x5733e0 | (global)
 * CALLEE: thunk_FUN_004016b9 @ 0x71a0e0 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_0057cd30 @ 0x57cd30 | (global)
 * CALLEE: FUN_0057cd10 @ 0x57cd10 | (global)
 * CALLEE: FUN_00576860 @ 0x576860 | (global)
 * CALLEE: FUN_00573410 @ 0x573410 | (global)
 * CALLEE: thunk_FUN_0040178c @ 0x57c4f0 | (global)
 * CALLEE: FUN_00409b33 @ 0x409b33 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: short | short
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00579fa4(void)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *_Memory;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *unaff_EBX;
  int unaff_EBP;
  char *pcVar9;
  bool in_ZF;
  bool bVar10;
  ushort uVar11;
  float10 fVar12;
  int in_stack_00000010;
  short sStack00000014;
  undefined4 in_stack_00000018;
  char *in_stack_0000001c;
  short in_stack_00000020;
  int in_stack_00000024;
  float fStack00000028;
  int in_stack_00000030;
  float fStack00000034;
  float fStack00000038;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack0000004c;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float fStack00000060;
  float fStack00000064;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float fStack00000078;
  float fStack0000007c;
  float fStack00000080;
  float fStack00000084;
  float fStack00000088;
  float fStack0000008c;
  float fStack00000090;
  float fStack00000094;
  float fStack00000098;
  float fStack0000009c;
  float fStack000000a0;
  float fStack000000a4;
  float fStack000000a8;
  float fStack000000ac;
  float fStack000000b0;
  float fStack000000b4;
  float fStack000000b8;
  float fStack000000bc;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000cc;
  char in_stack_000000f0;
  char *pcVar13;
  
  if (in_ZF) goto LAB_00579f65;
LAB_00579fa6:
  pcVar13 = "FEM_ON";
LAB_0057a161:
  puVar5 = (undefined1 *)FUN_006a0050(pcVar13);
switchD_00579daa_caseD_1b:
  if (unaff_EBX != (char *)0x0) {
    iVar6 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
    if (DAT_00c17048 == 0x1c0) {
      fStack00000034 = (float)(int)*(short *)(&DAT_008ce020 + in_stack_00000010 + iVar6);
    }
    else {
      fStack00000034 =
           (float)DAT_00c17048 * (float)(int)*(short *)(&DAT_008ce020 + in_stack_00000010 + iVar6) *
           0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      _sStack00000014 = (float)(int)*(short *)(&DAT_008ce01e + iVar6 + in_stack_00000010);
    }
    else {
      _sStack00000014 =
           (float)DAT_00c17044 * (float)(int)*(short *)(&DAT_008ce01e + iVar6 + in_stack_00000010) *
           0.0015625;
    }
    FUN_0071a700(_sStack00000014,fStack00000034,unaff_EBX);
  }
  if (puVar5 != (undefined1 *)0x0) {
    FUN_00719490(2);
    FUN_00719590(1);
    FUN_00719610(2);
    if (((char)(&DAT_008ce01b)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2] < '\x01') ||
       ('\b' < (char)(&DAT_008ce01b)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2])) {
      if ((*(char *)(unaff_EBP + 0x15d) == '\x03') && (in_stack_00000024 == 5)) {
        if (DAT_00c17048 == 0x1c0) {
          fStack00000098 = 1.0;
        }
        else {
          fStack00000098 = (float)DAT_00c17048 * 0.002232143;
        }
        fStack000000b0 = fStack00000098;
        if (DAT_00c17044 == 0x280) {
          fStack00000058 = 0.56;
        }
        else {
          fStack00000058 = (float)DAT_00c17044 * 0.000875;
        }
      }
      else {
        if (DAT_00c17048 == 0x1c0) {
          fStack000000b8 = 1.0;
        }
        else {
          fStack000000b8 = (float)DAT_00c17048 * 0.002232143;
        }
        fStack000000b0 = fStack000000b8;
        if (DAT_00c17044 == 0x280) {
          fStack00000058 = 0.7;
        }
        else {
          fStack00000058 = (float)DAT_00c17044 * 0.00109375;
        }
      }
    }
    else {
      if (DAT_00c17048 == 0x1c0) {
        fStack000000b0 = 0.95;
      }
      else {
        fStack000000b0 = (float)DAT_00c17048 * 0.0021205356;
      }
      if (DAT_00c17044 == 0x280) {
        fStack00000058 = 0.35;
      }
      else {
        fStack00000058 = (float)DAT_00c17044 * 0.000546875;
      }
    }
    FUN_00719380(fStack00000058,fStack000000b0);
    if (DAT_00c17048 == 0x1c0) {
      _sStack00000014 =
           (float)(int)*(short *)(&DAT_008ce020 +
                                 in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2);
    }
    else {
      _sStack00000014 =
           (float)DAT_00c17048 *
           (float)(int)*(short *)(&DAT_008ce020 +
                                 in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2) *
           0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      fVar1 = 40.0;
    }
    else {
      fVar1 = (float)DAT_00c17044 * 0.0625;
    }
    FUN_0071a700((float)DAT_00c17044 - fVar1,_sStack00000014,puVar5);
  }
  if ((((unaff_EBX != (char *)0x0) && (in_stack_00000024 == *(int *)(unaff_EBP + 0x54))) &&
      (cVar2 = *(char *)(unaff_EBP + 0x15d), cVar2 != '\x05')) && (cVar2 != '\x02')) {
    if (in_stack_00000020 == 0) {
      if ((&DAT_008ce022)[cVar2 * 0xe2 + in_stack_00000010] == '\x01') {
        thunk_FUN_005733ea(0x42200000);
      }
      else if ((&DAT_008ce022)[cVar2 * 0xe2 + in_stack_00000010] == '\x02') {
        thunk_FUN_005733ea(0x42200000);
      }
      else {
        thunk_FUN_005733ea(0x42200000);
        thunk_FUN_004016b9(unaff_EBX,1,0);
      }
      in_stack_00000020 = FUN_00821b40();
    }
    if (((*(char *)(unaff_EBP + 0x78) != '\0') &&
        (cVar2 = *(char *)(unaff_EBP + 0x15d), cVar2 != '\r')) &&
       ((cVar2 != '\x0e' && (cVar2 != '\x12')))) {
      in_stack_000000c0 = (float)(int)in_stack_00000020;
      fVar1 = (float)DAT_00c17048 * 0.002232143 *
              (float)(int)*(short *)(&DAT_008ce020 + in_stack_00000010 + cVar2 * 0xe2);
      fVar12 = (float10)thunk_FUN_005733ea(0x40a00000);
      in_stack_000000cc = (float)((float10)fVar1 - fVar12);
      fVar12 = (float10)thunk_FUN_005733ea(0x42000000);
      in_stack_000000c8 = (float)(fVar12 + (float10)(int)in_stack_00000020);
      fVar12 = (float10)thunk_FUN_005733ea(0x423c0000);
      in_stack_000000c4 = (float)(fVar12 + (float10)fVar1);
      uVar7 = FUN_007170c0(0xff,0xff,0xff,0xff);
      FUN_00728350(&stack0x000000c0,uVar7);
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) == *(int *)(unaff_EBP + 0xd4)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 +
              *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar9 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if ((bVar10) && (*(int *)(unaff_EBP + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) == *(int *)(unaff_EBP + 200)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 +
              *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar9 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if ((bVar10) && (*(int *)(unaff_EBP + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) != *(int *)(unaff_EBP + 0xd4)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 +
              *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar9 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      FUN_0057cd10(1);
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) != *(int *)(unaff_EBP + 200)) {
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 +
              *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar9 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      FUN_0057cd10(1);
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) != *(int *)(unaff_EBP + 200)) {
    cVar2 = *(char *)(unaff_EBP + 0x15d);
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 + *(int *)(unaff_EBP + 0x54) * 0x12 + cVar2 * 0xe2;
    pcVar9 = "FED_AAS";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if ((!bVar10) && ((cVar2 == '\x04' || (cVar2 == '\x1b')))) {
      *(int *)(unaff_EBP + 0xcc) = *(int *)(unaff_EBP + 200);
      FUN_0057cd10(3);
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) != *(int *)(unaff_EBP + 0xd4)) {
    cVar2 = *(char *)(unaff_EBP + 0x15d);
    iVar6 = 8;
    bVar10 = true;
    pcVar13 = s_FES_PLA_008ce013 + *(int *)(unaff_EBP + 0x54) * 0x12 + cVar2 * 0xe2;
    pcVar9 = "FED_RES";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *pcVar13 == *pcVar9;
      pcVar13 = pcVar13 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if ((!bVar10) && ((cVar2 == '\x04' || (cVar2 == '\x1b')))) {
      *(int *)(unaff_EBP + 0xd8) = *(int *)(unaff_EBP + 0xd4);
      FUN_0057cd10(3);
    }
  }
  switch((&DAT_008ce012)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2]) {
  case 0x1b:
    if (DAT_00c17044 == 0x280) {
      fStack000000bc = 100.0;
    }
    else {
      fStack000000bc = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack00000060 = 20.0;
      fStack000000a4 = 4.0;
      fStack00000068 = 125.0;
    }
    else {
      fStack00000068 = (float)DAT_00c17048;
      fStack00000060 = fStack00000068 * 0.04464286;
      fStack000000a4 = fStack00000068 * 0.008928572;
      fStack00000068 = fStack00000068 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack000000b4 = 500.0;
    }
    else {
      fStack000000b4 = (float)DAT_00c17044 * 0.78125;
    }
    uVar7 = FUN_00821b40();
    FUN_00576860(fStack000000b4,fStack00000068,fStack000000a4,fStack00000060,fStack000000bc,
                 (float)*(int *)(unaff_EBP + 0x3c) * 0.0026041667,uVar7);
    if ((in_stack_00000024 == *(int *)(unaff_EBP + 0x54)) && (in_stack_00000018._3_1_ != '\0')) {
      FUN_00573410(0x43160000);
      uVar7 = FUN_00821b40();
      FUN_00573410(0x42fa0000);
      uVar7 = FUN_00821b40(uVar7);
      thunk_FUN_005733ea(0x40400000);
      uVar7 = FUN_00821b40(uVar7);
      cVar2 = thunk_FUN_0040178c(0,uVar7);
      if (cVar2 == '\0') {
        FUN_00573410(0x43160000);
        uVar7 = FUN_00821b40();
        FUN_00573410(0x42fa0000);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea((float)DAT_00c17044);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea(0x40400000);
        uVar7 = FUN_00821b40(uVar7);
        cVar2 = thunk_FUN_0040178c(uVar7);
        if (cVar2 != '\0') {
          iVar6 = *(int *)(unaff_EBP + 0xbc);
          *(undefined4 *)(unaff_EBP + 0x1b00) = 6;
          fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
          uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 |
                   (ushort)(fVar12 == (float10)iVar6) << 0xe;
LAB_0057aff2:
          if (uVar11 != 0) {
            iVar6 = *(int *)(unaff_EBP + 0xc0);
            fVar12 = (float10)FUN_00573410(0x42fa0000);
            if (fVar12 <= (float10)iVar6) {
              uVar7 = 0x43160000;
LAB_0057b027:
              fVar12 = (float10)FUN_00573410(uVar7);
              if ((float10)iVar6 <= fVar12) break;
            }
          }
        }
        goto LAB_0057b229;
      }
      *(undefined4 *)(unaff_EBP + 0x1b00) = 7;
    }
    break;
  case 0x1c:
    if (DAT_00c17044 == 0x280) {
      fStack00000070 = 100.0;
    }
    else {
      fStack00000070 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack000000ac = 20.0;
      fStack00000078 = 4.0;
      fStack00000038 = 95.0;
    }
    else {
      fStack00000038 = (float)DAT_00c17048;
      fStack000000ac = fStack00000038 * 0.04464286;
      fStack00000078 = fStack00000038 * 0.008928572;
      fStack00000038 = fStack00000038 * 0.21205357;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000080 = 500.0;
    }
    else {
      fStack00000080 = (float)DAT_00c17044 * 0.78125;
    }
    uVar7 = FUN_00821b40();
    FUN_00576860(fStack00000080,fStack00000038,fStack00000078,fStack000000ac,fStack00000070,
                 (float)(int)*(char *)(unaff_EBP + 0x50) * 0.015625,uVar7);
    if ((in_stack_00000024 == *(int *)(unaff_EBP + 0x54)) && (in_stack_00000018._3_1_ != '\0')) {
      FUN_00573410(0x42f00000);
      uVar7 = FUN_00821b40();
      FUN_00573410(0x42be0000);
      uVar7 = FUN_00821b40(uVar7);
      thunk_FUN_005733ea(0x40400000);
      uVar7 = FUN_00821b40(uVar7);
      cVar2 = thunk_FUN_0040178c(0,uVar7);
      if (cVar2 == '\0') {
        FUN_00573410(0x42f00000);
        uVar7 = FUN_00821b40();
        FUN_00573410(0x42be0000);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea((float)DAT_00c17044);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea(0x40400000);
        uVar7 = FUN_00821b40(uVar7);
        cVar2 = thunk_FUN_0040178c(uVar7);
        if (cVar2 != '\0') {
          iVar6 = *(int *)(unaff_EBP + 0xbc);
          *(undefined4 *)(unaff_EBP + 0x1b00) = 10;
          fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
          if (fVar12 <= (float10)iVar6) {
            iVar6 = *(int *)(unaff_EBP + 0xc0);
            fVar12 = (float10)FUN_00573410(0x42be0000);
            if (fVar12 <= (float10)iVar6) {
              uVar7 = 0x42f00000;
              goto LAB_0057b027;
            }
          }
        }
        goto LAB_0057b229;
      }
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xb;
    }
    break;
  case 0x1d:
    if (DAT_00c17044 == 0x280) {
      fStack000000a0 = 100.0;
    }
    else {
      fStack000000a0 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack00000088 = 20.0;
      fStack000000a8 = 4.0;
      fStack00000090 = 125.0;
    }
    else {
      fStack00000090 = (float)DAT_00c17048;
      fStack00000088 = fStack00000090 * 0.04464286;
      fStack000000a8 = fStack00000090 * 0.008928572;
      fStack00000090 = fStack00000090 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack0000003c = 500.0;
    }
    else {
      fStack0000003c = (float)DAT_00c17044 * 0.78125;
    }
    uVar7 = FUN_00821b40();
    FUN_00576860(fStack0000003c,fStack00000090,fStack000000a8,fStack00000088,fStack000000a0,
                 (float)(int)*(char *)(unaff_EBP + 0x4f) * 0.015625,uVar7);
    if ((in_stack_00000024 == *(int *)(unaff_EBP + 0x54)) && (in_stack_00000018._3_1_ != '\0')) {
      FUN_00573410(0x43160000);
      uVar7 = FUN_00821b40();
      FUN_00573410(0x42fa0000);
      uVar7 = FUN_00821b40(uVar7);
      thunk_FUN_005733ea(0x40400000);
      uVar7 = FUN_00821b40(uVar7);
      cVar2 = thunk_FUN_0040178c(0,uVar7);
      if (cVar2 == '\0') {
        FUN_00573410(0x43160000);
        uVar7 = FUN_00821b40();
        FUN_00573410(0x42fa0000);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea((float)DAT_00c17044);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea(0x40400000);
        uVar7 = FUN_00821b40(uVar7);
        cVar2 = thunk_FUN_0040178c(uVar7);
        if (cVar2 != '\0') {
          iVar6 = *(int *)(unaff_EBP + 0xbc);
          *(undefined4 *)(unaff_EBP + 0x1b00) = 0xc;
          fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
          uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 |
                   (ushort)(fVar12 == (float10)iVar6) << 0xe;
          goto LAB_0057aff2;
        }
        goto LAB_0057b229;
      }
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xd;
    }
    break;
  case 0x3d:
    if (DAT_00c17044 == 0x280) {
      fStack00000044 = 100.0;
    }
    else {
      fStack00000044 = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack0000004c = 20.0;
      fStack00000054 = 4.0;
      fStack0000005c = 125.0;
    }
    else {
      fStack0000005c = (float)DAT_00c17048;
      fStack0000004c = fStack0000005c * 0.04464286;
      fStack00000054 = fStack0000005c * 0.008928572;
      fStack0000005c = fStack0000005c * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000064 = 500.0;
    }
    else {
      fStack00000064 = (float)DAT_00c17044 * 0.78125;
    }
    uVar7 = FUN_00821b40();
    FUN_00576860(fStack00000064,fStack0000005c,fStack00000054,fStack0000004c,fStack00000044,
                 (*(float *)(unaff_EBP + 0x40) - 0.925) * 1.1428572,uVar7);
    if ((in_stack_00000024 == *(int *)(unaff_EBP + 0x54)) && (in_stack_00000018._3_1_ != '\0')) {
      FUN_00573410(0x43160000);
      uVar7 = FUN_00821b40();
      FUN_00573410(0x42fa0000);
      uVar7 = FUN_00821b40(uVar7);
      thunk_FUN_005733ea(0x40400000);
      uVar7 = FUN_00821b40(uVar7);
      cVar2 = thunk_FUN_0040178c(0,uVar7);
      if (cVar2 == '\0') {
        FUN_00573410(0x43160000);
        uVar7 = FUN_00821b40();
        FUN_00573410(0x42fa0000);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea((float)DAT_00c17044);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea(0x40400000);
        uVar7 = FUN_00821b40(uVar7);
        cVar2 = thunk_FUN_0040178c(uVar7);
        if (cVar2 != '\0') {
          iVar6 = *(int *)(unaff_EBP + 0xbc);
          *(undefined4 *)(unaff_EBP + 0x1b00) = 8;
          fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
          uVar11 = (ushort)(fVar12 < (float10)iVar6) << 8 |
                   (ushort)(fVar12 == (float10)iVar6) << 0xe;
          goto LAB_0057aff2;
        }
        goto LAB_0057b229;
      }
      *(undefined4 *)(unaff_EBP + 0x1b00) = 9;
    }
    break;
  case 0x3e:
    if (DAT_00c17044 == 0x280) {
      fStack0000006c = 100.0;
    }
    else {
      fStack0000006c = (float)DAT_00c17044 * 0.15625;
    }
    if (DAT_00c17048 == 0x1c0) {
      fStack00000074 = 20.0;
      fStack0000007c = 4.0;
      fStack00000084 = 125.0;
    }
    else {
      fStack00000084 = (float)DAT_00c17048;
      fStack00000074 = fStack00000084 * 0.04464286;
      fStack0000007c = fStack00000084 * 0.008928572;
      fStack00000084 = fStack00000084 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000028 = 500.0;
    }
    else {
      fStack00000028 = (float)DAT_00c17044 * 0.78125;
    }
    uVar7 = FUN_00821b40();
    FUN_00576860(fStack00000028,fStack00000084,fStack0000007c,fStack00000074,fStack0000006c,
                 _DAT_00b6ec1c / 0.005,uVar7);
    if ((in_stack_00000024 == *(int *)(unaff_EBP + 0x54)) && (in_stack_00000018._3_1_ != '\0')) {
      FUN_00573410(0x43160000);
      uVar7 = FUN_00821b40();
      FUN_00573410(0x42fa0000);
      uVar7 = FUN_00821b40(uVar7);
      thunk_FUN_005733ea(0x40400000);
      uVar7 = FUN_00821b40(uVar7);
      cVar2 = thunk_FUN_0040178c(0,uVar7);
      if (cVar2 == '\0') {
        FUN_00573410(0x43160000);
        uVar7 = FUN_00821b40();
        FUN_00573410(0x42fa0000);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea((float)DAT_00c17044);
        uVar7 = FUN_00821b40(uVar7);
        thunk_FUN_005733ea(0x40400000);
        uVar7 = FUN_00821b40(uVar7);
        cVar2 = thunk_FUN_0040178c(uVar7);
        if (cVar2 != '\0') {
          iVar6 = *(int *)(unaff_EBP + 0xbc);
          *(undefined4 *)(unaff_EBP + 0x1b00) = 0xe;
          fVar12 = (float10)thunk_FUN_005733ea(0x43fa0000);
          if (fVar12 <= (float10)iVar6) break;
        }
LAB_0057b229:
        *(undefined4 *)(unaff_EBP + 0x1b00) = 0x10;
      }
      else {
        *(undefined4 *)(unaff_EBP + 0x1b00) = 0xf;
      }
    }
  }
  if (in_stack_0000001c != (char *)0x0) {
    FUN_00409b33(in_stack_0000001c);
    return;
  }
  iVar8 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
  iVar6 = in_stack_00000024;
  do {
    in_stack_00000024 = iVar6;
    iVar6 = in_stack_00000024 + 1;
    if (0xb < iVar6) {
      switch(*(undefined1 *)(unaff_EBP + 0x15d)) {
      case 0:
      case 3:
      case 4:
      case 0x1a:
      case 0x1b:
      case 0x24:
      case 0x27:
      case 0x28:
        FUN_0057e240(0);
      }
      return;
    }
    in_stack_00000010 = iVar6 * 0x12;
    cVar2 = (&DAT_008ce01b)[iVar8 + in_stack_00000010];
    puVar5 = (undefined1 *)0x0;
    sStack00000014 = ((cVar2 == '\t') - 1 & 10) + 0x14;
    if ((cVar2 < '\x01') || ('\b' < cVar2)) {
      FUN_00719490(2);
      if (DAT_00c17048 == 0x1c0) {
        fStack0000009c = 1.0;
      }
      else {
        fStack0000009c = (float)DAT_00c17048 * 0.002232143;
      }
      if (DAT_00c17044 == 0x280) {
        fStack0000008c = 0.7;
      }
      else {
        fStack0000008c = (float)DAT_00c17044 * 0.00109375;
      }
      FUN_00719380(fStack0000008c,fStack0000009c);
      FUN_00719590(2);
    }
    else {
      FUN_00719490(2);
      FUN_00719590(1);
      if (DAT_00c17048 == 0x1c0) {
        fStack00000094 = 0.95;
      }
      else {
        fStack00000094 = (float)DAT_00c17048 * 0.0021205356;
      }
      if (DAT_00c17044 == 0x280) {
        fStack00000040 = 0.42000002;
      }
      else {
        fStack00000040 = (float)DAT_00c17044 * 0.00065625005;
      }
      FUN_00719380(fStack00000040,fStack00000094);
    }
    puVar3 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar3);
    if ((iVar6 == *(int *)(unaff_EBP + 0x54)) && (*(char *)(unaff_EBP + 0x78) != '\0')) {
      puVar3 = (undefined4 *)FUN_007170c0(0xac,0xcb,0xf1,0xff);
      uVar7 = *puVar3;
    }
    else {
      puVar3 = (undefined4 *)FUN_007170c0(0x4a,0x5a,0x6b,0xff);
      uVar7 = *puVar3;
    }
    FUN_00719430(uVar7);
    if ((&DAT_008ce022)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2] == '\x01') {
      uVar7 = 1;
    }
    else if ((&DAT_008ce022)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2] == '\x02') {
      uVar7 = 2;
    }
    else {
      uVar7 = 0;
    }
    FUN_00719610(uVar7);
    iVar8 = *(char *)(unaff_EBP + 0x15d) * 0xe2 + in_stack_00000010;
    if (((*(short *)(&DAT_008ce01e + iVar8) == 0) && (*(short *)(&DAT_008ce020 + iVar8) == 0)) ||
       ((&DAT_008ce01b)[iVar8] == '\t')) {
      if ((iVar6 == 0) || ((iVar6 == 1 && (in_stack_00000030 == 1)))) {
        *(undefined2 *)(&DAT_008ce01e + iVar8) = 0x140;
        *(undefined2 *)(&DAT_008ce020 + in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2) =
             0x82;
      }
      else {
        *(undefined2 *)(&DAT_008ce01e + iVar8) = *(undefined2 *)(s_FEP_STA_008ce008 + iVar8 + 4);
        iVar8 = *(char *)(unaff_EBP + 0x15d) * 0xe2 + in_stack_00000010;
        *(short *)(&DAT_008ce020 + iVar8) =
             *(short *)(s_FEP_STA_008ce008 + iVar8 + 6) + sStack00000014;
      }
    }
    iVar8 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
  } while (((&DAT_008ce012)[iVar8 + in_stack_00000010] == '\x01') ||
          (pcVar13 = s_FES_PLA_008ce013 + iVar8 + in_stack_00000010, *pcVar13 == '\0'));
  cVar2 = (&DAT_008ce01b)[iVar8 + in_stack_00000010];
  in_stack_00000020 = 0;
  if ((cVar2 < '\x01') || ('\b' < cVar2)) {
    if (cVar2 == '\t') {
      if (*(char *)(iVar6 * 0x105 + -0xa9 + unaff_EBP) == '\0') {
        (&DAT_008ce012)[iVar8 + in_stack_00000010] = 0x14;
        iVar8 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
        in_stack_0000001c = (char *)0x0;
        *(undefined2 *)(&DAT_008ce020 + iVar8 + in_stack_00000010) =
             *(undefined2 *)(s_FEP_STA_008ce008 + in_stack_00000010 + iVar8 + 6);
      }
      else {
        FUN_00718600(iVar6 * 0x105 + unaff_EBP + -0xa8,&DAT_00c1b100);
        in_stack_0000001c = &DAT_00c1b100;
        (&DAT_008ce012)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2] = 0xb;
      }
    }
    else {
      if (cVar2 == '\n') {
        if (*(char *)(unaff_EBP + 0xd0) == '\0') {
          pcVar13 = "FEC_MOU";
        }
        else {
          pcVar13 = "FEJ_TIT";
        }
      }
      in_stack_0000001c = (char *)FUN_006a0050(pcVar13);
    }
  }
  else {
    *(undefined2 *)(&DAT_008ce01e + iVar8 + in_stack_00000010) = 0x50;
    FUN_00719610(1);
    if (*(int *)(&DAT_00c16eb8 + iVar6 * 4) == 0) {
      in_stack_0000001c = (char *)FUN_005d0f40(in_stack_00000024);
      uVar4 = FUN_00718690(in_stack_0000001c);
      if (0xfd < uVar4) {
        FUN_00718600("...",&DAT_00c1aed8);
        FUN_00718630(in_stack_0000001c,&DAT_00c1aed8);
      }
      puVar5 = (undefined1 *)FUN_00618d00(in_stack_00000024);
LAB_00579c43:
      if ((in_stack_0000001c != (char *)0x0) && (*in_stack_0000001c != '\0')) goto LAB_00579d7e;
    }
    else if (*(int *)(&DAT_00c16eb8 + iVar6 * 4) == 2) {
      in_stack_0000001c = (char *)FUN_006a0050("FESZ_CS");
      goto LAB_00579c43;
    }
    FUN_00821bb5(s__00b71670,"FEM_SL%d",iVar6);
    FUN_00719610(0);
    *(undefined2 *)(&DAT_008ce01e + in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2) = 0x140
    ;
    in_stack_0000001c = (char *)FUN_006a0050(s__00b71670);
    if (DAT_00c17044 == 0x280) {
      in_stack_00000020 = FUN_00821b40();
    }
    else {
      in_stack_00000020 = FUN_00821b40();
    }
  }
LAB_00579d7e:
  unaff_EBX = in_stack_0000001c;
  in_stack_00000024 = iVar6;
  switch((&DAT_008ce012)[in_stack_00000010 + *(char *)(unaff_EBP + 0x15d) * 0xe2]) {
  case 0x18:
    break;
  case 0x19:
    break;
  case 0x1a:
    break;
  default:
    goto switchD_00579daa_caseD_1b;
  case 0x1e:
    break;
  case 0x1f:
    break;
  case 0x20:
    puVar5 = (undefined1 *)FUN_00507000(*(undefined1 *)(unaff_EBP + 0x52));
    goto switchD_00579daa_caseD_1b;
  case 0x21:
    break;
  case 0x22:
    iVar6 = *(int *)(unaff_EBP + 0x24);
    if (iVar6 == 0) {
      pcVar13 = "FED_RDM";
      goto LAB_0057a161;
    }
    if (iVar6 == 1) {
      pcVar13 = "FED_RDB";
      goto LAB_0057a161;
    }
    if (iVar6 == 2) {
      pcVar13 = "FEM_OFF";
      goto LAB_0057a161;
    }
    goto switchD_00579daa_caseD_1b;
  case 0x23:
    break;
  case 0x24:
    switch(*(undefined1 *)(unaff_EBP + 0x84)) {
    case 0:
      pcVar13 = "FEL_ENG";
      goto LAB_0057a161;
    case 1:
      pcVar13 = "FEL_FRE";
      goto LAB_0057a161;
    case 2:
      pcVar13 = "FEL_GER";
      goto LAB_0057a161;
    case 3:
      pcVar13 = "FEL_ITA";
      goto LAB_0057a161;
    case 4:
      pcVar13 = "FEL_SPA";
      goto LAB_0057a161;
    }
    goto switchD_00579daa_caseD_1b;
  case 0x2a:
    uVar7 = FUN_0049ea50();
    switch(uVar7) {
    case 0:
      pcVar13 = "FED_FXL";
      goto LAB_0057a161;
    case 1:
      pcVar13 = "FED_FXM";
      goto LAB_0057a161;
    case 2:
      pcVar13 = "FED_FXH";
      goto LAB_0057a161;
    case 3:
      pcVar13 = "FED_FXV";
      goto LAB_0057a161;
    }
    goto switchD_00579daa_caseD_1b;
  case 0x2b:
    if (*(char *)(unaff_EBP + 0xc4) == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    puVar5 = (undefined1 *)FUN_006a0050(puVar3);
    if (*(char *)(unaff_EBP + 0xe9) == '\0') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x2c:
    _Memory = (void *)FUN_0072f460(100,1,0);
    if (*(int *)(unaff_EBP + 0xcc) < 2) {
      FUN_006a0050(&DAT_008653a4);
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    (**(code **)(DAT_00c97b24 + 0xf0))(_Memory,&DAT_00859508,*(int *)(unaff_EBP + 0xcc) + -1);
    FUN_00718600(_Memory,&stack0x000000f0);
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  case 0x2e:
    goto switchD_00579daa_caseD_2e;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x38:
    iVar6 = thunk_FUN_00402012();
    FUN_00718600(*(undefined4 *)(iVar6 + *(int *)(unaff_EBP + 0xd8) * 4),&stack0x000000f0);
    iVar6 = 0;
    if (in_stack_000000f0 == '\0') goto LAB_0057a0c7;
    do {
      if ((&stack0x000000f0)[iVar6] == '(') goto joined_r0x0057a0aa;
      pcVar13 = &stack0x000000f1 + iVar6;
      iVar6 = iVar6 + 1;
    } while (*pcVar13 != '\0');
    puVar5 = &stack0x000000f0;
    goto switchD_00579daa_caseD_1b;
  case 0x3a:
    if (*(char *)(unaff_EBP + 0xd0) == '\0') {
      pcVar13 = "FET_SCN";
      goto LAB_0057a161;
    }
    if (*(char *)(unaff_EBP + 0xd0) == '\x01') {
      pcVar13 = "FET_CCN";
      goto LAB_0057a161;
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3b:
    if (DAT_00c1cc02 == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    puVar5 = (undefined1 *)FUN_006a0050(puVar3);
    if (*(char *)(unaff_EBP + 0xd0) == '\x01') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3c:
    if (DAT_00c1cc03 == '\0') {
      puVar3 = &DAT_008653a4;
    }
    else {
      puVar3 = &DAT_0086539c;
    }
    puVar5 = (undefined1 *)FUN_006a0050(puVar3);
    if (*(char *)(unaff_EBP + 0xd0) == '\x01') {
      puVar3 = (undefined4 *)FUN_007170c0(0xe,0x1e,0x2f,0xff);
      FUN_00719430(*puVar3);
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3f:
    cVar2 = *(char *)(unaff_EBP + 0xb0);
    if (cVar2 == '\0') {
      pcVar13 = "FEA_PR1";
      goto LAB_0057a161;
    }
    if (cVar2 == '\x01') {
      pcVar13 = "FEA_PR2";
      goto LAB_0057a161;
    }
    if (cVar2 == '\x02') {
      pcVar13 = "FEA_PR3";
      goto LAB_0057a161;
    }
    goto switchD_00579daa_caseD_1b;
  case 0x40:
    break;
  case 0x41:
  }
  FUN_00403a5c();
  return;
joined_r0x0057a0aa:
  for (; (0 < iVar6 && ((&stack0x000000ef)[iVar6] == ' ')); iVar6 = iVar6 + -1) {
  }
  (&stack0x000000f0)[iVar6] = 0;
LAB_0057a0c7:
  puVar5 = &stack0x000000f0;
  goto switchD_00579daa_caseD_1b;
switchD_00579daa_caseD_2e:
  if (DAT_00ba6744._1_1_ != '\0') {
LAB_00579f65:
    pcVar13 = "FEM_OFF";
    goto LAB_0057a161;
  }
  goto LAB_00579fa6;
}

