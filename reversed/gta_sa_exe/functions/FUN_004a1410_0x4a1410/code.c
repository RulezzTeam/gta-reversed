/*
 * Decompiled function
 * Entry address: 0x4a1410
 * Signature: undefined FUN_004a1410(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef6b0 @ 0x7ef6b0 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xa9ae6c | DAT_00a9ae6c | write | type:— | value:../../data/globals/DAT_00a9ae6c/code.c | xrefs:../../data/globals/DAT_00a9ae6c/references.md
 */

void FUN_004a1410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,uint param_16,
                 uint param_17,uint param_18,int param_19,uint param_20,uint param_21,uint param_22,
                 int param_23,uint param_24,uint param_25,uint param_26,int param_27)

{
  undefined4 *puVar1;
  int iVar2;
  
  *DAT_00a9ae6c = param_1;
  DAT_00a9ae6c[1] = param_2;
  DAT_00a9ae6c[2] = param_3;
  DAT_00a9ae6c[6] = ((param_19 << 8 | param_16) << 8 | param_17) << 8 | param_18;
  DAT_00a9ae6c = DAT_00a9ae6c + 9;
  DAT_00a9ae58 = DAT_00a9ae58 + 1;
  *DAT_00a9ae6c = param_4;
  DAT_00a9ae6c[1] = param_5;
  DAT_00a9ae6c[2] = param_6;
  DAT_00a9ae6c[6] = ((param_23 << 8 | param_20) << 8 | param_21) << 8 | param_22;
  DAT_00a9ae6c = DAT_00a9ae6c + 9;
  DAT_00a9ae58 = DAT_00a9ae58 + 1;
  *DAT_00a9ae6c = param_7;
  DAT_00a9ae6c[1] = param_8;
  DAT_00a9ae6c[2] = param_9;
  DAT_00a9ae6c[6] = ((param_27 << 8 | param_24) << 8 | param_25) << 8 | param_26;
  DAT_00a9ae58 = DAT_00a9ae58 + 1;
  puVar1 = DAT_00a9ae6c + 9;
  if (DAT_00a9ae64 != 0) {
    puVar1 = DAT_00a9ae6c + -0xb;
    DAT_00a9ae6c = DAT_00a9ae6c + 9;
    *puVar1 = param_10;
    DAT_00a9ae6c[-0x13] = param_11;
    DAT_00a9ae6c[-0xb] = param_12;
    DAT_00a9ae6c[-10] = param_13;
    DAT_00a9ae6c[-2] = param_14;
    DAT_00a9ae6c[-1] = param_15;
    puVar1 = DAT_00a9ae6c;
  }
  DAT_00a9ae6c = puVar1;
  DAT_00a9ae5c = DAT_00a9ae5c + 1;
  if ((0x7fc < DAT_00a9ae58) || (0xffe < DAT_00a9ae5c)) {
    iVar2 = FUN_007ef450(&DAT_00c4d958,DAT_00a9ae5c * 3,DAT_00a9ae68,DAT_00a9ae60);
    if (iVar2 != 0) {
      FUN_007ef6b0(3);
      FUN_007ef520();
    }
    DAT_00a9ae5c = 0;
    DAT_00a9ae58 = 0;
    DAT_00a9ae6c = &DAT_00c4d958;
  }
  return;
}

