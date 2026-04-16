/*
 * Decompiled function
 * Entry address: 0x401092
 * Signature: undefined FUN_00401092(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007016a0 @ 0x701696 | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401092(void)

{
  undefined4 unaff_EBX;
  
  *(undefined4 *)(_DAT_015605e8 ^ 0xffdde733) = unaff_EBX;
  thunk_FUN_007016a0();
  return;
}

