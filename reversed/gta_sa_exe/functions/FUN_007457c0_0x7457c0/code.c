/*
 * Decompiled function
 * Entry address: 0x7457c0
 * Signature: undefined FUN_007457c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x2c, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007457d8) */
/* WARNING: Removing unreachable block (ram,0x007457ca) */

undefined8 FUN_007457c0(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uStack_8;
  
  puVar1 = (uint *)cpuid(0x80000000);
  uVar3 = puVar1[2];
  if (*puVar1 < 0x80000001) {
    uStack_8 = 0;
  }
  else {
    iVar2 = cpuid(0x80000001);
    uVar3 = *(uint *)(iVar2 + 8);
    uStack_8 = uVar3;
  }
  return CONCAT44(uVar3,uStack_8);
}

