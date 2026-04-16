/*
 * Decompiled function
 * Entry address: 0x40a085
 * Signature: undefined FUN_0040a085(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005db901 @ 0x5db901 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a085(void)

{
  undefined4 in_EAX;
  
  *(undefined4 *)(~DAT_015608f8 ^ thunk_FUN_00401e3e) = in_EAX;
  FUN_005db901();
  return;
}

