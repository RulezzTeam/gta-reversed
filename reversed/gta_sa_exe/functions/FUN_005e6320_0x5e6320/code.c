/*
 * Decompiled function
 * Entry address: 0x5e6320
 * Signature: undefined FUN_005e6320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e3990 @ 0x5e3990 | (global)
 * CALLEE: FUN_005df170 @ 0x5df170 | (global)
 * CALLEE: FUN_0073a380 @ 0x73a380 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 */

void FUN_005e6320(void)

{
  int iVar1;
  
  FUN_005e3990(0xffffffff);
  FUN_005df170();
  iVar1 = 0xd;
  do {
    FUN_0073a380();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = FUN_00743c60(0,1);
  FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
  return;
}

