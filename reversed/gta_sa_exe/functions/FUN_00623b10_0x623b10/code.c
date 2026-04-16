/*
 * Decompiled function
 * Entry address: 0x623b10
 * Signature: undefined FUN_00623b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cebc0 @ 0x4cebc0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_005dec00 @ 0x5dec00 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * CALLEE: FUN_004d3a30 @ 0x4d3a30 | (global)
 * CALLEE: thunk_FUN_004017fa @ 0x4d3940 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_0061c9b0 @ 0x61c9b0 | (global)
 * CALLEE: FUN_006010a0 @ 0x6010a0 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_00623b10(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (param_2 < 0) goto LAB_0062407a;
  if (*(int *)(in_ECX + 0x1c) != 0) {
    FUN_004cebc0(&LAB_004d1390,0);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  cVar2 = *(char *)(in_ECX + 0x26);
  switch(cVar2) {
  case '\0':
    *(undefined1 *)(in_ECX + 0x24) = 0;
    *(undefined1 *)(in_ECX + 0x25) = 0;
    *(undefined1 *)(in_ECX + 0x14) = 0;
    if ((3 < *(int *)(param_1 + 0x534)) && (cVar2 = FUN_005df8f0(), cVar2 != '\0')) {
      *(undefined1 *)(in_ECX + 8) = 1;
      *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
      *(undefined1 *)(in_ECX + 0x26) = 0;
      return;
    }
    iVar3 = FUN_00743c60(*(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1),1);
    cVar2 = *(char *)(iVar3 + 0x6e);
    if (cVar2 == '\x04') {
      cVar2 = *(char *)(param_1 + 0x72d);
    }
    iVar3 = cVar2 + -4;
    if ((*(byte *)((int)&DAT_00c17154 + iVar3 * 0x88 + 1) & 4) == 0) {
      cVar2 = '\x04';
    }
    else if ((&DAT_00c170d0)[iVar3 * 0x22] != 0x21) {
      if ((&DAT_00c170d0)[iVar3 * 0x22] == *(int *)(in_ECX + 0xc)) {
        if (*(char *)(in_ECX + 10) != '\0') goto LAB_00623d2e;
      }
      else {
        if (*(char *)(in_ECX + 10) != '\0') {
          FUN_004d3fd0(*(int *)(DAT_00b4ea34 + *(int *)(in_ECX + 0xc) * 0x14) + -0xb5d4a0 >> 5);
          *(undefined1 *)(in_ECX + 10) = 0;
        }
        *(undefined4 *)(in_ECX + 0xc) = (&DAT_00c170d0)[iVar3 * 0x22];
      }
      iVar3 = *(int *)(DAT_00b4ea34 + *(int *)(in_ECX + 0xc) * 0x14);
      if (iVar3 == 0) {
        uVar7 = FUN_004d3a30(*(int *)(in_ECX + 0xc));
        iVar3 = thunk_FUN_004017fa(uVar7);
      }
      iVar4 = iVar3 + -0xb5d4a0 >> 5;
      if (*(char *)(iVar3 + 0x10) == '\0') {
        FUN_004087e0(iVar4 + 0x63e7,8);
        if (('\n' < *(char *)(in_ECX + 0x26)) && (*(char *)(in_ECX + 0x26) < '\x0f')) {
          *(undefined1 *)(in_ECX + 0x26) = 0xb;
        }
        cVar2 = '\x04';
      }
      else {
        FUN_004d3fb0(iVar4);
        *(undefined1 *)(in_ECX + 10) = 1;
      }
    }
LAB_00623d2e:
    iVar3 = *(int *)(in_ECX + 0x20);
    *(char *)(in_ECX + 0x24) = cVar2;
    if (iVar3 == 0) {
      uVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),(&DAT_00c170d0)[(cVar2 + -4) * 0x22],0xdf
                           ,0x41000000);
      *(undefined4 *)(in_ECX + 0x20) = uVar7;
      FUN_004cebc0(&LAB_0061dae0,in_ECX);
    }
    else if ((*(float *)(iVar3 + 0x18) < 1.0) &&
            (*(float *)(iVar3 + 0x1c) < 0.0 != (*(float *)(iVar3 + 0x1c) == 0.0))) {
      uVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),(&DAT_00c170d0)[(cVar2 + -4) * 0x22],0xdf
                           ,0x41000000);
      *(undefined4 *)(in_ECX + 0x20) = uVar7;
    }
    cVar2 = FUN_005df8f0();
    if (cVar2 != '\0') {
      iVar3 = *(int *)(param_1 + 0x480);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      FUN_0061c9b0(param_1);
    }
    *(undefined1 *)(in_ECX + 0x24) = 0;
    *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
    *(undefined1 *)(in_ECX + 0x26) = 0;
    return;
  case '\x01':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
    iVar3 = *(int *)(param_1 + 0x480);
    if (iVar3 == 0) {
      if (cVar2 == '\x11') {
        uVar7 = 6;
      }
      else if (cVar2 == '\x10') {
        uVar7 = 4;
      }
      else {
        uVar7 = 1;
      }
      FUN_005dec00(uVar7);
      *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x534);
LAB_00623fd5:
      if (cVar2 == '\x11') {
LAB_00623fda:
        uVar7 = *(undefined4 *)(param_1 + 0x4d4);
        uVar6 = *(undefined4 *)(param_1 + 0x18);
        uVar9 = 0x41000000;
        uVar8 = 1;
      }
      else {
        if (cVar2 == '\x10') goto LAB_00623ff3;
        if (cVar2 == '\x0f') {
          uVar9 = 0x40800000;
        }
        else {
          if (((cVar2 == '\x12') && ((*(uint *)(param_1 + 0x46c) & 0x4000000) != 0)) &&
             (iVar3 = FUN_006010a0(1), iVar3 != 0)) {
            uVar6 = *(undefined4 *)(param_1 + 0x18);
            uVar9 = 0x40800000;
            uVar8 = 0x37;
            uVar7 = 0;
            goto LAB_00624054;
          }
          uVar9 = 0x40000000;
        }
        uVar7 = *(undefined4 *)(param_1 + 0x4d4);
        uVar6 = *(undefined4 *)(param_1 + 0x18);
        uVar8 = 3;
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      FUN_0061c9b0(param_1);
      if (cVar2 == '\x11') {
        *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x14) = 0x40000000;
        goto LAB_00623fda;
      }
      if (cVar2 != '\x10') goto LAB_00623fd5;
      *(undefined4 *)(*(int *)(param_1 + 0x480) + 0x14) = 0x3f800000;
LAB_00623ff3:
      uVar7 = *(undefined4 *)(param_1 + 0x4d4);
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar9 = 0x41000000;
      uVar8 = 0;
    }
LAB_00624054:
    FUN_004d4610(uVar6,uVar7,uVar8,uVar9);
    if (*(int *)(in_ECX + 0x20) == 0) {
      *(undefined1 *)(in_ECX + 8) = 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x20) + 0x2e);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    *(undefined1 *)(in_ECX + 0x26) = 0x10;
    break;
  case '\x02':
    *(undefined1 *)(in_ECX + 0x25) = 0;
    *(undefined1 *)(in_ECX + 0x14) = 0;
    if ((*(byte *)((int)&DAT_00c17154 + (*(char *)(in_ECX + 0x24) + -4) * 0x88 + 1) & 2) == 0) {
      *(undefined1 *)(in_ECX + 0x24) = 4;
    }
    uVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),
                         (&DAT_00c170d0)[(*(char *)(in_ECX + 0x24) + -4) * 0x22],0xde,0x41000000);
    *(undefined4 *)(in_ECX + 0x1c) = uVar7;
    FUN_004cebe0(&LAB_0061dae0,in_ECX);
    *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
    *(undefined1 *)(in_ECX + 0x26) = 0;
    return;
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
    cVar2 = FUN_005df8f0();
    if (cVar2 == '\0') {
      *(undefined1 *)(in_ECX + 0x14) = 0;
      cVar2 = *(char *)(in_ECX + 0x26);
      *(undefined1 *)(in_ECX + 0x24) = 1;
      if (cVar2 == '\a') {
        *(undefined1 *)(in_ECX + 0x25) = 0;
        iVar3 = 0x2d;
      }
      else {
        if (cVar2 == '\t') {
          iVar3 = 0x2e;
          *(undefined1 *)(in_ECX + 0x25) = 2;
          uVar7 = *(undefined4 *)(param_1 + 0x18);
          goto LAB_00623e92;
        }
        if (cVar2 == '\b') {
          *(undefined1 *)(in_ECX + 0x25) = 1;
        }
        else if (cVar2 == '\n') {
          *(undefined1 *)(in_ECX + 0x25) = 2;
        }
        else {
          *(char *)(in_ECX + 0x25) = cVar2 + -3;
        }
        iVar3 = *(char *)(in_ECX + 0x25) + 0x29;
      }
      uVar7 = *(undefined4 *)(param_1 + 0x18);
LAB_00623e92:
      uVar7 = FUN_004d4610(uVar7,0,iVar3,0x41000000);
      *(undefined4 *)(in_ECX + 0x1c) = uVar7;
      if (*(char *)(in_ECX + 0x26) != '\x03') {
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
        *pbVar1 = *pbVar1 & 0xfd;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
        *pbVar1 = *pbVar1 & 0xdf;
        pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
        *pbVar1 = *pbVar1 | 8;
        FUN_004cebe0(&LAB_0061dae0,in_ECX);
        *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
        *(undefined1 *)(in_ECX + 0x26) = 0;
        return;
      }
      FUN_004cebc0(&LAB_0061dae0,in_ECX);
      pbVar1 = (byte *)(*(int *)(in_ECX + 0x1c) + 0x2e);
      *pbVar1 = *pbVar1 | 4;
      *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
      *(undefined1 *)(in_ECX + 0x26) = 0;
      return;
    }
    break;
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
    *(char *)(in_ECX + 0x25) = (char)param_2;
    *(undefined1 *)(in_ECX + 0x14) = 1;
    uVar7 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),
                         (&DAT_00c170d0)[(*(char *)(in_ECX + 0x24) + -4) * 0x22],
                         (char)param_2 + 0xd6,0x41000000);
    *(undefined4 *)(in_ECX + 0x1c) = uVar7;
    FUN_004cebe0(&LAB_0061dae0,in_ECX);
    if ((*(char *)(in_ECX + 0x25) == '\x03') && (*(float *)(*(int *)(in_ECX + 0x1c) + 0x20) != 0.0))
    {
      FUN_004cea80((&DAT_00c17114)[(*(char *)(in_ECX + 0x24) + -4) * 0x22]);
    }
    if (*(int *)(param_1 + 0x480) != 0) {
      fVar5 = (float10)FUN_00559af0(3);
      *(float *)(*(int *)(in_ECX + 0x1c) + 0x24) = (float)fVar5;
      if (*(char *)(in_ECX + 0x25) < '\x04') {
        FUN_005dec00(1);
        *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
        *(undefined1 *)(in_ECX + 0x26) = 0;
        return;
      }
    }
  }
  *(undefined1 *)(in_ECX + 0x27) = *(undefined1 *)(in_ECX + 0x26);
LAB_0062407a:
  *(undefined1 *)(in_ECX + 0x26) = 0;
  return;
}

