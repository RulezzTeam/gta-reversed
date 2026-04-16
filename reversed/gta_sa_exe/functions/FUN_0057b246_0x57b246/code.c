/*
 * Decompiled function
 * Entry address: 0x57b246
 * Signature: undefined FUN_0057b246(void)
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
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057b246(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Memory;
  int iVar4;
  int unaff_EBP;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  ushort uVar10;
  float10 fVar11;
  short sStack00000020;
  undefined4 in_stack_00000024;
  char *pcStack00000028;
  short sStack0000002c;
  int in_stack_00000030;
  float fStack00000034;
  int in_stack_0000003c;
  float fStack00000044;
  float fStack00000048;
  float fStack00000058;
  float fStack00000060;
  float fStack00000068;
  float fStack0000006c;
  float fStack00000070;
  float fStack00000074;
  float fStack00000080;
  float fStack00000084;
  float fStack00000088;
  float fStack0000008c;
  float fStack00000090;
  float fStack00000094;
  float fStack0000009c;
  float fStack000000b0;
  float fStack000000b4;
  float fStack000000b8;
  float fStack000000c0;
  char in_stack_000000fc;
  
  FUN_0071a5e0();
LAB_0057b26e:
  iVar4 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
  do {
    in_stack_00000030 = in_stack_00000030 + 1;
    if (0xb < in_stack_00000030) {
      switch(*(undefined1 *)(unaff_EBP + 0x15d)) {
      case 0:
      case 3:
      case 4:
      case 0x1a:
      case 0x1b:
      case 0x24:
      case 0x27:
      case 0x28:
        FUN_0057e240();
      }
      return;
    }
    iVar7 = in_stack_00000030 * 0x12;
    cVar1 = (&DAT_008ce01b)[iVar4 + iVar7];
    puVar5 = (undefined1 *)0x0;
    sStack00000020 = ((cVar1 == '\t') - 1 & 10) + 0x14;
    if ((cVar1 < '\x01') || ('\b' < cVar1)) {
      FUN_00719490();
      FUN_00719380();
      FUN_00719590();
    }
    else {
      FUN_00719490();
      FUN_00719590();
      FUN_00719380();
    }
    FUN_007170c0(0);
    FUN_00719510();
    if ((in_stack_00000030 == *(int *)(unaff_EBP + 0x54)) && (*(char *)(unaff_EBP + 0x78) != '\0'))
    {
      FUN_007170c0(0xac);
    }
    else {
      FUN_007170c0(0x4a);
    }
    FUN_00719430();
    FUN_00719610();
    iVar4 = *(char *)(unaff_EBP + 0x15d) * 0xe2 + iVar7;
    if (((*(short *)(&DAT_008ce01e + iVar4) == 0) && (*(short *)(&DAT_008ce020 + iVar4) == 0)) ||
       ((&DAT_008ce01b)[iVar4] == '\t')) {
      if ((in_stack_00000030 == 0) || ((in_stack_00000030 == 1 && (in_stack_0000003c == 1)))) {
        *(undefined2 *)(&DAT_008ce01e + iVar4) = 0x140;
        *(undefined2 *)(&DAT_008ce020 + iVar7 + *(char *)(unaff_EBP + 0x15d) * 0xe2) = 0x82;
      }
      else {
        *(undefined2 *)(&DAT_008ce01e + iVar4) = *(undefined2 *)(s_FEP_STA_008ce008 + iVar4 + 4);
        iVar4 = *(char *)(unaff_EBP + 0x15d) * 0xe2 + iVar7;
        *(short *)(&DAT_008ce020 + iVar4) =
             *(short *)(s_FEP_STA_008ce008 + iVar4 + 6) + sStack00000020;
      }
    }
    iVar4 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
  } while (((&DAT_008ce012)[iVar4 + iVar7] == '\x01') || (s_FES_PLA_008ce013[iVar4 + iVar7] == '\0')
          );
  cVar1 = (&DAT_008ce01b)[iVar4 + iVar7];
  sStack0000002c = 0;
  if ((cVar1 < '\x01') || ('\b' < cVar1)) {
    if (cVar1 == '\t') {
      if (*(char *)(in_stack_00000030 * 0x105 + -0xa9 + unaff_EBP) == '\0') {
        (&DAT_008ce012)[iVar4 + iVar7] = 0x14;
        iVar4 = *(char *)(unaff_EBP + 0x15d) * 0xe2;
        pcStack00000028 = (char *)0x0;
        *(undefined2 *)(&DAT_008ce020 + iVar4 + iVar7) =
             *(undefined2 *)(s_FEP_STA_008ce008 + iVar7 + iVar4 + 6);
      }
      else {
        FUN_00718600();
        pcStack00000028 = &DAT_00c1b100;
        (&DAT_008ce012)[iVar7 + *(char *)(unaff_EBP + 0x15d) * 0xe2] = 0xb;
      }
    }
    else {
      pcStack00000028 = (char *)FUN_006a0050();
    }
  }
  else {
    *(undefined2 *)(&DAT_008ce01e + iVar4 + iVar7) = 0x50;
    FUN_00719610();
    if (*(int *)(&DAT_00c16eb8 + in_stack_00000030 * 4) == 0) {
      pcStack00000028 = (char *)FUN_005d0f40();
      uVar2 = FUN_00718690();
      if (0xfd < uVar2) {
        FUN_00718600();
        FUN_00718630(pcStack00000028);
      }
      puVar5 = (undefined1 *)FUN_00618d00();
LAB_00579c43:
      if ((pcStack00000028 != (char *)0x0) && (*pcStack00000028 != '\0')) goto LAB_00579d7e;
    }
    else if (*(int *)(&DAT_00c16eb8 + in_stack_00000030 * 4) == 2) {
      pcStack00000028 = (char *)FUN_006a0050();
      goto LAB_00579c43;
    }
    FUN_00821bb5();
    FUN_00719610(0);
    *(undefined2 *)(&DAT_008ce01e + iVar7 + *(char *)(unaff_EBP + 0x15d) * 0xe2) = 0x140;
    pcStack00000028 = (char *)FUN_006a0050();
    if (DAT_00c17044 == 0x280) {
      sStack0000002c = FUN_00821b40();
    }
    else {
      sStack0000002c = FUN_00821b40();
    }
  }
LAB_00579d7e:
  switch((&DAT_008ce012)[iVar7 + *(char *)(unaff_EBP + 0x15d) * 0xe2]) {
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
    puVar5 = (undefined1 *)FUN_00507000();
    goto switchD_00579daa_caseD_1b;
  case 0x21:
    break;
  case 0x22:
    iVar4 = *(int *)(unaff_EBP + 0x24);
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) goto LAB_0057a161;
    goto switchD_00579daa_caseD_1b;
  case 0x23:
    break;
  case 0x24:
    switch(*(undefined1 *)(unaff_EBP + 0x84)) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    default:
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a161;
  case 0x2a:
    uVar3 = FUN_0049ea50();
    switch(uVar3) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    default:
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a161;
  case 0x2b:
    puVar5 = (undefined1 *)FUN_006a0050();
    if (*(char *)(unaff_EBP + 0xe9) == '\0') {
      FUN_007170c0(0xe);
      FUN_00719430();
    }
    goto switchD_00579daa_caseD_1b;
  case 0x2c:
    _Memory = (void *)FUN_0072f460();
    if (*(int *)(unaff_EBP + 0xcc) < 2) {
      FUN_006a0050();
                    /* WARNING: Subroutine does not return */
      _free(_Memory);
    }
    (**(code **)(DAT_00c97b24 + 0xf0))();
    FUN_00718600(_Memory,&stack0x000000fc);
                    /* WARNING: Subroutine does not return */
    _free(_Memory);
  case 0x2e:
