/*
 * Decompiled function
 * Entry address: 0x423880
 * Signature: undefined thunk_FUN_0156a3a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void thunk_FUN_0156a3a0(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x20) & 1;
  *(undefined4 *)(param_1 + 0x98c) = 0xbe99999a;
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x988) = 0xbf800000;
  }
  else {
    *(undefined4 *)(param_1 + 0x988) = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x994) = 0;
  if (uVar1 != 0) {
    *(undefined4 *)(param_1 + 0x990) = 0x3f800000;
    return;
  }
  *(undefined4 *)(param_1 + 0x990) = 0xbf800000;
  return;
}

