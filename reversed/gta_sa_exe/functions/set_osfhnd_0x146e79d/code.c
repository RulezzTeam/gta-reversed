/*
 * Decompiled function
 * Entry address: 0x146e79d
 * Signature: int __set_osfhnd(int param_1, intptr_t param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: typedef intptr_t int | typedef intptr_t int
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0146e7d5) */
/* WARNING: Removing unreachable block (ram,0x0146e7ea) */
/* WARNING: Removing unreachable block (ram,0x0146e7da) */
/* WARNING: Removing unreachable block (ram,0x0146e7e5) */
/* WARNING: Removing unreachable block (ram,0x0146e7dd) */
/* WARNING: Removing unreachable block (ram,0x0146e7e0) */
/* WARNING: Removing unreachable block (ram,0x0146e7ed) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  
  if ((uint)param_1 < DAT_00427c44) {
    iVar1 = (param_1 & 0x1fU) * 8;
    if (*(int *)(iVar1 + (&DAT_00427c60)[param_1 >> 5]) == -1) {
      *(intptr_t *)(iVar1 + (&DAT_00427c60)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  DAT_004276b4 = 0;
  _DAT_004276b0 = 9;
  return -1;
}