LAB_0057a161:
    puVar5 = (undefined1 *)FUN_006a0050();
    goto switchD_00579daa_caseD_1b;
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
    thunk_FUN_00402012();
    FUN_00718600();
    iVar4 = 0;
    if (in_stack_000000fc != '\0') {
      do {
        if ((&stack0x000000fc)[iVar4] == '(') goto joined_r0x0057a0aa;
        pcVar6 = &stack0x000000fd + iVar4;
        iVar4 = iVar4 + 1;
      } while (*pcVar6 != '\0');
      puVar5 = &stack0x000000fc;
      goto switchD_00579daa_caseD_1b;
    }
    goto LAB_0057a0c7;
  case 0x3a:
    if ((*(char *)(unaff_EBP + 0xd0) == '\0') || (*(char *)(unaff_EBP + 0xd0) == '\x01'))
    goto LAB_0057a161;
    goto switchD_00579daa_caseD_1b;
  case 0x3b:
    puVar5 = (undefined1 *)FUN_006a0050();
    if (*(char *)(unaff_EBP + 0xd0) == '\x01') {
      FUN_007170c0(0xe);
      FUN_00719430();
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3c:
    puVar5 = (undefined1 *)FUN_006a0050();
    if (*(char *)(unaff_EBP + 0xd0) == '\x01') {
      FUN_007170c0(0xe);
      FUN_00719430();
    }
    goto switchD_00579daa_caseD_1b;
  case 0x3f:
    cVar1 = *(char *)(unaff_EBP + 0xb0);
    if (((cVar1 == '\0') || (cVar1 == '\x01')) || (cVar1 == '\x02')) goto LAB_0057a161;
    goto switchD_00579daa_caseD_1b;
  case 0x40:
    break;
  case 0x41:
  }
  FUN_00403a5c();
  return;
