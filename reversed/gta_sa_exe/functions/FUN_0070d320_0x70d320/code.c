/*
 * Decompiled function
 * Entry address: 0x70d320
 * Signature: undefined FUN_0070d320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070d320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,float param_7,byte param_8,byte param_9,
                 byte param_10,short param_11,undefined4 param_12,undefined1 param_13)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (2.3 <= param_7) {
    uVar3 = (uint)param_10;
    uVar2 = (uint)param_9;
    uVar4 = (uint)param_8;
  }
  else {
    if (param_7 < 1.3) {
      return;
    }
    iVar1 = FUN_00821b40();
    uVar4 = (int)((uint)param_8 * iVar1) >> 8;
    uVar2 = (int)((uint)param_9 * iVar1) >> 8;
    uVar3 = (int)((uint)param_10 * iVar1) >> 8;
    param_11 = (short)((uint)(param_11 * iVar1) >> 8);
  }
  _DAT_00c4b8e0 = param_1;
  _DAT_00c4b8fc = param_3;
  _DAT_00c4b918 = param_5;
  _DAT_00c4b8e4 = param_2;
  _DAT_00c4b900 = param_4;
  _DAT_00c4b91c = param_6;
  iVar1 = (int)param_11;
  _DAT_00c4b8e8 =
       ((param_7 - DAT_00c3efa0) *
        (*(float *)(DAT_00c97b24 + 0x1c) - *(float *)(DAT_00c97b24 + 0x18)) * DAT_00c3ef9c) /
       ((DAT_00c3ef9c - DAT_00c3efa0) * param_7) + *(float *)(DAT_00c97b24 + 0x18);
  _DAT_00c4b8ec = param_12;
  _DAT_00c4b908 = param_12;
  _DAT_00c4b924 = param_12;
  _DAT_00c4b8f0 =
       ((uint)CONCAT11(param_13,(char)((uVar4 & 0xff) * iVar1 >> 8)) << 8 |
       (int)((uVar2 & 0xff) * iVar1) >> 8 & 0xffU) << 8 | (int)((uVar3 & 0xff) * iVar1) >> 8 & 0xffU
  ;
  _DAT_00c4b904 = _DAT_00c4b8e8;
  _DAT_00c4b90c = _DAT_00c4b8f0;
  _DAT_00c4b920 = _DAT_00c4b8e8;
  _DAT_00c4b928 = _DAT_00c4b8f0;
  FUN_00734e90(3,&DAT_00c4b8e0,3);
  return;
}

