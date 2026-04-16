/*
 * Decompiled function
 * Entry address: 0x7ac299
 * Signature: undefined FUN_007ac299(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * TYPE: int * | int
 */

/* WARNING: Removing unreachable block (ram,0x007ac2d3) */

bool FUN_007ac299(void)

{
  int *piVar1;
  
  piVar1 = (int *)cpuid_basic_info(0);
  return *piVar1 != 0;
}

