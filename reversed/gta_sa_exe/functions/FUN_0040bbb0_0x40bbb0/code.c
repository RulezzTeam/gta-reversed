/*
 * Decompiled function
 * Entry address: 0x40bbb0
 * Signature: undefined FUN_0040bbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040baa0 @ 0x40baa0 | (global)
 * CALLEE: FUN_004084b5 @ 0x4084b5 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

void FUN_0040bbb0(int param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    sVar1 = *(short *)(&DAT_00c0ecc0 + DAT_008d26b4 * 2);
    iVar4 = _rand();
    _rand();
    iVar5 = FUN_00821b40();
    uVar6 = (iVar4 % (int)sVar1 - iVar5) + 3;
    uVar6 = uVar6 & ((int)uVar6 < 0) - 1;
    if ((int)((int)*(short *)(&DAT_00c0ecc0 + DAT_008d26c0 * 2) - 1U) < (int)uVar6) {
      uVar6 = (int)*(short *)(&DAT_00c0ecc0 + DAT_008d26c0 * 2) - 1U;
    }
    uVar2 = *(ushort *)
             (&DAT_00c0f358 + ((&DAT_008d26b4)[DAT_00c0fcbc] * 0x15 + iVar4 % (int)sVar1) * 2);
    uVar3 = *(ushort *)(&DAT_00c0f358 + ((&DAT_008d26c0)[DAT_00c0fcbc] * 0x15 + uVar6) * 2);
    FUN_0040baa0(2);
    FUN_004087e0((uint)uVar2,8);
    DAT_008e4bb0 = DAT_008e4bb0 + 1;
    DAT_008e4c00 = (uint)uVar2;
    FUN_004087e0((uint)uVar3,8);
    DAT_008e4bb0 = DAT_008e4bb0 + 1;
    DAT_008e4c04 = (uint)uVar3;
  }
  else {
    if (param_1 == 1) {
      sVar1 = *(short *)(&DAT_00c0ecc0 + DAT_008d269c * 2);
      iVar4 = _rand();
      uVar2 = *(ushort *)
               (&DAT_00c0f358 + ((&DAT_008d269c)[DAT_00c0fcbc] * 0x15 + iVar4 % (int)sVar1) * 2);
      FUN_0040baa0(1);
      FUN_004087e0((uint)uVar2,8);
      DAT_008e4c00 = (uint)uVar2;
      DAT_008e4bb0 = DAT_008e4bb0 + 1;
      return;
    }
    if (param_1 == 2) {
      FUN_0040baa0(8);
      FUN_004084b5();
      return;
    }
  }
  return;
}

