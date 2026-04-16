/*
 * Decompiled function
 * Entry address: 0x7457f0
 * Signature: undefined FUN_007457f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Removing unreachable block (ram,0x00745820) */
/* WARNING: Removing unreachable block (ram,0x00745812) */
/* WARNING: Removing unreachable block (ram,0x00745804) */
/* WARNING: Removing unreachable block (ram,0x007457fa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007457f0(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  cpuid_Version_info(1);
  puVar1 = (uint *)cpuid(0x80000000);
  if (0x80000000 < *puVar1) {
    cpuid(0x80000001);
  }
  puVar2 = (undefined4 *)cpuid_basic_info(0);
  _DAT_008d6238 = puVar2[1];
  _DAT_008d623c = puVar2[2];
  _DAT_008d6240 = puVar2[3];
  return *puVar2;
}

