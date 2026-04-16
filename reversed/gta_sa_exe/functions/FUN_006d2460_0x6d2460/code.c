/*
 * Decompiled function
 * Entry address: 0x6d2460
 * Signature: undefined FUN_006d2460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005393f0 @ 0x5393f0 | (global)
 * CALLEE: FUN_006c22c0 @ 0x6c22c0 | (global)
 * CALLEE: FUN_006c22a0 @ 0x6c22a0 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_006d2460(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x36) & 0xf8) != 0x28) {
    if (*(float *)(in_ECX + 0x4c0) <= 300.0) {
      uVar1 = 0x43960000;
    }
    else {
      uVar1 = *(undefined4 *)(in_ECX + 0x4c0);
    }
    *(undefined4 *)(in_ECX + 0x4c0) = uVar1;
  }
  pbVar2 = *(byte **)(in_ECX + 0x490);
  if (pbVar2 != (byte *)0x0) {
    *pbVar2 = *pbVar2 & 0xfd;
    FUN_005393f0();
    *(undefined4 *)(in_ECX + 0x490) = 0;
  }
  if (*(int *)(in_ECX + 0x590) == 0) {
    uVar3 = FUN_006c22c0();
    if (0xe0 < uVar3) {
      FUN_006c22a0(0xd7);
    }
    *(undefined4 *)(in_ECX + 0x8e4) = 0;
  }
  return;
}

