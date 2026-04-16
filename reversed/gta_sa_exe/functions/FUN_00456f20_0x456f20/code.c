/*
 * Decompiled function
 * Entry address: 0x456f20
 * Signature: undefined FUN_00456f20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: thunk_FUN_0156ec50 @ 0x455500 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00454c70 @ 0x454c70 | (global)
 * CALLEE: FUN_004567e0 @ 0x4567e0 | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: int * | int
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

uint FUN_00456f20(void)

{
  int *piVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 in_stack_00000010;
  char in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined2 in_stack_0000001c;
  byte in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (((in_stack_00000014 == '\r') || (in_stack_00000014 == '\v')) || (in_stack_00000020 != 0)) {
    uVar7 = 0x26b;
    pcVar5 = &DAT_0097d63c;
    do {
      if (*pcVar5 == '\0') {
        if (-1 < (int)uVar7) goto LAB_004571d1;
        break;
      }
      pcVar5 = pcVar5 + -0x20;
      uVar7 = uVar7 - 1;
    } while (0x9788db < (int)pcVar5);
  }
  uVar7 = 0;
  pcVar5 = &DAT_009788fc;
  do {
    if (pcVar5[-0x20] == '\0') {
LAB_00456ff4:
      if ((int)uVar7 < 0x26c) goto LAB_004571df;
      break;
    }
    if (*pcVar5 == '\0') {
      uVar7 = uVar7 + 1;
      goto LAB_00456ff4;
    }
    if (pcVar5[0x20] == '\0') {
      uVar7 = uVar7 + 2;
      goto LAB_00456ff4;
    }
    if (pcVar5[0x40] == '\0') {
      uVar7 = uVar7 + 3;
      goto LAB_00456ff4;
    }
    if (pcVar5[0x60] == '\0') {
      uVar7 = uVar7 + 4;
      goto LAB_00456ff4;
    }
    if (pcVar5[0x80] == '\0') {
      uVar7 = uVar7 + 5;
      goto LAB_00456ff4;
    }
    if (pcVar5[0xa0] == '\0') {
      uVar7 = uVar7 + 6;
      goto LAB_00456ff4;
    }
    if (pcVar5[0xc0] == '\0') {
      uVar7 = uVar7 + 7;
      goto LAB_00456ff4;
    }
    if (pcVar5[0xe0] == '\0') {
      uVar7 = uVar7 + 8;
      goto LAB_00456ff4;
    }
    if (pcVar5[0x100] == '\0') {
      uVar7 = uVar7 + 9;
      goto LAB_00456ff4;
    }
    pcVar5 = pcVar5 + 0x140;
    uVar7 = uVar7 + 10;
  } while ((int)pcVar5 < 0x97d67c);
  uVar7 = 0;
  pcVar5 = &DAT_009788fc;
  do {
    if (pcVar5[-0x20] == '\b') {
LAB_0045708b:
      if ((int)uVar7 < 0x26c) goto LAB_0045719a;
      break;
    }
    if (*pcVar5 == '\b') {
      uVar7 = uVar7 + 1;
      goto LAB_0045708b;
    }
    if (pcVar5[0x20] == '\b') {
      uVar7 = uVar7 + 2;
      goto LAB_0045708b;
    }
    if (pcVar5[0x40] == '\b') {
      uVar7 = uVar7 + 3;
      goto LAB_0045708b;
    }
    if (pcVar5[0x60] == '\b') {
      uVar7 = uVar7 + 4;
      goto LAB_0045708b;
    }
    if (pcVar5[0x80] == '\b') {
      uVar7 = uVar7 + 5;
      goto LAB_0045708b;
    }
    if (pcVar5[0xa0] == '\b') {
      uVar7 = uVar7 + 6;
      goto LAB_0045708b;
    }
    if (pcVar5[0xc0] == '\b') {
      uVar7 = uVar7 + 7;
      goto LAB_0045708b;
    }
    if (pcVar5[0xe0] == '\b') {
      uVar7 = uVar7 + 8;
      goto LAB_0045708b;
    }
    if (pcVar5[0x100] == '\b') {
      uVar7 = uVar7 + 9;
      goto LAB_0045708b;
    }
    pcVar5 = pcVar5 + 0x140;
    uVar7 = uVar7 + 10;
  } while ((int)pcVar5 < 0x97d67c);
  uVar7 = 0;
  pcVar5 = &DAT_009788fc;
  while ((pcVar5[-0x20] != '\x04' && (pcVar5[-0x20] != '\x05'))) {
    if ((*pcVar5 == '\x04') || (*pcVar5 == '\x05')) {
      uVar7 = uVar7 + 1;
      break;
    }
    if ((pcVar5[0x20] == '\x04') || (pcVar5[0x20] == '\x05')) {
      uVar7 = uVar7 + 2;
      break;
    }
    if ((pcVar5[0x40] == '\x04') || (pcVar5[0x40] == '\x05')) {
      uVar7 = uVar7 + 3;
      break;
    }
    if ((pcVar5[0x60] == '\x04') || (pcVar5[0x60] == '\x05')) {
      uVar7 = uVar7 + 4;
      break;
    }
    if ((pcVar5[0x80] == '\x04') || (pcVar5[0x80] == '\x05')) {
      uVar7 = uVar7 + 5;
      break;
    }
    if ((pcVar5[0xa0] == '\x04') || (pcVar5[0xa0] == '\x05')) {
      uVar7 = uVar7 + 6;
      break;
    }
    if ((pcVar5[0xc0] == '\x04') || (pcVar5[0xc0] == '\x05')) {
      uVar7 = uVar7 + 7;
      break;
    }
    if ((pcVar5[0xe0] == '\x04') || (pcVar5[0xe0] == '\x05')) {
      uVar7 = uVar7 + 8;
      break;
    }
    if ((pcVar5[0x100] == '\x04') || (pcVar5[0x100] == '\x05')) {
      uVar7 = uVar7 + 9;
      break;
    }
    pcVar5 = pcVar5 + 0x140;
    uVar7 = uVar7 + 10;
    if (0x97d67b < (int)pcVar5) {
      return 0xffffffff;
    }
  }
  if (0x26b < (int)uVar7) {
    return 0xffffffff;
  }
LAB_0045719a:
  if ((&DAT_009788c4)[uVar7 * 8] != 0) {
    FUN_00563280((&DAT_009788c4)[uVar7 * 8]);
    if ((undefined4 *)(&DAT_009788c4)[uVar7 * 8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)(&DAT_009788c4)[uVar7 * 8])(1);
    }
    (&DAT_009788c4)[uVar7 * 8] = 0;
  }
LAB_004571d1:
  if (0x26b < (int)uVar7) {
    return 0xffffffff;
  }
LAB_004571df:
  iVar9 = uVar7 * 0x20;
  (&DAT_009788c8)[uVar7 * 8] = in_stack_00000018;
  *(undefined2 *)(&DAT_009788d6 + iVar9) = in_stack_0000001c;
  iVar8 = DAT_00b7cb84;
  bVar6 = (&DAT_009788dd)[iVar9];
  (&DAT_009788dc)[iVar9] = in_stack_00000014;
  *(undefined4 *)(&DAT_009788c0 + iVar9) = 0;
  (&DAT_009788cc)[uVar7 * 8] = iVar8;
  (&DAT_009788dd)[iVar9] = (in_stack_00000020 & 1) << 1 | bVar6 & 0xf8;
  if (in_stack_00000014 == '\x04') {
    iVar8 = iVar8 + 20000;
  }
  else if (in_stack_00000014 == '\x05') {
    iVar8 = iVar8 + 120000;
  }
  else if (in_stack_00000014 == '\b') {
    iVar8 = iVar8 + 30000;
  }
  else {
    if ((in_stack_00000014 == '\t') || (in_stack_00000014 == '\n')) {
      (&DAT_009788dc)[iVar9] = 9;
      (&DAT_009788cc)[uVar7 * 8] = iVar8 + 0x5dc;
    }
    if ((in_stack_00000014 != '\v') && (in_stack_00000014 != '\f')) goto LAB_00457290;
    (&DAT_009788dc)[iVar9] = 0xb;
    iVar8 = iVar8 + 0x5dc;
  }
  (&DAT_009788cc)[uVar7 * 8] = iVar8;
LAB_00457290:
  (&DAT_009788d8)[uVar7 * 0x10] = in_stack_00000010;
  cVar2 = thunk_FUN_0156ec50(in_stack_00000024);
  (&DAT_009788dd)[iVar9] = (&DAT_009788dd)[iVar9] ^ (cVar2 << 4 ^ (&DAT_009788dd)[iVar9]) & 0x70U;
  uVar3 = FUN_00821b40();
  (&DAT_009788d0)[uVar7 * 0x10] = uVar3;
  uVar3 = FUN_00821b40();
  (&DAT_009788d2)[uVar7 * 0x10] = uVar3;
  uVar3 = FUN_00821b40();
  (&DAT_009788d4)[uVar7 * 0x10] = uVar3;
  cVar2 = FUN_00454c70();
  bVar6 = (&DAT_009788dd)[iVar9] ^ (cVar2 << 3 ^ (&DAT_009788dd)[iVar9]) & 8U;
  piVar1 = &DAT_009788c4 + uVar7 * 8;
  (&DAT_009788dd)[iVar9] = bVar6;
  *piVar1 = 0;
  if ((bVar6 & 8) != 0) {
    FUN_004567e0(piVar1,0xffffffff);
    if (*piVar1 != 0) {
      FUN_00563220(*piVar1);
    }
  }
  if ((ushort)(&DAT_009788da)[uVar7 * 0x10] < 0xfffe) {
    uVar4 = (&DAT_009788da)[uVar7 * 0x10] + 1;
    (&DAT_009788da)[uVar7 * 0x10] = uVar4;
    return (uint)uVar4 << 0x10 | uVar7;
  }
  (&DAT_009788da)[uVar7 * 0x10] = 1;
  return (uint)(ushort)(&DAT_009788da)[uVar7 * 0x10] << 0x10 | uVar7;
}

