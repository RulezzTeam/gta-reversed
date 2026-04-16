/*
 * Decompiled function
 * Entry address: 0x5d95b0
 * Signature: undefined FUN_005d95b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc02d28 | DAT_00c02d28 | read | type:— | value:../../data/globals/DAT_00c02d28/code.c | xrefs:../../data/globals/DAT_00c02d28/references.md
 */

int FUN_005d95b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_00c02d28;
  puVar1 = *(undefined4 **)(param_1 + param_2);
  if ((puVar1 != &DAT_00c02d18) && (puVar1 != (undefined4 *)0x0)) {
    iVar2 = ((int)puVar1 - *DAT_00c02d28) / 0xc;
    *(byte *)(DAT_00c02d28[1] + iVar2) = *(byte *)(DAT_00c02d28[1] + iVar2) | 0x80;
    if (iVar2 < piVar3[3]) {
      piVar3[3] = iVar2;
    }
    *(undefined4 *)(param_1 + param_2) = 0;
  }
  return param_1;
}

