/*
 * Decompiled function
 * Entry address: 0x4e7c70
 * Signature: undefined FUN_004e7c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008195c0 @ 0x8195c0 | (global)
 * CALLEE: FUN_00819820 @ 0x819820 | (global)
 * TYPE: short | short
 */

bool FUN_004e7c70(void)

{
  short sVar1;
  
  if (DAT_00b61d70 == '\0') {
    sVar1 = FUN_008195c0(0);
    if (sVar1 != 0) goto LAB_004e7c9b;
    sVar1 = FUN_00819820();
    if (sVar1 != 0) goto LAB_004e7c9b;
  }
  DAT_00b61d70 = '\x01';
  sVar1 = 0;
LAB_004e7c9b:
  return sVar1 == 0;
}

