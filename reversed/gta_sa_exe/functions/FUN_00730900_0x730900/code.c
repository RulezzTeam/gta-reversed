/*
 * Decompiled function
 * Entry address: 0x730900
 * Signature: undefined FUN_00730900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: int | int
 */

void FUN_00730900(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < DAT_00c87c60) {
    piVar3 = &DAT_00c87c7c;
    do {
      if (0 < *piVar3) {
        iVar4 = 0;
        do {
          piVar1 = *(int **)(piVar3[1] + iVar4 * 4);
          (**(code **)(*piVar1 + 8))(piVar1);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *piVar3);
      }
      *piVar3 = 0;
      piVar3[-1] = 0;
      if ((void *)piVar3[1] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free((void *)piVar3[1]);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 7;
    } while (iVar2 < DAT_00c87c60);
  }
  DAT_00c87c60 = 0;
  piVar3 = &DAT_00c87e58;
  do {
    iVar2 = 0;
    if (0 < *piVar3) {
      do {
        piVar1 = *(int **)(piVar3[1] + iVar2 * 4);
        (**(code **)(*piVar1 + 8))(piVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *piVar3);
    }
    *piVar3 = 0;
    piVar3[-1] = 0;
    if ((void *)piVar3[1] != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free((void *)piVar3[1]);
    }
    piVar3 = piVar3 + 6;
  } while ((int)piVar3 < 0xc87fd8);
  iVar2 = 0;
  if (0 < DAT_00c87fd8) {
    do {
      piVar3 = *(int **)((int)DAT_00c87fdc + iVar2 * 4);
      (**(code **)(*piVar3 + 8))(piVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00c87fd8);
  }
  DAT_00c87fd8 = 0;
  DAT_00c87fd4 = 0;
  if (DAT_00c87fdc == (void *)0x0) {
    DAT_008d6084 = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _free(DAT_00c87fdc);
}

