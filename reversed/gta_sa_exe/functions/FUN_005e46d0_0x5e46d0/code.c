/*
 * Decompiled function
 * Entry address: 0x5e46d0
 * Signature: undefined FUN_005e46d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc88244 | DAT_00c88244 | write | type:— | value:../../data/globals/DAT_00c88244/code.c | xrefs:../../data/globals/DAT_00c88244/references.md
 */

void FUN_005e46d0(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00c88244;
  if (DAT_00c88244 != (undefined4 *)&DAT_00c88248) {
    piVar1 = DAT_00c88244 + 2;
    *DAT_00c88244 = param_1;
    *(undefined4 *)(*piVar1 + 4) = puVar2[1];
    *(undefined4 *)(puVar2[1] + 8) = puVar2[2];
    puVar2[2] = DAT_00c8822c;
    DAT_00c8822c[1] = puVar2;
    puVar2[1] = &DAT_00c88224;
    DAT_00c8822c = puVar2;
  }
  return;
}

