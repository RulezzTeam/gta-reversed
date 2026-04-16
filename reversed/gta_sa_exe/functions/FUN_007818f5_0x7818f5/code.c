/*
 * Decompiled function
 * Entry address: 0x7818f5
 * Signature: undefined FUN_007818f5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x00781901) */

undefined8 FUN_007818f5(void)

{
  int iVar1;
  undefined4 in_EDX;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(in_EDX,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}

