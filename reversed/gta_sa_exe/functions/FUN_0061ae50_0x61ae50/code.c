/*
 * Decompiled function
 * Entry address: 0x61ae50
 * Signature: undefined FUN_0061ae50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: byte | byte
 */

void FUN_0061ae50(undefined4 param_1,undefined4 param_2,char param_3,byte param_4)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  *(byte *)(in_ECX + 3) = (param_4 & 1) << 2 | *(byte *)(in_ECX + 3) & 0xf8;
  in_ECX[4] = param_1;
  in_ECX[2] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_0086d5b8;
  in_ECX[5] = param_2;
  *(bool *)(in_ECX + 6) = param_3 != '\0';
  return;
}

