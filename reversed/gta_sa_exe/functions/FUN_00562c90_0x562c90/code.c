/*
 * Decompiled function
 * Entry address: 0x562c90
 * Signature: undefined FUN_00562c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00408235 @ 0x55c410 | (global)
 * CALLEE: FUN_0055a070 @ 0x55a070 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_006d2370 @ 0x6d2370 | (global)
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_005625f0 @ 0x5625f0 | (global)
 * CALLEE: FUN_00561c90 @ 0x561c90 | (global)
 * CALLEE: FUN_00441770 @ 0x441770 | (global)
 * CALLEE: FUN_00562760 @ 0x562760 | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x821982 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_00562c90(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *in_ECX;
  byte bVar10;
  undefined1 auStack_c [12];
  
  if ((int)in_ECX[0xb] < 5) {
    if ((char)in_ECX[10] != '\0') {
      fVar1 = (float)(int)in_ECX[8];
      if ((int)in_ECX[8] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      thunk_FUN_00408235(0x33,fVar1);
      fVar1 = (float)(int)in_ECX[8];
      if ((int)in_ECX[8] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_0055a070(0x34,fVar1);
      *(undefined1 *)(in_ECX + 10) = 0;
    }
  }
  else {
    if ((char)in_ECX[10] == '\0') {
      in_ECX[8] = 0;
      in_ECX[9] = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 10) = 1;
    }
    if (((char)in_ECX[10] != '\0') && (1000 < DAT_00b7cb84 - in_ECX[9])) {
      in_ECX[8] = in_ECX[8] + 1;
      in_ECX[9] = DAT_00b7cb84;
    }
  }
  if (in_ECX[4] + 20000 < DAT_00b7cb84) {
    in_ECX[1] = 0;
    in_ECX[0xc] = 0;
  }
  if (DAT_00b7cb84 - in_ECX[2] < 0x3e9) goto LAB_00562eef;
  if ((DAT_00c81314 == 0) || (DAT_00c81314 == 4)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((int)in_ECX[0xb] < 2) || ((bVar2 && (DAT_00b72914 == 0)))) {
    iVar6 = FUN_0056e0d0(0xffffffff,0);
    if (iVar6 != 0) {
      FUN_0056e0d0(0xffffffff,0);
      cVar4 = FUN_006d2370();
      if (((cVar4 != '\0') || (iVar6 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar6 + 0x594) == 4)) ||
         (iVar6 = FUN_0056e0d0(0xffffffff,0), *(int *)(iVar6 + 0x594) == 3)) goto LAB_00562dce;
    }
    puVar7 = (undefined4 *)FUN_0056e010(auStack_c,0xffffffff);
    iVar6 = FUN_005625f0(*puVar7,puVar7[1],puVar7[2],0x41900000);
    if (iVar6 == 0) {
      in_ECX[2] = DAT_00b7cb84;
      if (bVar2) {
        uVar8 = *in_ECX - 2;
      }
      else {
        uVar8 = *in_ECX - 1;
      }
      *in_ECX = uVar8;
      *in_ECX = uVar8 & ((int)uVar8 < 0) - 1;
      FUN_00561c90();
      FUN_00441770(1);
    }
  }
  else {
LAB_00562dce:
    in_ECX[2] = DAT_00b7cb84;
  }
  FUN_00562760();
  cVar4 = '\0';
  bVar2 = false;
  bVar3 = false;
  puVar9 = in_ECX + 0x7d;
  iVar6 = 10;
  do {
    if (*puVar9 == 0) {
      bVar2 = true;
    }
    else {
      cVar4 = cVar4 + '\x01';
      if (bVar2) {
        bVar3 = true;
      }
    }
    puVar9 = puVar9 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (cVar4 != (char)in_ECX[6]) {
    FID_conflict__wprintf("CopPursuit total messed up: re-setting\n");
    *(char *)(in_ECX + 6) = cVar4;
  }
  if (bVar3) {
    FID_conflict__wprintf("CopPursuit pointer list messed up: re-sorting\n");
    bVar2 = true;
    uVar8 = 0;
    do {
      iVar6 = uVar8 + 0x7d;
      bVar10 = (byte)uVar8;
      bVar5 = bVar10;
      if (in_ECX[iVar6] == 0) {
        while (bVar5 < 10) {
          if (in_ECX[uVar8 + 0x7d] != 0) {
            in_ECX[iVar6] = in_ECX[uVar8 + 0x7d];
            in_ECX[uVar8 + 0x7d] = 0;
            bVar2 = false;
            goto LAB_00562ee8;
          }
          bVar5 = (char)uVar8 + 1;
          uVar8 = (uint)bVar5;
        }
        if (bVar2) break;
      }
LAB_00562ee8:
      bVar10 = bVar10 + 1;
      uVar8 = (uint)bVar10;
    } while (bVar10 < 10);
  }
LAB_00562eef:
  if ((bool)(char)in_ECX[0xa6] != ((*(byte *)((int)in_ECX + 0x1e) & 7) != 0)) {
    FUN_00561c90();
    if ((*(byte *)((int)in_ECX + 0x1e) & 7) == 0) {
      *(undefined1 *)(in_ECX + 0xa6) = 0;
      return;
    }
    *(undefined1 *)(in_ECX + 0xa6) = 1;
  }
  return;
}

