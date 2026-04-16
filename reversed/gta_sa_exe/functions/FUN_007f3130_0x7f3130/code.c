/*
 * Decompiled function
 * Entry address: 0x7f3130
 * Signature: undefined FUN_007f3130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00808320 @ 0x808320 | (global)
 * CALLEE: FUN_00804240 @ 0x804240 | (global)
 * CALLEE: FUN_008020f0 @ 0x8020f0 | (global)
 * TYPE: bool | bool
 */

bool FUN_007f3130(void)

{
  bool bVar1;
  
  bVar1 = DAT_00c97b20 == 0;
  if (bVar1) {
    FUN_00808320();
    FUN_00804240();
    FUN_008020f0();
    *(undefined4 *)(DAT_00c97b24 + 0x150) = 0;
  }
  return bVar1;
}

