/*
 * Decompiled function
 * Entry address: 0x56f810
 * Signature: undefined FUN_0056f810(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056f210 @ 0x56f210 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0056f810(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  FUN_0056f210();
  in_ECX[0x18] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x28] = 0x80000000;
  return;
}

