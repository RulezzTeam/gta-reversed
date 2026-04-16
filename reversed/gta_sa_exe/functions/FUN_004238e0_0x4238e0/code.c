/*
 * Decompiled function
 * Entry address: 0x4238e0
 * Signature: undefined FUN_004238e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_004238e0(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x20) & 1;
  *(undefined4 *)(param_1 + 0x990) = 0xbe99999a;
  if (uVar1 == 0) {
    *(float *)(param_1 + 0x98c) = -*(float *)(param_1 + 0xa14);
  }
  else {
    *(undefined4 *)(param_1 + 0x98c) = *(undefined4 *)(param_1 + 0xa14);
  }
  *(undefined4 *)(param_1 + 0x998) = 0xbf000000;
  if (uVar1 != 0) {
    *(undefined4 *)(param_1 + 0x994) = 0x3f800000;
    return;
  }
  *(undefined4 *)(param_1 + 0x994) = 0xbf800000;
  return;
}

