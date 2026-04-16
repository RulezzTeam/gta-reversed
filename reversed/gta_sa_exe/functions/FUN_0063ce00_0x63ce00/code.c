/*
 * Decompiled function
 * Entry address: 0x63ce00
 * Signature: undefined FUN_0063ce00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c940 @ 0x63c940 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_0063ce00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined4 *in_ECX;
  undefined4 unaff_retaddr;
  
  FUN_0063c940(param_1,param_3,param_5);
  *in_ECX = &PTR_FUN_0086e9dc;
  in_ECX[9] = *param_7;
  in_ECX[10] = param_7[1];
  in_ECX[0xb] = param_7[2];
  in_ECX[0xc] = unaff_retaddr;
  in_ECX[0xd] = param_2;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  return;
}

