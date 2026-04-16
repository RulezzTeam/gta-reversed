/*
 * Decompiled function
 * Entry address: 0x4abae9
 * Signature: undefined FUN_004abae9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00601c30 @ 0x601c30 | (global)
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_004abae9(void)

{
  char cVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  
  cVar1 = FUN_00601c30(unaff_ESI);
  if (cVar1 != '\0') {
    return 3;
  }
  cVar1 = FUN_00601bc0();
  if (cVar1 != '\0') {
    return 2;
  }
  cVar1 = FUN_005df8f0();
  if (cVar1 != '\0') {
    return 1;
  }
  return unaff_EBX;
}

