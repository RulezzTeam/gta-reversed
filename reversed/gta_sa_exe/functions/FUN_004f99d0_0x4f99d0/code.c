/*
 * Decompiled function
 * Entry address: 0x4f99d0
 * Signature: undefined FUN_004f99d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef850 @ 0x4ef850 | (global)
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f99d0(char param_1,int param_2,char param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  undefined4 uVar10;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  cVar7 = *(char *)(DAT_00bd00f8 + 0x60);
  cVar1 = *(char *)(DAT_00bd00f8 + 0x61);
  cVar2 = *(char *)(in_ECX + 0x90);
  if (cVar2 == '\0') {
    if ((param_1 == '\0') || (*(char *)(in_ECX + 0xbe) != '\0')) {
      fVar4 = *(float *)(in_ECX + 0xc4) - _DAT_008cbecc;
      if (fVar4 <= -100.0) {
        fVar4 = -100.0;
      }
      *(float *)(in_ECX + 0xc4) = fVar4;
      if (*(int *)(in_ECX + 0x178) != 0) {
        if (fVar4 <= -100.0) {
          uStack_20 = 0x4f9b59;
          FUN_004ef850();
          *(undefined4 *)(in_ECX + 0x178) = 0;
        }
        else {
          *(float *)(*(int *)(in_ECX + 0x178) + 0x14) = fVar4;
        }
      }
      goto LAB_004f9c57;
    }
    if (*(int *)(in_ECX + 0x178) != 0) {
      uStack_20 = 0x4f9a43;
      FUN_004ef850();
      *(undefined4 *)(in_ECX + 0x178) = 0;
    }
    uStack_20 = 0x11;
    *(float *)(in_ECX + 0xc4) = (float)(int)cVar7;
    uStack_24 = 0x4a;
    iStack_28 = 0x4f9a61;
    cVar7 = FUN_004d88c0();
    if (cVar7 == '\0') {
      iStack_28 = 0x13;
      uStack_2c = 0x8a;
      uStack_30 = 0x4f9a76;
      cVar7 = FUN_004d88c0();
      if (cVar7 == '\0') {
        return;
      }
    }
    iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar3 == 0) {
      puVar9 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar9 = (undefined4 *)(iVar3 + 0x30);
    }
    fStack_44 = *(float *)(in_ECX + 0xc4);
    iStack_28 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_50 = *puVar9;
    uStack_4c = puVar9[1];
    uStack_48 = puVar9[2];
    FUN_004efe50(0x11,CONCAT22((short)((uint)&uStack_50 >> 0x10),(short)*(char *)(in_ECX + 0x90)),
                 in_ECX);
    *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
  }
  else {
    if (param_1 == '\0') {
      if ((*(char *)(in_ECX + 0xbe) != '\0') && (*(int *)(in_ECX + 0x178) != 0)) {
        uStack_20 = 0x4f9c4d;
        FUN_004ef850();
        *(undefined4 *)(in_ECX + 0x178) = 0;
      }
      goto LAB_004f9c57;
    }
    if (*(char *)(in_ECX + 0xbe) != '\0') goto LAB_004f9c57;
    if (cVar2 < '\x01') {
      return;
    }
    if ('\t' < cVar2) {
      return;
    }
    uStack_20 = 0x11;
    uStack_24 = 0x4a;
    *(float *)(in_ECX + 0xc4) =
         (float)(int)*(char *)(DAT_00bd00f8 + 0x5f) + *(float *)(in_ECX + 0xa0);
    iStack_28 = 0x4f9ba8;
    cVar7 = FUN_004d88c0();
    if (cVar7 == '\0') {
      iStack_28 = 0x13;
      uStack_2c = 0x8a;
      uStack_30 = 0x4f9bbd;
      cVar7 = FUN_004d88c0();
      if (cVar7 == '\0') {
        return;
      }
    }
    if (*(int *)(in_ECX + 0x178) != 0) {
      return;
    }
    iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    if (iVar3 == 0) {
      puVar9 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
    }
    else {
      puVar9 = (undefined4 *)(iVar3 + 0x30);
    }
    fStack_44 = *(float *)(in_ECX + 0xc4);
    iStack_28 = 0;
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_34 = 0;
    uStack_38 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_50 = *puVar9;
    uStack_4c = puVar9[1];
    uStack_48 = puVar9[2];
    FUN_004efe50(0x11,CONCAT22((short)((uint)uStack_4c >> 0x10),(short)*(char *)(in_ECX + 0x90)),
                 in_ECX);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x94);
  }
  uVar8 = DAT_008cbec4;
  iStack_28 = in_ECX + 8;
  *(undefined2 *)(in_ECX + 0x5e) = 4;
  *(undefined4 *)(in_ECX + 0x20) = 0x40200000;
  *(undefined4 *)(in_ECX + 0x58) = uVar8;
  uStack_2c = 0x4f9afd;
  uVar8 = FUN_004efb10();
  *(undefined4 *)(in_ECX + 0x178) = uVar8;
LAB_004f9c57:
  if (((char)param_2 == '\0') || (param_3 != '\0')) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  if ((*(char *)(in_ECX + 0xbf) == '\0') || (*(char *)(in_ECX + 0xc0) != '\0')) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (bVar5) {
    if (!bVar6) {
      uStack_20 = 0x11;
      uStack_24 = 0x4a;
      iStack_28 = 0x4f9ca1;
      cVar7 = FUN_004d88c0();
      if (cVar7 == '\0') {
        return;
      }
      if (*(int *)(in_ECX + 0x17c) != 0) {
        return;
      }
      if (*(short *)(*(int *)(param_2 + 0x10) + 0x22) == 0x1a7) {
        iStack_28 = 0x28;
        uStack_2c = 0x4f;
        uStack_30 = 0x4f9cd2;
        cVar7 = FUN_004d88c0();
        if (cVar7 == '\0') {
          return;
        }
        iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar3 == 0) {
          puVar9 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar9 = (undefined4 *)(iVar3 + 0x30);
        }
        uStack_50 = *puVar9;
        uStack_4c = puVar9[1];
        uStack_48 = puVar9[2];
        uVar10 = 3;
        uVar8 = 0x28;
      }
      else {
        iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        if (iVar3 == 0) {
          puVar9 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
        }
        else {
          puVar9 = (undefined4 *)(iVar3 + 0x30);
        }
        uStack_50 = *puVar9;
        uStack_4c = puVar9[1];
        uStack_48 = puVar9[2];
        uVar10 = 10;
        uVar8 = 0x11;
      }
      iStack_28 = 0;
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_38 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_40 = 0x3f800000;
      fStack_44 = (float)(int)cVar1;
      FUN_004efe50(uVar8,uVar10,in_ECX);
      *(undefined4 *)(in_ECX + 0x58) = DAT_008cbec8;
      *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
      *(undefined2 *)(in_ECX + 0x5e) = 4;
      *(undefined4 *)(in_ECX + 0x20) = 0x40400000;
      uStack_2c = 0x4f9d8e;
      iStack_28 = in_ECX + 8;
      uVar8 = FUN_004efb10();
      *(undefined4 *)(in_ECX + 0x17c) = uVar8;
    }
  }
  else if ((bVar6) && (*(int *)(in_ECX + 0x17c) != 0)) {
    uStack_20 = 0x4f9da9;
    FUN_004ef850();
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  if (param_3 == '\0') {
    if ((*(char *)(in_ECX + 0xc0) != '\0') && (*(int *)(in_ECX + 0x180) != 0)) {
      uStack_20 = 0x4f9e7e;
      FUN_004ef850();
      *(undefined4 *)(in_ECX + 0x180) = 0;
    }
  }
  else if (*(char *)(in_ECX + 0xc0) == '\0') {
    uStack_20 = 0x11;
    uStack_24 = 0x4a;
    iStack_28 = 0x4f9dd5;
    cVar7 = FUN_004d88c0();
    if ((cVar7 != '\0') && (*(int *)(in_ECX + 0x180) == 0)) {
      iVar3 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      if (iVar3 == 0) {
        puVar9 = (undefined4 *)(*(int *)(in_ECX + 4) + 4);
      }
      else {
        puVar9 = (undefined4 *)(iVar3 + 0x30);
      }
      uStack_50 = *puVar9;
      iStack_28 = 0;
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_34 = 0;
      uStack_38 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_4c = puVar9[1];
      uStack_48 = puVar9[2];
      fStack_44 = (float)(int)cVar1;
      FUN_004efe50(0x11,0xb,in_ECX);
      *(undefined4 *)(in_ECX + 0x58) = DAT_008cbec8;
      *(undefined4 *)(in_ECX + 0x24) = 0x3f800000;
      *(undefined2 *)(in_ECX + 0x5e) = 4;
      *(undefined4 *)(in_ECX + 0x20) = 0x40400000;
      uStack_2c = 0x4f9e5b;
      iStack_28 = in_ECX + 8;
      uVar8 = FUN_004efb10();
      *(undefined4 *)(in_ECX + 0x180) = uVar8;
      return;
    }
  }
  return;
}

