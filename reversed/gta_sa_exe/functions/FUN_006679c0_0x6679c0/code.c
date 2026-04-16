/*
 * Decompiled function
 * Entry address: 0x6679c0
 * Signature: undefined FUN_006679c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a390 @ 0x61a390 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006679c0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_0061a390();
  in_ECX[2] = param_1;
  *in_ECX = &PTR_FUN_0086fd1c;
  in_ECX[3] = *param_2;
  in_ECX[4] = param_2[1];
  uVar1 = param_2[2];
  in_ECX[6] = param_3;
  *(byte *)(in_ECX + 7) = *(byte *)(in_ECX + 7) & 0xc0;
  in_ECX[5] = uVar1;
  return;
}

