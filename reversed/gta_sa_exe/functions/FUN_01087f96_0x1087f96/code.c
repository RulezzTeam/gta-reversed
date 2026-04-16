/*
 * Decompiled function
 * Entry address: 0x1087f96
 * Signature: undefined FUN_01087f96(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x1480924 | DAT_01480924 | read,write | type:— | value:../../data/globals/DAT_01480924/code.c | xrefs:../../data/globals/DAT_01480924/references.md
 */

undefined8 FUN_01087f96(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 in_EAX;
  undefined4 in_EDX;
  
  piVar2 = DAT_01480924;
  iVar1 = *DAT_01480924;
  *DAT_01480924 = *DAT_01480924 + 1;
  piVar2[iVar1 * 8 + 1] = param_2;
  piVar2[iVar1 * 8 + 2] = param_3;
  piVar2[iVar1 * 8 + 3] = param_1;
  piVar2[iVar1 * 8 + 4] = *(int *)(param_3 + *(int *)(param_3 + 0x3c) + 0x50);
  return CONCAT44(in_EDX,in_EAX);
}

