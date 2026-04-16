/*
 * Decompiled function
 * Entry address: 0x701696
 * Signature: undefined thunk_FUN_007016a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

void thunk_FUN_007016a0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  uint uStack00000010;
  
  do {
    uStack00000010 = *(int *)(DAT_00c402d8 + 0xc) - DAT_00c40304;
    _rand();
    uVar2 = FUN_00821b40();
    *(undefined4 *)((int)&DAT_00c3fe08 + unaff_ESI) = uVar2;
    uStack00000010 = _rand();
    uStack00000010 = uStack00000010 & 0xffff;
    uVar2 = FUN_00821b40();
    iVar3 = DAT_008d50f0;
    iVar1 = DAT_008d50ec;
    *(undefined4 *)((int)&DAT_00c3fb38 + unaff_ESI) = uVar2;
    _rand();
    uStack00000010 = iVar3 - iVar1;
    iVar3 = FUN_00821b40();
    *(int *)((int)&DAT_00c3f868 + unaff_ESI) = iVar3 + iVar1;
    unaff_ESI = unaff_ESI + 4;
  } while (unaff_ESI < 0x2d0);
  return;
}

