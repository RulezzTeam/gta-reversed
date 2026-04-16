/*
 * Decompiled function
 * Entry address: 0x7ac317
 * Signature: undefined FUN_007ac317(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2e, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007ac344) */

undefined4 FUN_007ac317(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = cpuid_Version_info(1);
  uVar3 = *(uint *)(iVar1 + 8);
  if ((uVar3 & 0x800000) == 0) {
    uVar2 = 0;
  }
  else if ((uVar3 & 0x2000000) == 0) {
    uVar2 = 0;
  }
  else if ((uVar3 & 0x4000000) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

