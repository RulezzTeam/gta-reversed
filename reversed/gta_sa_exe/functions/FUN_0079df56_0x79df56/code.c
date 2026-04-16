/*
 * Decompiled function
 * Entry address: 0x79df56
 * Signature: undefined FUN_0079df56(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4 FUN_0079df56(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uStack_8;
  
  uStack_8 = 0;
  if (param_3 != 0) {
    piVar3 = &DAT_008dcf90;
    do {
      bVar1 = true;
      iVar4 = 4;
      piVar2 = param_2;
      do {
        if ((*(int *)((param_1 - (int)param_2) + (int)piVar2) != *piVar3) && (*piVar2 != -1)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (bVar1) {
        return 1;
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < param_3);
  }
  return 0;
}

