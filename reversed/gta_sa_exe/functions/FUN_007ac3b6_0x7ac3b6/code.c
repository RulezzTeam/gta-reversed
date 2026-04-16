/*
 * Decompiled function
 * Entry address: 0x7ac3b6
 * Signature: undefined FUN_007ac3b6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007ac3e3) */

undefined4 FUN_007ac3b6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = cpuid_Version_info(1);
  if ((*(uint *)(iVar1 + 8) & 0x800000) == 0) {
    uVar2 = 0;
  }
  else if ((*(uint *)(iVar1 + 8) & 0x2000000) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

