/*
 * Decompiled function
 * Entry address: 0x148abbc
 * Signature: undefined FUN_0148abbc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014898cc @ 0x14898cc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0148ac0c @ 0x148ac0c | (global)
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0148abbc(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x100115c4;
  in_ECX[1] = 0x100115b4;
  in_ECX[2] = 0xc0000001;
  FUN_014898cc();
  (**(code **)(*_DAT_10014834 + 8))();
  FUN_0148ac0c();
  return;
}

