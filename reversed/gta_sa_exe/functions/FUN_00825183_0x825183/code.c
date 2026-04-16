/*
 * Decompiled function
 * Entry address: 0x825183
 * Signature: undefined FUN_00825183(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: FUN_0082fbe7 @ 0x82fbe7 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 */

void FUN_00825183(void *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((*(int *)((int)param_1 + 0x3c) != DAT_00c9af00) && (*(int *)((int)param_1 + 0x3c) != 0)) &&
     (**(int **)((int)param_1 + 0x2c) == 0)) {
    piVar1 = *(int **)((int)param_1 + 0x34);
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != DAT_00c9c2c8)) {
                    /* WARNING: Subroutine does not return */
      _free(piVar1);
    }
    piVar1 = *(int **)((int)param_1 + 0x30);
    if (((piVar1 != (int *)0x0) && (*piVar1 == 0)) && (piVar1 != DAT_00c9c2d0)) {
                    /* WARNING: Subroutine does not return */
      _free(piVar1);
    }
                    /* WARNING: Subroutine does not return */
    _free(*(void **)((int)param_1 + 0x2c));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (((piVar1 != DAT_00c9c2c4) && (piVar1 != (int *)0x0)) && (*piVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    _free(piVar1);
  }
  iVar2 = *(int *)((int)param_1 + 0x50);
  if (((iVar2 != DAT_00c9aefc) && (iVar2 != 0)) && (*(int *)(iVar2 + 0xb4) == 0)) {
    FUN_0082fbe7(iVar2);
                    /* WARNING: Subroutine does not return */
    _free(*(void **)((int)param_1 + 0x50));
  }
                    /* WARNING: Subroutine does not return */
  _free(param_1);
}

