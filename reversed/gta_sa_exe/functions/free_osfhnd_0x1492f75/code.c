/*
 * Decompiled function
 * Entry address: 0x1492f75
 * Signature: int __free_osfhnd(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x100110c0, 4) | (global)
 * TYPE: int * | int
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
  
  if ((uint)param_1 < _DAT_10015e20) {
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar1 = (int *)(*(int *)(&DAT_10015e40 + (param_1 >> 5) * 4) + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (_DAT_1001497c == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_01492fce;
          uVar3 = 0xfffffff4;
        }
        (*_DAT_100110c0)(uVar3,0);
      }
LAB_01492fce:
      *(undefined4 *)(iVar2 + *(int *)(&DAT_10015e40 + (param_1 >> 5) * 4)) = 0xffffffff;
      return 0;
    }
  }
  _DAT_10014990 = 0;
  _DAT_1001498c = 9;
  return -1;
}

