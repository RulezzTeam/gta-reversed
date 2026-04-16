/*
 * Decompiled function
 * Entry address: 0x406f50
 * Signature: undefined thunk_FUN_015642e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort * | ushort
 */

uint thunk_FUN_015642e0(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  if (0 < (short)(&DAT_00c0ec78)[param_1]) {
    puVar2 = (ushort *)(&DAT_00c0ed38 + param_1 * 0x2e);
    do {
      if (*puVar2 == param_2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while ((int)uVar1 < (int)(short)(&DAT_00c0ec78)[param_1]);
  }
  return uVar1 & 0xffffff00;
}

