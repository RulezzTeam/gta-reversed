/*
 * Decompiled function
 * Entry address: 0x146e814
 * Signature: int __free_osfhnd(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0146e84e) */
/* WARNING: Removing unreachable block (ram,0x0146e864) */
/* WARNING: Removing unreachable block (ram,0x0146e854) */
/* WARNING: Removing unreachable block (ram,0x0146e85f) */
/* WARNING: Removing unreachable block (ram,0x0146e857) */
/* WARNING: Removing unreachable block (ram,0x0146e85a) */
/* WARNING: Removing unreachable block (ram,0x0146e867) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((uint)param_1 < DAT_00427c44) {
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar1 = (int *)((&DAT_00427c60)[param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      *(undefined4 *)(iVar2 + (&DAT_00427c60)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}

