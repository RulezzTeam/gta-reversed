/*
 * Decompiled function
 * Entry address: 0x64f6e0
 * Signature: undefined FUN_0064f6e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d6ad0 @ 0x4d6ad0 | (global)
 * TYPE: int | int
 */

void FUN_0064f6e0(int param_1)

{
  int iVar1;
  
  for (iVar1 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x10); iVar1 != 0;
      iVar1 = FUN_004d6ad0(iVar1,0x10)) {
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) | 4;
    *(undefined4 *)(iVar1 + 0x1c) = 0xc47a0000;
  }
  return;
}

