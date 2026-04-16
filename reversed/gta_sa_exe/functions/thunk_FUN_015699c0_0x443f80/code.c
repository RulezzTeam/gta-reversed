/*
 * Decompiled function
 * Entry address: 0x443f80
 * Signature: undefined thunk_FUN_015699c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

uint thunk_FUN_015699c0(undefined1 *param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),DAT_0096ab91);
  if (DAT_0096ab91 != '\0') {
    return CONCAT31((int3)((uint)(&DAT_00ba1df0 + DAT_008a5f40 * 0x11) >> 8),
                    param_1 == &DAT_00ba1df0 + DAT_008a5f40 * 0x11);
  }
  if (DAT_0096ab94 == 0) {
LAB_01569a1d:
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  uVar1 = 0;
  if (0 < DAT_0096ab94) {
    do {
      if (param_1 ==
          &DAT_00ba1df0 + (uint)(ushort)(&DAT_00ba37b4)[(&DAT_0096ab68)[uVar1] * 0x10] * 0x11)
      goto LAB_01569a1d;
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < DAT_0096ab94);
  }
  return uVar1 & 0xffffff00;
}

