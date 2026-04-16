/*
 * Decompiled function
 * Entry address: 0x51d100
 * Signature: undefined FUN_0051d100(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00407e04 @ 0x517130 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_00517400 @ 0x517400 | (global)
 * CALLEE: FUN_0050dd70 @ 0x50dd70 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined1 * | undefined1
 * TYPE: float[3] | float[3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0051d100(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  float unaff_ESI;
  int iVar4;
  float unaff_EDI;
  undefined1 *puStack_100;
  float *pfStack_fc;
  undefined1 *puStack_f8;
  undefined1 *puStack_f4;
  undefined1 *puStack_f0;
  undefined1 *puStack_ec;
  undefined1 *puStack_e8;
  undefined1 auStack_d4 [4];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float afStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [10];
  short sStack_7a;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [92];
  
  DAT_00b6f059 = 0;
  if (*(int *)(in_ECX + 0x21c) == 0) {
    DAT_00b6f059 = 0;
    return 0;
  }
  if ((*(byte *)(*(int *)(in_ECX + 0x21c) + 0x36) & 7) != 2) {
    DAT_00b6f059 = 0;
    return 0;
  }
  puStack_e8 = auStack_6c;
  puStack_ec = auStack_90;
  puStack_f0 = auStack_a8;
  puStack_f4 = auStack_8c;
  puStack_f8 = auStack_84;
  pfStack_fc = afStack_c4;
  puStack_100 = auStack_78;
  thunk_FUN_00407e04(auStack_d4,auStack_ac,auStack_b8,&fStack_d0);
  iVar4 = DAT_00b7cb84;
  if (_DAT_008ccdec <= unaff_ESI) {
    if ((DAT_008cc488 != 0x40) || (DAT_008ccb9c < DAT_00b7cb4c - 1U)) {
      DAT_008cc488 = 0x40;
      DAT_008ccba4 = DAT_008ccbc8 + DAT_00b7cb84;
      DAT_00b6ec78 = 0;
      DAT_008ccba0 = DAT_00b7cb84;
      DAT_00b7cd68 = auStack_9c;
      cVar1 = FUN_0056ba00(&puStack_e8,&puStack_100,auStack_88,&stack0xffffff24,1,1,0,0,0,0,0,0);
      if (cVar1 != '\0') {
        DAT_00b6ec78 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    iVar4 = iVar4 - DAT_008ccba0;
    iVar2 = DAT_008ccba4 - DAT_008ccba0;
    _DAT_008ccde8 =
         (*(float *)(*(int *)((&DAT_00a9b0c8)[sStack_7a] + 0x14) + 0x10) -
         *(float *)(*(int *)((&DAT_00a9b0c8)[sStack_7a] + 0x14) + 4)) * 0.5;
    _DAT_008ccde8 = _DAT_008ccde8 + _DAT_008ccde8;
    puStack_f4 = (undefined1 *)((float)puStack_f4 * _DAT_008ccde8 + (float)puStack_e8);
    puStack_f0 = (undefined1 *)(unaff_EDI + (float)puStack_f0 * _DAT_008ccde8);
    puStack_ec = (undefined1 *)((float)puStack_ec * _DAT_008ccde8 + unaff_ESI);
    fStack_d0 = afStack_c4[0] * _DAT_008ccde4;
    puStack_100 = (undefined1 *)(fStack_cc * _DAT_008ccde4 + (float)puStack_f4);
    pfStack_fc = (float *)((float)puStack_f0 + fStack_c8 * _DAT_008ccde4);
    puStack_f8 = (undefined1 *)((float)puStack_ec + fStack_d0);
    DAT_00b7cd68 = auStack_9c;
    cVar1 = FUN_0056ba00(&puStack_e8,&puStack_100,auStack_5c,auStack_b8,1,1,0,0,0,0,0,0);
    DAT_00b7cd68 = (undefined1 *)0x0;
    iVar3 = DAT_00b700d4;
    if ((_DAT_00b700d8 & 1) == 0) {
      _DAT_00b700d8 = _DAT_00b700d8 | 1;
      iVar3 = DAT_008ccde0;
    }
    if (cVar1 == '\0') {
      DAT_00b700d4 = iVar3 + 1;
      if (DAT_008ccde0 < iVar3) {
        DAT_00b700d4 = DAT_008ccde0;
      }
    }
    else {
      DAT_00b700d4 = iVar3 + -1;
      if (iVar3 == 0) {
        DAT_00b6ec78 = 1;
        DAT_00b7cd68 = (undefined1 *)0x0;
        return 0;
      }
    }
    cVar1 = FUN_00517400(0x1c,&puStack_100,&puStack_e8,(float)iVar4 / (float)iVar2,0);
    if (cVar1 == '\0') {
      FUN_0050dd70(&puStack_100,&puStack_e8,0,0x428c0000,0x40a00000,0x3f800000);
      return 1;
    }
  }
  DAT_00b6ec78 = 1;
  return 0;
}

