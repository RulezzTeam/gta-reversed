/*
 * Decompiled function
 * Entry address: 0x4839a0
 * Signature: undefined FUN_004839a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004684f0 @ 0x4684f0 | (global)
 * TYPE: uint | uint
 * TYPE: undefined1 | undefined1
 */

uint FUN_004839a0(uint param_1,undefined1 param_2)

{
  uint uVar1;
  
  if (param_1 == 0xffffffff) {
    return 0xffffffff;
  }
  uVar1 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  switch(param_2) {
  case 0:
    if ((param_1 == (ushort)(&DAT_00a9126a)[uVar1 * 0xc]) && ((&DAT_00a91268)[uVar1 * 0x18] != '\0')
       ) {
      return uVar1;
    }
    break;
  case 1:
    if ((param_1 == (ushort)(&DAT_00a44112)[uVar1 * 4]) && ((&DAT_00a44110)[uVar1 * 8] != '\0')) {
      return uVar1;
    }
    break;
  case 2:
    if ((param_1 == (ushort)(&DAT_00a94d6c)[uVar1 * 0x3e]) &&
       ((&DAT_00a94d68)[uVar1 * 0x7c] != '\0')) {
      return uVar1;
    }
    break;
  case 3:
    if ((param_1 == (ushort)(&DAT_00a44072)[uVar1 * 4]) && ((&DAT_00a44070)[uVar1 * 8] != '\0')) {
      return uVar1;
    }
    break;
  case 4:
    if ((param_1 == (ushort)(&DAT_00a43f6a)[uVar1 * 2]) && ((&DAT_00a43f68)[uVar1 * 4] != '\0')) {
      return uVar1;
    }
    break;
  case 5:
    if ((param_1 == *(ushort *)(&DAT_00b71f82 + uVar1 * 0x28)) &&
       (((&DAT_00b71f80)[uVar1 * 0x28] & 2) != 0)) {
      return uVar1;
    }
    break;
  case 6:
    if ((param_1 == (ushort)(&DAT_00c3a120)[uVar1]) && ((&DAT_00c3a1a0)[uVar1] != '\0')) {
      return uVar1;
    }
    break;
  case 7:
    FUN_004684f0();
    if ((param_1 == *(ushort *)((int)&DAT_00c0aff4 + uVar1 * 2)) &&
       (FUN_004684f0(), (&DAT_00c0b01c)[uVar1] != '\0')) {
      return uVar1;
    }
    break;
  case 8:
    if ((param_1 == (ushort)(&DAT_00c098d0)[uVar1]) && ((&DAT_00c098e0)[uVar1] != '\0')) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

