/*
 * Decompiled function
 * Entry address: 0x5bf6b0
 * Signature: undefined FUN_005bf6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_005bc910 @ 0x5bc910 | (global)
 * CALLEE: FUN_004d3e50 @ 0x4d3e50 | (global)
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

void FUN_005bf6b0(void)

{
  undefined *puVar1;
  int iVar2;
  
  DAT_00b4ea2c = 0;
  DAT_00b4ea30 = 0;
  DAT_00b4ea28 = 0x76;
  DAT_00b5eb50 = operator_new(600);
  DAT_00b5eb28 = &DAT_00b5eb2c;
  DAT_00b5eb30 = &DAT_00b5eb20;
  DAT_00b5eb40 = &DAT_00b5eb44;
  DAT_00b5eb48 = &DAT_00b5eb38;
  iVar2 = 600;
  do {
    iVar2 = iVar2 + -0xc;
    puVar1 = (undefined *)(iVar2 + (int)DAT_00b5eb50);
    *(undefined **)(puVar1 + 8) = DAT_00b5eb40;
    *(undefined **)(DAT_00b5eb40 + 4) = puVar1;
    *(undefined **)(puVar1 + 4) = &DAT_00b5eb38;
    DAT_00b5eb40 = puVar1;
  } while (iVar2 != 0);
  FUN_005bc910();
  FUN_004d3e50(&PTR_FUN_0086ab68);
  return;
}

