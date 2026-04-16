/*
 * Decompiled function
 * Entry address: 0x4b3fc0
 * Signature: undefined FUN_004b3fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00600f30 @ 0x600f30 | (global)
 * CALLEE: FUN_00600f70 @ 0x600f70 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_005e4280 @ 0x5e4280 | (global)
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004abdc0 @ 0x4abdc0 | (global)
 * CALLEE: FUN_004abdf0 @ 0x4abdf0 | (global)
 * CALLEE: FUN_004abda0 @ 0x4abda0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004b8ca0 @ 0x4b8ca0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00405b96 @ 0x405b96 | (global)
 * CALLEE: FUN_0044e480 @ 0x44e480 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

void FUN_004b3fc0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  int in_ECX;
  float *pfVar13;
  byte bVar14;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  float fStack_30;
  float fStack_2c;
  int iStack_28;
  undefined4 uStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  if (((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) {
    piVar8 = (int *)FUN_00743c60(*(undefined4 *)(in_ECX + 0x1c),1);
    if (((*piVar8 == 0) &&
        (((iVar15 = *(int *)(in_ECX + 0x1c), iVar15 != 0 && (iVar15 != 1)) && (iVar15 != 0x2e)))) ||
       (0x32 < *(short *)((int)piVar8 + 0x22))) {
      *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
    }
    *(undefined4 *)(in_ECX + 0x2c) = 0xbf;
    return;
  }
  iVar15 = *(int *)(in_ECX + 0x1c);
  iVar11 = *(int *)(param_1 + 0x534);
  if (((iVar15 == 0x1b) || (iVar15 == 0x19)) ||
     ((iVar15 == 0x1a || ((iVar15 == 0x18 || (bVar6 = false, iVar15 == 0x21)))))) {
    bVar6 = true;
  }
  if ((*(byte *)(param_1 + 0x478) & 4) != 0) {
    bVar6 = false;
  }
  iVar15 = 0;
  fStack_2c = 1.0;
  fStack_30 = 0.0;
  iStack_28 = 0;
  if ((*(int *)(in_ECX + 0x14) != 0) && ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) == 3)) {
    iVar15 = FUN_00600f30();
    if (iVar15 == 0) {
      iStack_28 = FUN_00600f70();
    }
    iVar9 = *(int *)(*(int *)(in_ECX + 0x14) + 0x480);
    if (iVar9 != 0) {
      if ((*(byte *)(iVar9 + 0x34) & 2) == 0) {
        fVar17 = (float10)FUN_00559af0(4);
        fStack_2c = (float)((fVar17 + (float10)1.0) * (float10)0.5);
      }
      else {
        fStack_2c = 2.0;
      }
    }
  }
  uStack_c = 0;
  uStack_8 = 0;
  fStack_4 = 0.0;
  FUN_005e4280(&uStack_c,5,0);
  piVar8 = (int *)FUN_006819d0();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar9 = param_1 + 4;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x14) + 0x30;
  }
  if ((((*(float *)(iVar9 + 8) <= fStack_4) || (cVar7 = FUN_005df8f0(), cVar7 != '\0')) ||
      (piVar8 == (int *)0x0)) ||
     ((iVar9 = (**(code **)(*piVar8 + 0x10))(), iVar9 != 0xcf &&
      (iVar9 = (**(code **)(*piVar8 + 0x10))(), iVar9 != 0xcd)))) {
    if (*(int *)(in_ECX + 0x20) == 3) {
      bVar16 = false;
      if ((iStack_28 == 0) || (*(char *)(iStack_28 + 0x10) != '\x05')) {
        if ((bVar6) && (cVar7 = FUN_005df8f0(), cVar7 == '\0')) {
          bVar16 = true;
        }
      }
      else {
        bVar16 = *(char *)(in_ECX + 0x24) != '\0';
        cVar7 = FUN_005df8f0();
        if (cVar7 != '\0') {
          bVar16 = false;
        }
      }
      if (((((*(byte *)(param_1 + 0x478) & 4) == 0) &&
           ((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0)) && (*(int *)(param_1 + 0xfc) == 0)) &&
         ((bVar16 && (*(int *)(in_ECX + 0x14) != 0)))) {
        *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
        fStack_30 = 5.0;
      }
      else if ((8 < *(int *)(in_ECX + 0x1c)) || (15.0 <= *(float *)(param_1 + 0x540))) {
        if (((*(int *)(in_ECX + 0x1c) == 0x36) && (*(int *)(in_ECX + 0x14) != 0)) &&
           ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x36) & 7) == 4)) {
          *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
        }
        else if ((((iVar15 != 0) && (*(char *)(iVar15 + 0x25) == '\x04')) &&
                 (cVar7 = FUN_005df8f0(), cVar7 == '\0')) && (4 < *(int *)(param_1 + 0x534))) {
          *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
        }
      }
      else {
        fStack_30 = fStack_2c * 5.0;
        *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
      }
    }
  }
  else {
    *(byte *)(in_ECX + 0x25) = *(byte *)(in_ECX + 0x25) | 2;
    iVar9 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x800);
    *(uint *)(in_ECX + 0x2c) = (-(uint)(iVar9 != 0) & 3) + 0x24;
  }
  bVar14 = *(byte *)(in_ECX + 0x25);
  bVar16 = false;
  if (((bVar14 & 2) != 0) &&
     (((*(char *)(in_ECX + 0x24) != '\0' || (iVar15 == 0)) ||
      ((cVar7 = FUN_004abdc0(), cVar7 == '\0' && (cVar7 = FUN_004abdf0(), cVar7 == '\0')))))) {
    bVar16 = true;
    goto LAB_004b46f7;
  }
  bVar14 = bVar14 & 0xfd;
  *(byte *)(in_ECX + 0x25) = bVar14;
  if (*(char *)(in_ECX + 0x24) == '\0') {
    if (((iVar15 != 0) && ('\x03' < *(char *)(iVar15 + 0x24))) &&
       (*(char *)(iVar15 + 0x25) < '\x03')) {
      uVar10 = FUN_004abda0();
      *(undefined4 *)(in_ECX + 0x28) = uVar10;
      *(int *)(in_ECX + 0x2c) = *(char *)(iVar15 + 0x25) + 0xdb;
      *(undefined4 *)(in_ECX + 0x30) = 0x41800000;
      cVar7 = FUN_004abdc0();
      if (cVar7 != '\0') {
        *(byte *)(in_ECX + 0x25) = bVar14 | 2;
      }
      goto LAB_004b46f7;
    }
    if ((iStack_28 != 0) && (*(char *)(iStack_28 + 0x10) == '\x05')) {
      *(undefined4 *)(in_ECX + 0x28) = DAT_00c170d0;
      *(undefined4 *)(in_ECX + 0x2c) = 0xdc;
      *(undefined4 *)(in_ECX + 0x30) = 0x41800000;
      goto LAB_004b46f7;
    }
  }
  if ((((*(int *)(in_ECX + 0x1c) < 0x16) || (0x21 < *(int *)(in_ECX + 0x1c))) ||
      ((bVar6 && (cVar7 = FUN_005df8f0(), cVar7 == '\0')))) ||
     ((((cVar7 = FUN_005df8f0(), cVar7 == '\0' || (bVar6)) && (iVar11 < 2)) &&
      (((*(uint *)(param_1 + 0x46c) & 0x4000000) == 0 && ((*(byte *)(param_1 + 0x478) & 4) == 0)))))
     ) {
    cVar7 = FUN_005df8f0();
    if ((cVar7 != '\0') && (0x15 < *(int *)(in_ECX + 0x1c))) {
      iVar15 = *(int *)(param_1 + 0x480);
      if ((DAT_00b7cb84 <= *(uint *)(iVar15 + 0x28)) || (*(int *)(param_1 + 0x530) == 0x32))
      goto LAB_004b4455;
      uVar10 = FUN_00821b40();
      *(undefined4 *)(iVar15 + 0x28) = uVar10;
    }
    iVar15 = *(int *)(in_ECX + 0x1c);
    if ((iVar15 < 0x16) || (0x2f < iVar15)) {
      bVar14 = *(byte *)(in_ECX + 0x24);
      *(uint *)(in_ECX + 0x2c) = bVar14 + 0x20;
      if ((bVar14 != 0) || (*(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x38) <= 20.0)) {
        if ((bVar14 == 2) && (iVar15 < 0x10)) {
          *(undefined4 *)(in_ECX + 0x2c) = 0x28;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0x2c) = 0x25;
      }
    }
    else {
      iVar15 = -1;
      piVar8 = (int *)FUN_004b8ca0();
      if ((piVar8 != (int *)0x0) && (iVar11 = (**(code **)(*piVar8 + 4))(), iVar11 == 9)) {
        iVar15 = piVar8[0xb];
      }
      iVar11 = *(int *)(in_ECX + 0x20);
      if (iVar11 == 5) {
        if (*(char *)(in_ECX + 0x24) == '\x02') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xab;
        }
        else if (*(char *)(in_ECX + 0x24) == '\x01') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xad;
        }
        else {
          *(undefined4 *)(in_ECX + 0x2c) = 0xac;
        }
        iVar11 = *(int *)(in_ECX + 0x2c);
        while (iVar11 == iVar15) {
          _rand();
          iVar11 = FUN_00821b40();
          iVar11 = 0xab - iVar11;
          *(int *)(in_ECX + 0x2c) = iVar11;
        }
      }
      else if (iVar11 == 6) {
        if (*(char *)(in_ECX + 0x24) == '\x02') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xae;
        }
        else if (*(char *)(in_ECX + 0x24) == '\x03') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb0;
        }
        else {
          *(undefined4 *)(in_ECX + 0x2c) = 0xaf;
        }
        iVar11 = *(int *)(in_ECX + 0x2c);
        while (iVar11 == iVar15) {
          iVar11 = FUN_00407180(0,3);
          iVar11 = iVar11 + 0xae;
          *(int *)(in_ECX + 0x2c) = iVar11;
        }
      }
      else if (iVar11 == 7) {
        if (*(char *)(in_ECX + 0x24) == '\x02') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb1;
        }
        else if (*(char *)(in_ECX + 0x24) == '\x01') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb3;
        }
        else {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb2;
        }
        iVar11 = *(int *)(in_ECX + 0x2c);
        while (iVar11 == iVar15) {
          iVar11 = FUN_00407180(0,3);
          iVar11 = iVar11 + 0xb1;
          *(int *)(in_ECX + 0x2c) = iVar11;
        }
      }
      else if (iVar11 == 8) {
        if (*(char *)(in_ECX + 0x24) == '\x02') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb4;
        }
        else if (*(char *)(in_ECX + 0x24) == '\x03') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb6;
        }
        else {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb5;
        }
        iVar11 = *(int *)(in_ECX + 0x2c);
        while (iVar11 == iVar15) {
          iVar11 = FUN_00407180(0,3);
          iVar11 = iVar11 + 0xb4;
          *(int *)(in_ECX + 0x2c) = iVar11;
        }
      }
      else if ((iVar11 == 3) || (iVar11 == 4)) {
        cVar7 = *(char *)(in_ECX + 0x24);
        if (cVar7 == '\0') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb8;
        }
        else if (cVar7 == '\x01') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb9;
        }
        else if (cVar7 == '\x02') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xb7;
        }
        else if (cVar7 == '\x03') {
          *(undefined4 *)(in_ECX + 0x2c) = 0xba;
        }
        iVar11 = *(int *)(in_ECX + 0x2c);
        while (iVar11 == iVar15) {
          iVar11 = FUN_00407180(0,4);
          iVar11 = iVar11 + 0xb7;
          *(int *)(in_ECX + 0x2c) = iVar11;
        }
      }
      else {
        *(uint *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x24) + 0x20;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0x41000000;
    *(uint *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x24) + 0x1c;
    cVar7 = FUN_005df8f0();
    if (cVar7 == '\0') goto LAB_004b46f7;
    iVar15 = *(int *)(param_1 + 0x480);
    if ((*(uint *)(iVar15 + 0x28) < DAT_00b7cb84) && (*(int *)(param_1 + 0x530) != 0x32)) {
      if (*(int *)(in_ECX + 0x1c) == 0x1f) {
        uVar10 = FUN_00821b40();
        *(undefined4 *)(iVar15 + 0x28) = uVar10;
      }
      else {
        uVar10 = FUN_00821b40();
        *(undefined4 *)(iVar15 + 0x28) = uVar10;
      }
      goto LAB_004b46f7;
    }
LAB_004b4455:
    *(undefined4 *)(in_ECX + 0x2c) = 0xbf;
  }
LAB_004b46f7:
  if (param_2 == '\0') {
    if ((((*(byte *)(in_ECX + 0x25) & 2) != 0) && (bVar16)) &&
       (*(uint *)(in_ECX + 0x2c) = *(byte *)(in_ECX + 0x24) + 0x18, 0.0 < fStack_30)) {
      iVar11 = *(int *)(in_ECX + 0x14);
      iVar15 = *(int *)(iVar11 + 0x14) + 0x30;
      if (*(int *)(iVar11 + 0x14) == 0) {
        iVar15 = iVar11 + 4;
      }
      iVar5 = *(int *)(param_1 + 0x14);
      iVar9 = iVar5 + 0x30;
      if (iVar5 == 0) {
        iVar9 = param_1 + 4;
      }
      pfVar13 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
      if (*(int *)(iVar11 + 0x14) == 0) {
        pfVar13 = (float *)(iVar11 + 4);
      }
      pfVar12 = (float *)(iVar5 + 0x30);
      if (iVar5 == 0) {
        pfVar12 = (float *)(param_1 + 4);
      }
      fVar1 = *pfVar13;
      fVar2 = *pfVar12;
      fVar3 = *(float *)(iVar15 + 4);
      fVar4 = *(float *)(iVar9 + 4);
      FUN_0044e480();
      *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffffc;
      FUN_005429f0(-((fVar1 - fVar2) * fStack_30),-((fVar3 - fVar4) * fStack_30),0x40a00000);
    }
    return;
  }
  FUN_00405b96();
  return;
}

