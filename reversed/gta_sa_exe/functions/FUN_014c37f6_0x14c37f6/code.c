/*
 * Decompiled function
 * Entry address: 0x14c37f6
 * Signature: undefined FUN_014c37f6(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x1000600c, 4) | (global)
 * CALLEE: FUN_014c37a0 @ 0x14c37a0 | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014c37f6(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_8;
  
  iVar4 = _DAT_10007374;
  do {
    iVar3 = iVar4;
    if (*(int *)(iVar4 + 0x10) != -1) {
      iStack_8 = 0;
      piVar2 = (int *)(iVar4 + 0x2010);
      iVar3 = 0x3ff000;
      do {
        if (*piVar2 == 0xf0) {
          iVar1 = (*_DAT_1000600c)(iVar3 + *(int *)(iVar4 + 0x10),0x1000,0x4000);
          if (iVar1 != 0) {
            *piVar2 = -1;
            _DAT_10009c34 = _DAT_10009c34 + -1;
            if ((*(int **)(iVar4 + 0xc) == (int *)0x0) || (piVar2 < *(int **)(iVar4 + 0xc))) {
              *(int **)(iVar4 + 0xc) = piVar2;
            }
            iStack_8 = iStack_8 + 1;
            param_1 = param_1 + -1;
            if (param_1 == 0) break;
          }
        }
        iVar3 = iVar3 + -0x1000;
        piVar2 = piVar2 + -2;
      } while (-1 < iVar3);
      iVar3 = *(int *)(iVar4 + 4);
      if ((iStack_8 != 0) && (*(int *)(iVar4 + 0x18) == -1)) {
        piVar2 = (int *)(iVar4 + 0x20);
        iVar1 = 1;
        do {
          if (*piVar2 != -1) break;
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 2;
        } while (iVar1 < 0x400);
        if (iVar1 == 0x400) {
          FUN_014c37a0(iVar4);
        }
      }
    }
    if ((iVar3 == _DAT_10007374) || (iVar4 = iVar3, param_1 < 1)) {
      return;
    }
  } while( true );
}

