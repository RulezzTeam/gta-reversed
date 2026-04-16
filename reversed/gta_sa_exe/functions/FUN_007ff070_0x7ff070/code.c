/*
 * Decompiled function
 * Entry address: 0x7ff070
 * Signature: undefined FUN_007ff070(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint * | uint
 * TYPE: undefined1 | undefined1
 */

undefined4 FUN_007ff070(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((param_3 & 0x2000) != 0) {
    *param_1 = *param_2;
    return 1;
  }
  param_3 = param_3 & 0xf00;
  if (param_3 < 0x401) {
    if (param_3 == 0x400) {
      uVar1 = *param_2;
      *(undefined1 *)((int)param_1 + 3) = 0xff;
      uVar2 = (undefined1)uVar1;
      *(undefined1 *)param_1 = uVar2;
      *(undefined1 *)((int)param_1 + 1) = uVar2;
      *(undefined1 *)((int)param_1 + 2) = uVar2;
      return 1;
    }
    if (param_3 == 0x100) {
      uVar1 = *param_2;
      if ((char)(uVar1 >> 8) < '\0') {
        *(undefined1 *)((int)param_1 + 3) = 0xff;
      }
      else {
        *(undefined1 *)((int)param_1 + 3) = 0;
      }
      *(byte *)param_1 = (byte)(uVar1 >> 7) & 0xf8;
      *(char *)((int)param_1 + 2) = (char)uVar1 << 3;
      *(byte *)((int)param_1 + 1) = (byte)(uVar1 >> 2) & 0xf8;
      return 1;
    }
    if (param_3 == 0x200) {
      uVar1 = *param_2;
      *(undefined1 *)((int)param_1 + 3) = 0xff;
      *(byte *)param_1 = (byte)(uVar1 >> 8) & 0xf8;
      *(char *)((int)param_1 + 2) = (char)uVar1 << 3;
      *(byte *)((int)param_1 + 1) = (byte)(uVar1 >> 3) & 0xfc;
      return 1;
    }
    if (param_3 == 0x300) {
      uVar1 = *param_2;
      if ((uVar1 & 0xf000) == 0xf000) {
        *(undefined1 *)((int)param_1 + 3) = 0xff;
      }
      else {
        *(byte *)((int)param_1 + 3) = (byte)(uVar1 >> 8) & 0xf0;
      }
      *(byte *)param_1 = (byte)(uVar1 >> 4) & 0xf0;
      *(byte *)((int)param_1 + 2) = (byte)uVar1 << 4;
      *(byte *)((int)param_1 + 1) = (byte)uVar1 & 0xf0;
      return 1;
    }
  }
  else {
    if (param_3 == 0x500) {
      uVar1 = *param_2;
      *(char *)((int)param_1 + 2) = (char)uVar1;
      *(char *)param_1 = (char)(uVar1 >> 0x10);
      *(char *)((int)param_1 + 3) = (char)(uVar1 >> 0x18);
      *(char *)((int)param_1 + 1) = (char)(uVar1 >> 8);
      return 1;
    }
    if (param_3 == 0x600) {
      uVar1 = *param_2;
      *(undefined1 *)((int)param_1 + 3) = 0xff;
      *(char *)((int)param_1 + 2) = (char)uVar1;
      *(char *)param_1 = (char)(uVar1 >> 0x10);
      *(char *)((int)param_1 + 1) = (char)(uVar1 >> 8);
      return 1;
    }
    if (param_3 == 0xa00) {
      uVar1 = *param_2;
      *(undefined1 *)((int)param_1 + 3) = 0xff;
      *(byte *)param_1 = (byte)(uVar1 >> 7) & 0xf8;
      *(char *)((int)param_1 + 2) = (char)uVar1 << 3;
      *(byte *)((int)param_1 + 1) = (byte)(uVar1 >> 2) & 0xf8;
      return 1;
    }
  }
  uStack_8 = 1;
  uStack_4 = FUN_008088d0(0x8000000d);
  FUN_00808820(&uStack_8);
  return 0;
}

