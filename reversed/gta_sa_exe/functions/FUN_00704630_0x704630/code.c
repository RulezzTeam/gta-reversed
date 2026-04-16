/*
 * Decompiled function
 * Entry address: 0x704630
 * Signature: undefined FUN_00704630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007043d0 @ 0x7043d0 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_007fb2d0 @ 0x7fb2d0 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007faec0 @ 0x7faec0 | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_00704630(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  FUN_007043d0();
  DAT_00c402b0 = FUN_007fb230(0x100,0x100,0x20,0x504);
  if (DAT_00c402b0 != 0) {
    iVar2 = FUN_007fb2d0(DAT_00c402b0,0,1);
    puVar4 = (undefined1 *)(iVar2 + 2);
    iVar2 = 0x10000;
    do {
      iVar3 = _rand();
      uVar1 = (undefined1)iVar3;
      puVar4[1] = uVar1;
      *puVar4 = uVar1;
      puVar4[-1] = uVar1;
      puVar4[-2] = uVar1;
      puVar4 = puVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_007faec0(DAT_00c402b0);
  }
  return;
}

