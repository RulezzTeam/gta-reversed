/*
 * Decompiled function
 * Entry address: 0x4dbf60
 * Signature: undefined FUN_004dbf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8960 @ 0x4d8960 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_004dbf60(void)

{
  int in_ECX;
  undefined4 uStack_4;
  
  if (((DAT_00b7cb49 != '\0') || (DAT_00b7cb48 != '\0')) ||
     (uStack_4 = 0x3f800000, *(char *)(in_ECX + 1) != '\0')) {
    uStack_4 = 0;
  }
  FUN_004d8960((int)*(short *)(in_ECX + 4),0,uStack_4);
  return;
}