joined_r0x0057a0aa:
  for (; (0 < iVar4 && ((&stack0x000000fb)[iVar4] == ' ')); iVar4 = iVar4 + -1) {
  }
  (&stack0x000000fc)[iVar4] = 0;
LAB_0057a0c7:
  puVar5 = &stack0x000000fc;
switchD_00579daa_caseD_1b:
  if (pcStack00000028 != (char *)0x0) {
    FUN_0071a700();
  }
  if (puVar5 != (undefined1 *)0x0) {
    FUN_00719490();
    FUN_00719590();
    FUN_00719610();
    FUN_00719380();
    FUN_0071a700();
  }
  if (((pcStack00000028 != (char *)0x0) && (in_stack_00000030 == *(int *)(unaff_EBP + 0x54))) &&
     ((cVar1 = *(char *)(unaff_EBP + 0x15d), cVar1 != '\x05' && (cVar1 != '\x02')))) {
    if (sStack0000002c == 0) {
      if ((&DAT_008ce022)[cVar1 * 0xe2 + iVar7] == '\x01') {
        thunk_FUN_005733ea();
      }
      else if ((&DAT_008ce022)[cVar1 * 0xe2 + iVar7] == '\x02') {
        thunk_FUN_005733ea();
      }
      else {
        thunk_FUN_005733ea();
        thunk_FUN_004016b9();
      }
      FUN_00821b40();
    }
    if (((*(char *)(unaff_EBP + 0x78) != '\0') &&
        (cVar1 = *(char *)(unaff_EBP + 0x15d), cVar1 != '\r')) &&
       ((cVar1 != '\x0e' && (cVar1 != '\x12')))) {
      thunk_FUN_005733ea();
      thunk_FUN_005733ea();
      thunk_FUN_005733ea();
      FUN_007170c0(0xff);
      FUN_00728350();
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) == *(int *)(unaff_EBP + 0xd4)) {
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 +
             *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar8 = "FED_RES";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if ((bVar9) && (*(int *)(unaff_EBP + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) == *(int *)(unaff_EBP + 200)) {
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 +
             *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar8 = "FED_AAS";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if ((bVar9) && (*(int *)(unaff_EBP + 0x1b18) == 1)) {
      FUN_0057cd30();
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) != *(int *)(unaff_EBP + 0xd4)) {
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 +
             *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar8 = "FED_RES";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      FUN_0057cd10();
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) != *(int *)(unaff_EBP + 200)) {
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 +
             *(int *)(unaff_EBP + 0x54) * 0x12 + *(char *)(unaff_EBP + 0x15d) * 0xe2;
    pcVar8 = "FED_AAS";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (bVar9) {
      FUN_0057cd10();
    }
  }
  if (*(int *)(unaff_EBP + 0xcc) != *(int *)(unaff_EBP + 200)) {
    cVar1 = *(char *)(unaff_EBP + 0x15d);
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 + *(int *)(unaff_EBP + 0x54) * 0x12 + cVar1 * 0xe2;
    pcVar8 = "FED_AAS";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if ((!bVar9) && ((cVar1 == '\x04' || (cVar1 == '\x1b')))) {
      *(int *)(unaff_EBP + 0xcc) = *(int *)(unaff_EBP + 200);
      FUN_0057cd10();
    }
  }
  if (*(int *)(unaff_EBP + 0xd8) != *(int *)(unaff_EBP + 0xd4)) {
    cVar1 = *(char *)(unaff_EBP + 0x15d);
    iVar4 = 8;
    bVar9 = true;
    pcVar6 = s_FES_PLA_008ce013 + *(int *)(unaff_EBP + 0x54) * 0x12 + cVar1 * 0xe2;
    pcVar8 = "FED_RES";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar9 = *pcVar6 == *pcVar8;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if ((!bVar9) && ((cVar1 == '\x04' || (cVar1 == '\x1b')))) {
      *(int *)(unaff_EBP + 0xd8) = *(int *)(unaff_EBP + 0xd4);
      FUN_0057cd10();
    }
  }
  switch((&DAT_008ce012)[iVar7 + *(char *)(unaff_EBP + 0x15d) * 0xe2]) {
  case 0x1b:
    if (DAT_00c17048 == 0x1c0) {
      fStack0000006c = 20.0;
      fStack000000b0 = 4.0;
      fStack00000074 = 125.0;
    }
    else {
      fStack00000074 = (float)DAT_00c17048;
      fStack0000006c = fStack00000074 * 0.04464286;
      fStack000000b0 = fStack00000074 * 0.008928572;
      fStack00000074 = fStack00000074 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack000000c0 = 500.0;
    }
    else {
      fStack000000c0 = (float)DAT_00c17044 * 0.78125;
    }
    FUN_00821b40();
    FUN_00576860(fStack000000c0,fStack00000074,fStack000000b0,fStack0000006c);
    if ((in_stack_00000030 != *(int *)(unaff_EBP + 0x54)) || (in_stack_00000024._3_1_ == '\0'))
    goto switchD_0057a7db_caseD_1e;
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(unaff_EBP + 0x1b00) = 7;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    thunk_FUN_005733ea(0x40400000);
    uVar3 = FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(uVar3);
    if (cVar1 != '\0') {
      iVar4 = *(int *)(unaff_EBP + 0xbc);
      *(undefined4 *)(unaff_EBP + 0x1b00) = 6;
      fVar11 = (float10)thunk_FUN_005733ea();
      uVar10 = (ushort)(fVar11 < (float10)iVar4) << 8 | (ushort)(fVar11 == (float10)iVar4) << 0xe;
LAB_0057aff2:
      if (uVar10 != 0) {
        iVar4 = *(int *)(unaff_EBP + 0xc0);
        fVar11 = (float10)FUN_00573410();
        if (fVar11 <= (float10)iVar4) {
LAB_0057b027:
          fVar11 = (float10)FUN_00573410();
          if ((float10)iVar4 <= fVar11) goto switchD_0057a7db_caseD_1e;
        }
      }
    }
    break;
  case 0x1c:
    if (DAT_00c17048 == 0x1c0) {
      fStack000000b8 = 20.0;
      fStack00000084 = 4.0;
      fStack00000044 = 95.0;
    }
    else {
      fStack00000044 = (float)DAT_00c17048;
      fStack000000b8 = fStack00000044 * 0.04464286;
      fStack00000084 = fStack00000044 * 0.008928572;
      fStack00000044 = fStack00000044 * 0.21205357;
    }
    if (DAT_00c17044 == 0x280) {
      fStack0000008c = 500.0;
    }
    else {
      fStack0000008c = (float)DAT_00c17044 * 0.78125;
    }
    FUN_00821b40();
    FUN_00576860(fStack0000008c,fStack00000044,fStack00000084,fStack000000b8);
    if ((in_stack_00000030 != *(int *)(unaff_EBP + 0x54)) || (in_stack_00000024._3_1_ == '\0'))
    goto switchD_0057a7db_caseD_1e;
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xb;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    thunk_FUN_005733ea(0x40400000);
    uVar3 = FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(uVar3);
    if (cVar1 != '\0') {
      iVar4 = *(int *)(unaff_EBP + 0xbc);
      *(undefined4 *)(unaff_EBP + 0x1b00) = 10;
      fVar11 = (float10)thunk_FUN_005733ea();
      if (fVar11 <= (float10)iVar4) {
        iVar4 = *(int *)(unaff_EBP + 0xc0);
        fVar11 = (float10)FUN_00573410();
        if (fVar11 <= (float10)iVar4) goto LAB_0057b027;
      }
    }
    break;
  case 0x1d:
    if (DAT_00c17048 == 0x1c0) {
      fStack00000094 = 20.0;
      fStack000000b4 = 4.0;
      fStack0000009c = 125.0;
    }
    else {
      fStack0000009c = (float)DAT_00c17048;
      fStack00000094 = fStack0000009c * 0.04464286;
      fStack000000b4 = fStack0000009c * 0.008928572;
      fStack0000009c = fStack0000009c * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000048 = 500.0;
    }
    else {
      fStack00000048 = (float)DAT_00c17044 * 0.78125;
    }
    FUN_00821b40();
    FUN_00576860(fStack00000048,fStack0000009c,fStack000000b4,fStack00000094);
    if ((in_stack_00000030 != *(int *)(unaff_EBP + 0x54)) || (in_stack_00000024._3_1_ == '\0'))
    goto switchD_0057a7db_caseD_1e;
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xd;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    thunk_FUN_005733ea(0x40400000);
    uVar3 = FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(uVar3);
    if (cVar1 != '\0') {
      iVar4 = *(int *)(unaff_EBP + 0xbc);
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xc;
      fVar11 = (float10)thunk_FUN_005733ea();
      uVar10 = (ushort)(fVar11 < (float10)iVar4) << 8 | (ushort)(fVar11 == (float10)iVar4) << 0xe;
      goto LAB_0057aff2;
    }
    break;
  default:
    goto switchD_0057a7db_caseD_1e;
  case 0x3d:
    if (DAT_00c17048 == 0x1c0) {
      fStack00000058 = 20.0;
      fStack00000060 = 4.0;
      fStack00000068 = 125.0;
    }
    else {
      fStack00000068 = (float)DAT_00c17048;
      fStack00000058 = fStack00000068 * 0.04464286;
      fStack00000060 = fStack00000068 * 0.008928572;
      fStack00000068 = fStack00000068 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000070 = 500.0;
    }
    else {
      fStack00000070 = (float)DAT_00c17044 * 0.78125;
    }
    FUN_00821b40();
    FUN_00576860(fStack00000070,fStack00000068,fStack00000060,fStack00000058);
    if ((in_stack_00000030 != *(int *)(unaff_EBP + 0x54)) || (in_stack_00000024._3_1_ == '\0'))
    goto switchD_0057a7db_caseD_1e;
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(unaff_EBP + 0x1b00) = 9;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    thunk_FUN_005733ea(0x40400000);
    uVar3 = FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(uVar3);
    if (cVar1 != '\0') {
      iVar4 = *(int *)(unaff_EBP + 0xbc);
      *(undefined4 *)(unaff_EBP + 0x1b00) = 8;
      fVar11 = (float10)thunk_FUN_005733ea();
      uVar10 = (ushort)(fVar11 < (float10)iVar4) << 8 | (ushort)(fVar11 == (float10)iVar4) << 0xe;
      goto LAB_0057aff2;
    }
    break;
  case 0x3e:
    if (DAT_00c17048 == 0x1c0) {
      fStack00000080 = 20.0;
      fStack00000088 = 4.0;
      fStack00000090 = 125.0;
    }
    else {
      fStack00000090 = (float)DAT_00c17048;
      fStack00000080 = fStack00000090 * 0.04464286;
      fStack00000088 = fStack00000090 * 0.008928572;
      fStack00000090 = fStack00000090 * 0.27901787;
    }
    if (DAT_00c17044 == 0x280) {
      fStack00000034 = 500.0;
    }
    else {
      fStack00000034 = (float)DAT_00c17044 * 0.78125;
    }
    FUN_00821b40();
    FUN_00576860(fStack00000034,fStack00000090,fStack00000088,fStack00000080);
    if ((in_stack_00000030 != *(int *)(unaff_EBP + 0x54)) || (in_stack_00000024._3_1_ == '\0'))
    goto switchD_0057a7db_caseD_1e;
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(0);
    if (cVar1 != '\0') {
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xf;
      goto switchD_0057a7db_caseD_1e;
    }
    FUN_00573410();
    FUN_00821b40();
    FUN_00573410();
    FUN_00821b40();
    thunk_FUN_005733ea();
    FUN_00821b40();
    thunk_FUN_005733ea(0x40400000);
    uVar3 = FUN_00821b40();
    cVar1 = thunk_FUN_0040178c(uVar3);
    if (cVar1 != '\0') {
      iVar4 = *(int *)(unaff_EBP + 0xbc);
      *(undefined4 *)(unaff_EBP + 0x1b00) = 0xe;
      fVar11 = (float10)thunk_FUN_005733ea();
      if (fVar11 <= (float10)iVar4) goto switchD_0057a7db_caseD_1e;
    }
  }
  *(undefined4 *)(unaff_EBP + 0x1b00) = 0x10;
switchD_0057a7db_caseD_1e:
  if (pcStack00000028 != (char *)0x0) {
    FUN_00409b33();
    return;
  }
  goto LAB_0057b26e;
}

