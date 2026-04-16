/*
 * Decompiled function
 * Entry address: 0x40bbdb
 * Signature: undefined FUN_0040bbdb(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

void FUN_0040bbdb(void)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iStack00000010;
  
  iStack00000010 = (int)*(short *)(&DAT_00c0ecc0 + in_EAX * 2);
  _rand();
  iVar2 = FUN_00821b40();
  iVar3 = 0;
  do {
    uVar1 = *(ushort *)
             (&DAT_00c0f358 +
             ((iVar3 + iVar2) % (int)*(short *)(&DAT_00c0ecc0 + DAT_008d26a8 * 2) +
             (&DAT_008d26a8)[DAT_00c0fcbc] * 0x15) * 2);
    FUN_004087e0((uint)uVar1);
    DAT_008e4bb0 = DAT_008e4bb0 + 1;
    (&DAT_008e4c00)[iVar3] = (uint)uVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return;
}

