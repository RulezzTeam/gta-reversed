/*
 * Decompiled function
 * Entry address: 0x64f68d
 * Signature: undefined FUN_0064f68d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d6ad0 @ 0x4d6ad0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * TYPE: int | int
 */

void FUN_0064f68d(void)

{
  int iVar1;
  int unaff_EBX;
  
  for (iVar1 = FUN_004d6a70(); iVar1 != 0; iVar1 = FUN_004d6ad0(iVar1)) {
    *(byte *)(iVar1 + 0x2e) = *(byte *)(iVar1 + 0x2e) | 4;
    *(undefined4 *)(iVar1 + 0x1c) = 0xc47a0000;
  }
  FUN_004d4610(*(undefined4 *)(unaff_EBX + 0x18),*(undefined4 *)(unaff_EBX + 0x4d4),3);
  return;
}

