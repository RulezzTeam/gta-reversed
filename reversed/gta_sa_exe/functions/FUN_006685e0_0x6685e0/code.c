/*
 * Decompiled function
 * Entry address: 0x6685e0
 * Signature: undefined FUN_006685e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00668120 @ 0x668120 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_006685e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_00668120(param_1,param_2,param_3,param_4,0,0);
  *in_ECX = &PTR_FUN_0086fdd4;
  in_ECX[10] = param_5;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x35) = 0;
  return;
}

