/*
 * Decompiled function
 * Entry address: 0x5ff940
 * Signature: undefined FUN_005ff940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_005ff940(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_0063c340(param_1,0,0);
  *in_ECX = &PTR_FUN_00859e50;
  in_ECX[0x18] = param_2;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  *(undefined1 *)(in_ECX + 0x1b) = 0;
  *(undefined1 *)((int)in_ECX + 0x6d) = 0;
  return;
}

