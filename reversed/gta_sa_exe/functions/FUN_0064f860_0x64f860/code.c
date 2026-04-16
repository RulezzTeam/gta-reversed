/*
 * Decompiled function
 * Entry address: 0x64f860
 * Signature: undefined FUN_0064f860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3990 @ 0x4d3990 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_0040ea15 @ 0x40ea10 | (global)
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d41c0 @ 0x4d41c0 | (global)
 * CALLEE: FUN_004d3fd0 @ 0x4d3fd0 | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0064f860(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00c18c20 == '\0') {
    iVar2 = FUN_004d3990("int_house");
    iVar3 = FUN_004d3990("int_office");
    FUN_004087e0(iVar3 + 0x63e7,8);
    FUN_004087e0(iVar2 + 0x63e7,8);
    thunk_FUN_0040ea15(0);
    FUN_004d3fb0(iVar3);
    FUN_004d3fb0(iVar2);
    iVar4 = FUN_004d3a60(0,0x70);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar4 + 0x10));
    if (0 < *(short *)(iVar1 + 6)) {
      iVar1 = *(int *)(iVar1 + 8);
      DAT_00c18c3c = *(undefined4 *)(iVar1 + 0x14);
      DAT_00c18c40 = *(undefined4 *)(iVar1 + 0x18);
      DAT_00c18c44 = *(undefined4 *)(iVar1 + 0x1c);
    }
    _DAT_00c18c48 = 0xbfebc001;
    _DAT_00c18c4c = 0xbea70001;
    _DAT_00c18c50 = 0xbc4ffffd;
    iVar4 = FUN_004d3a60(0x54,0x151);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar4 + 0x10));
    if (0 < *(short *)(iVar1 + 6)) {
      iVar4 = *(short *)(iVar1 + 6) + -1;
      if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
        iVar4 = *(int *)(iVar1 + 8) + iVar4 * 0x14;
      }
      else {
        iVar4 = iVar4 * 0x20 + *(int *)(iVar1 + 8);
      }
      iVar1 = *(int *)(iVar1 + 8);
      _DAT_00c18c54 = *(float *)(iVar4 + 0x14) - *(float *)(iVar1 + 0x14);
      _DAT_00c18c58 = *(float *)(iVar4 + 0x18) - *(float *)(iVar1 + 0x18);
      _DAT_00c18c5c = *(float *)(iVar4 + 0x1c) - *(float *)(iVar1 + 0x1c);
    }
    iVar4 = FUN_004d3a60(0x54,0x154);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar4 + 0x10));
    if (0 < *(short *)(iVar1 + 6)) {
      iVar4 = *(short *)(iVar1 + 6) + -1;
      if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
        iVar4 = *(int *)(iVar1 + 8) + iVar4 * 0x14;
      }
      else {
        iVar4 = iVar4 * 0x20 + *(int *)(iVar1 + 8);
      }
      iVar1 = *(int *)(iVar1 + 8);
      _DAT_00c18c60 = *(float *)(iVar4 + 0x14) - *(float *)(iVar1 + 0x14);
      _DAT_00c18c64 = *(float *)(iVar4 + 0x18) - *(float *)(iVar1 + 0x18);
      _DAT_00c18c68 = *(float *)(iVar4 + 0x1c) - *(float *)(iVar1 + 0x1c);
    }
    iVar4 = FUN_004d3a60(0x55,0x148);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar4 + 0x10));
    if (0 < *(short *)(iVar1 + 6)) {
      iVar4 = *(short *)(iVar1 + 6) + -1;
      if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
        iVar4 = *(int *)(iVar1 + 8) + iVar4 * 0x14;
      }
      else {
        iVar4 = iVar4 * 0x20 + *(int *)(iVar1 + 8);
      }
      iVar1 = *(int *)(iVar1 + 8);
      _DAT_00c18c6c = *(float *)(iVar4 + 0x14) - *(float *)(iVar1 + 0x14);
      _DAT_00c18c70 = *(float *)(iVar4 + 0x18) - *(float *)(iVar1 + 0x18);
      _DAT_00c18c74 = *(float *)(iVar4 + 0x1c) - *(float *)(iVar1 + 0x1c);
    }
    iVar4 = FUN_004d3a60(0x54,0x157);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
    FUN_004d41c0(*(int *)(iVar4 + 0x10));
    if (0 < *(short *)(iVar1 + 6)) {
      iVar4 = *(short *)(iVar1 + 6) + -1;
      if ((*(byte *)(iVar1 + 4) >> 1 & 1) == 0) {
        iVar4 = *(int *)(iVar1 + 8) + iVar4 * 0x14;
      }
      else {
        iVar4 = iVar4 * 0x20 + *(int *)(iVar1 + 8);
      }
      iVar1 = *(int *)(iVar1 + 8);
      _DAT_00c18c78 = *(float *)(iVar4 + 0x14) - *(float *)(iVar1 + 0x14);
      _DAT_00c18c7c = *(float *)(iVar4 + 0x18) - *(float *)(iVar1 + 0x18);
      _DAT_00c18c80 = *(float *)(iVar4 + 0x1c) - *(float *)(iVar1 + 0x1c);
    }
    FUN_004d3fd0(iVar2);
    FUN_004d3fd0(iVar3);
    DAT_00c18c20 = '\x01';
  }
  return;
}

