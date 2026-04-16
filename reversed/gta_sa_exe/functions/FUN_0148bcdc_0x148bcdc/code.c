/*
 * Decompiled function
 * Entry address: 0x148bcdc
 * Signature: undefined FUN_0148bcdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148bf1c @ 0x148bf1c | (global)
 * CALLEE: ? @ (ram, 0x10011188, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0148bcdc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_2 + 0xc) & 0xffff) == 0) {
    uVar1 = FUN_0148bf1c(0x100117ec,0,5,0,0);
    (*_DAT_10011188)(0,0,uVar1);
  }
  return 0;
}

