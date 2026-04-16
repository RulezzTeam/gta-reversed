/*
 * Decompiled function
 * Entry address: 0x667cd0
 * Signature: undefined FUN_00667cd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: byte | byte
 * TYPE: undefined4 * | undefined4
 */

void FUN_00667cd0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,byte param_4,
                 byte param_5)

{
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086fd1c;
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  in_ECX[5] = param_2[2];
  *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) & 0xc0;
  in_ECX[6] = param_3;
  *in_ECX = &PTR_FUN_0086fd50;
  *(byte *)(in_ECX + 8) = (param_5 & 1) << 3 | *(byte *)(in_ECX + 8) & 0xe0 | param_4 & 1;
  return;
}

