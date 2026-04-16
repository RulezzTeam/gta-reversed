/*
 * Decompiled function
 * Entry address: 0x40b650
 * Signature: undefined FUN_0040b650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00611c30 @ 0x611c30 | (global)
 * CALLEE: thunk_FUN_01563b30 @ 0x40b4f0 | (global)
 * CALLEE: FUN_0040aa10 @ 0x40aa10 | (global)
 * CALLEE: FUN_0040afa0 @ 0x40afa0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0040b650(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0056e0d0(0xffffffff,0);
  if ((iVar1 == 0) ||
     ((*(int *)(iVar1 + 0x594) != 4 &&
      ((*(int *)(iVar1 + 0x594) != 3 ||
       (SQRT(*(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48) +
             *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44)) <= 0.1)))))) {
    if (((byte)DAT_00b7cb4c & 0x3f) == 0) {
      iVar1 = FUN_00611c30();
      if (iVar1 < 3) {
        thunk_FUN_01563b30();
      }
    }
    FUN_0040aa10(param_1);
    if ((DAT_00c0bc68 != 0) && ((*(byte *)(DAT_00c0bc68 + 0xf) & 0x1f) != DAT_0096552c)) {
      FUN_0040afa0();
      DAT_0096552c = *(byte *)(DAT_00c0bc68 + 0xf) & 0x1f;
    }
  }
  return;
}

