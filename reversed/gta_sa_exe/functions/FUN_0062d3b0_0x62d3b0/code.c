/*
 * Decompiled function
 * Entry address: 0x62d3b0
 * Signature: undefined FUN_0062d3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: thunk_FUN_004011cd @ 0x6d5cf0 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_006d3080 @ 0x6d3080 | (global)
 * CALLEE: FUN_005e5ed0 @ 0x5e5ed0 | (global)
 * CALLEE: FUN_00621960 @ 0x621960 | (global)
 * CALLEE: FUN_00627600 @ 0x627600 | (global)
 * CALLEE: FUN_00627b20 @ 0x627b20 | (global)
 * CALLEE: FUN_00627cc0 @ 0x627cc0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_00628350 @ 0x628350 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_00540180 @ 0x540180 | (global)
 * CALLEE: FUN_0073db40 @ 0x73db40 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0062d3b0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int *in_ECX;
  byte bVar14;
  
  iVar3 = param_1;
  uVar13 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
  uVar9 = FUN_005e6580();
  piVar10 = (int *)FUN_00743c60(uVar13,uVar9);
  if ((((piVar10 != (int *)0x0) && (*piVar10 != 1)) ||
      ((*(int *)(param_1 + 0x58c) != 0 && (cVar4 = thunk_FUN_004011cd(param_1), cVar4 == '\0')))) ||
     (iVar12 = DAT_00b7cb84, (char)in_ECX[2] != '\0')) {
    return 1;
  }
  if (in_ECX[6] == 0) {
    iVar11 = FUN_00407180(0,1000);
    in_ECX[6] = iVar11 + iVar12;
  }
  if (in_ECX[0xc] == 0) {
    uVar13 = *(undefined4 *)(*(char *)(param_1 + 0x718) * 0x1c + 0x5a0 + param_1);
    uVar9 = FUN_005e6580();
    iVar12 = FUN_00743c60(uVar13,uVar9);
    in_ECX[0xc] = iVar12;
  }
  if ((((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) ||
     (*(float *)(param_1 + 0x540) < 1.0)) {
    (**(code **)(*in_ECX + 0x18))(param_1,1,0);
    return 1;
  }
  cVar4 = FUN_005df8f0();
  if (cVar4 == '\0') {
    *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) | 0x100000;
  }
  if (in_ECX[10] == 0) {
    iVar12 = *(int *)(param_1 + 0x58c);
    if (*(int *)(iVar12 + 0x594) == 2) {
      in_ECX[10] = 0x4b;
      *(undefined1 *)((int)in_ECX + 10) = 0;
    }
    else if (*(int *)(iVar12 + 0x590) == 9) {
      if ((*(int *)(iVar12 + 0x640) == 2) && (*(int *)(iVar12 + 0x460) == param_1)) {
        in_ECX[10] = 0x4a;
        *(undefined1 *)((int)in_ECX + 10) = 0;
      }
      else {
        in_ECX[10] = 0x49;
        *(undefined1 *)((int)in_ECX + 10) = 0;
      }
    }
    else {
      if (*(int *)(iVar12 + 0x594) == 0) {
        if (param_1 == *(int *)(iVar12 + 0x464)) {
          param_1 = 8;
LAB_0062d536:
          *(undefined1 *)((int)in_ECX + 10) = 1;
        }
        else {
          if (param_1 != *(int *)(iVar12 + 0x468)) {
            if (param_1 != *(int *)(iVar12 + 0x46c)) goto LAB_0062d54a;
            param_1 = 9;
            goto LAB_0062d536;
          }
          param_1 = 0xb;
          *(undefined1 *)((int)in_ECX + 10) = 0;
        }
        FUN_006d3080(param_1);
      }
LAB_0062d54a:
      in_ECX[10] = 0x48;
    }
    cVar4 = FUN_005df8f0();
    if ((cVar4 == '\0') && (*(int *)(iVar3 + 0x4f4) == 0)) {
      iVar12 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a0 + iVar3),1);
      FUN_005e5ed0(*(undefined4 *)(iVar12 + 0xc));
    }
  }
  cVar4 = FUN_005df8f0();
  if (cVar4 == '\0') {
    FUN_00627600(iVar3);
  }
  else {
    FUN_00621960(iVar3);
  }
  if ((in_ECX[10] == 0x4a) && (*(int *)(*(int *)(iVar3 + 0x58c) + 0x590) == 9)) {
    *(undefined1 *)(*(int *)(iVar3 + 0x58c) + 0x7b4) = 1;
  }
  cVar4 = FUN_00627b20(iVar3);
  if (cVar4 != '\0') {
    iVar12 = in_ECX[0xb];
    if (((((*(byte *)(iVar12 + 0x2e) & 1) != 0) && (_DAT_008d2e84 < *(float *)(iVar12 + 0x20))) &&
        (fVar1 = *(float *)(iVar12 + 0x20) - *(float *)(iVar12 + 0x28),
        fVar1 < _DAT_008d2e84 != (fVar1 == _DAT_008d2e84))) &&
       (((char)in_ECX[4] == '\x02' || ((char)in_ECX[4] == '\x03')))) {
      FUN_00627cc0(iVar3);
    }
    iVar12 = in_ECX[0xb];
    bVar14 = *(byte *)(iVar12 + 0x2e) & 1;
    if ((((bVar14 != 0) || (0 < *(short *)((int)in_ECX + 0x16))) ||
        ((*(char *)((int)in_ECX + 0xf) != '\x02' && (*(char *)((int)in_ECX + 0xf) != '\x03')))) ||
       ((*(float *)(*(int *)(iVar12 + 0x14) + 0x10) <= *(float *)(iVar12 + 0x20) &&
        (*(float *)(iVar12 + 0x1c) < 0.0)))) {
      if (bVar14 == 0) {
        if (*(char *)((int)in_ECX + 0xf) == '\a') {
          *(byte *)(iVar12 + 0x2e) = *(byte *)(iVar12 + 0x2e) | 1;
          *(undefined1 *)(in_ECX + 4) = *(undefined1 *)((int)in_ECX + 0xf);
          *(undefined1 *)((int)in_ECX + 0xf) = 7;
        }
        else {
          if ((int)*(short *)(iVar12 + 0x2c) == in_ECX[9]) goto LAB_0062d6bb;
          *(byte *)(iVar12 + 0x2e) = *(byte *)(iVar12 + 0x2e) | 1;
        }
      }
      else {
LAB_0062d6bb:
        if (((((char)in_ECX[4] == '\x01') && (bVar14 != 0)) &&
            ((int)*(short *)(iVar12 + 0x2c) == in_ECX[9])) &&
           ((DAT_008d2e7c < *(float *)(iVar12 + 0x20) &&
            (fVar1 = *(float *)(iVar12 + 0x20) - *(float *)(iVar12 + 0x28),
            fVar1 < DAT_008d2e7c != (fVar1 == DAT_008d2e7c))))) {
          *(ushort *)(iVar12 + 0x2e) = *(ushort *)(iVar12 + 0x2e) & 0xfffe;
          FUN_004cea80(DAT_008d2e7c);
        }
      }
    }
    else {
      *(byte *)(iVar12 + 0x2e) = *(byte *)(iVar12 + 0x2e) | 1;
      uVar13 = FUN_00821b40();
      uVar5 = FUN_00407180(1,uVar13);
      *(undefined1 *)((int)in_ECX + 0x11) = uVar5;
      *(undefined1 *)(in_ECX + 4) = *(undefined1 *)((int)in_ECX + 0xf);
      *(undefined1 *)((int)in_ECX + 0xf) = 0;
    }
    iVar12 = in_ECX[0xb];
    if ((((int)*(short *)(iVar12 + 0x2c) == in_ECX[9]) &&
        (_DAT_008d2e80 < *(float *)(iVar12 + 0x20))) &&
       (fVar1 = *(float *)(iVar12 + 0x20) - *(float *)(iVar12 + 0x28),
       fVar1 < _DAT_008d2e80 != (fVar1 == _DAT_008d2e80))) {
      if ((*(int *)(*(char *)(iVar3 + 0x718) * 0x1c + 0x5a4 + iVar3) == 2) &&
         (*(char *)((int)in_ECX + 0xf) < '\x03')) {
        *(undefined1 *)((int)in_ECX + 0xf) = 2;
        *(undefined2 *)((int)in_ECX + 0x16) = 2000;
      }
      else {
        cVar4 = *(char *)((int)in_ECX + 0xf);
        if ((((cVar4 == '\x02') || (cVar4 == '\x03')) ||
            (((char)in_ECX[4] == '\x03' && ('\0' < *(char *)((int)in_ECX + 0x11))))) &&
           (*(char *)((int)in_ECX + 0xb) != '\0')) {
          FUN_004cea80(DAT_008d2e7c);
          *(byte *)(in_ECX[0xb] + 0x2e) = *(byte *)(in_ECX[0xb] + 0x2e) | 1;
          if ((char)in_ECX[4] < *(char *)((int)in_ECX + 0xf)) {
            *(char *)(in_ECX + 4) = *(char *)((int)in_ECX + 0xf);
          }
          *(undefined1 *)((int)in_ECX + 0xf) = 0;
          if ((char)in_ECX[4] == '\x03') {
            *(char *)((int)in_ECX + 0x11) = *(char *)((int)in_ECX + 0x11) + -1;
          }
          else {
            *(undefined1 *)((int)in_ECX + 0x11) = 0;
          }
        }
        else if (cVar4 == '\x01') {
          FUN_004cea80(DAT_008d2e7c);
          *(ushort *)(in_ECX[0xb] + 0x2e) = *(ushort *)(in_ECX[0xb] + 0x2e) & 0xfffe;
          *(undefined1 *)(in_ECX + 4) = 1;
          *(undefined1 *)((int)in_ECX + 0xf) = 0;
          *(undefined2 *)((int)in_ECX + 0x16) = 0xffff;
        }
      }
    }
  }
  if (((((char)in_ECX[4] != '\0') && ((char)in_ECX[4] < '\x04')) &&
      (iVar12 = in_ECX[0xb], iVar12 != 0)) &&
     ((0.5 < *(float *)(iVar12 + 0x18) ||
      ((0.0 < *(float *)(iVar12 + 0x1c) && ((*(byte *)(iVar12 + 0x2e) & 1) == 0)))))) {
    FUN_00628350(iVar3);
  }
  sVar8 = *(short *)((int)in_ECX + 0x16);
  if (sVar8 < 0) {
    uVar6 = FUN_00407180(200,(100 - *(char *)((int)in_ECX + 0x13)) * 100);
    *(undefined2 *)((int)in_ECX + 0x16) = uVar6;
  }
  else {
    sVar7 = FUN_00821b40();
    *(short *)((int)in_ECX + 0x16) = sVar8 - sVar7;
  }
  cVar4 = FUN_005df8f0();
  if ((cVar4 == '\0') || ('\x03' < *(char *)((int)in_ECX + 0xf))) {
    if (*(char *)((int)in_ECX + 0xf) == '\0') {
      switch((char)in_ECX[4]) {
      default:
        if ((char)in_ECX[3] == '\0') goto LAB_0062d8fa;
        break;
      case '\x01':
        if ((*(char *)((int)in_ECX + 0x13) != '\0') || ((char)in_ECX[3] == '\0')) {
          if (*(char *)((int)in_ECX + 0xb) == '\0') {
            if (*(short *)((int)in_ECX + 0x16) < 1) {
              sVar8 = FUN_00821b40();
              *(short *)((int)in_ECX + 0x16) = sVar8 << 1;
            }
          }
          else {
            *(undefined1 *)((int)in_ECX + 0xf) = 3;
          }
          goto LAB_0062d8fa;
        }
        break;
      case '\x06':
      case '\a':
        *(undefined1 *)((int)in_ECX + 0xf) = 7;
        goto LAB_0062d8fa;
      }
      *(undefined1 *)((int)in_ECX + 0xf) = 1;
    }
  }
  else {
    *(undefined2 *)((int)in_ECX + 0x16) = 0;
    FUN_00609560();
    iVar12 = FUN_00540180(iVar3);
    *(char *)((int)in_ECX + 0xf) = (iVar12 != 0) + '\x01';
  }
LAB_0062d8fa:
  if ((((char)in_ECX[4] != '\x04') && (in_ECX[0xb] == 0)) &&
     (((char)in_ECX[4] == '\a' || (*(char *)((int)in_ECX + 0xf) == '\a')))) {
    *(undefined1 *)(in_ECX + 2) = 1;
  }
  cVar4 = FUN_005df8f0();
  if (cVar4 != '\0') {
    FUN_0073db40(iVar3);
  }
  fVar1 = *(float *)(*(int *)(iVar3 + 0x58c) + 0x48);
  fVar2 = *(float *)(*(int *)(iVar3 + 0x58c) + 0x44);
  fVar1 = fVar1 * fVar1 + fVar2 * fVar2;
  if (0.5 < fVar1) {
    FUN_005effe0(0x1f,0,0x3f800000,0,0,0);
    return 0;
  }
  if (fVar1 < 0.01) {
    FUN_005effe0(0x1e,0,0x3f800000,0,0,0);
  }
  return 0;
}

