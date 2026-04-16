/*
 * Decompiled function
 * Entry address: 0x1163cd5
 * Signature: int __free_osfhnd(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x15576e2, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((uint)param_1 < DAT_01424548) {
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar1 = (int *)((&DAT_01424560)[param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_014cacd4 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_01163d2e;
          uVar3 = 0xfffffff4;
        }
        (*DAT_015576e2)(uVar3,0);
      }
LAB_01163d2e:
      *(undefined4 *)(iVar2 + (&DAT_01424560)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  DAT_014227ec = 0;
  _DAT_014227e8 = 9;
  return -1;
}

