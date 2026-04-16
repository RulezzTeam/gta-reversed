/*
 * Decompiled function
 * Entry address: 0x611550
 * Signature: undefined thunk_FUN_005de5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015616e0 @ 0x421740 | (global)
 * CALLEE: thunk_FUN_01565130 @ 0x421770 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

uint thunk_FUN_005de5a0(short param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_1;
  if ((&DAT_00c091f0)[iVar2 * 0x10] != -1) {
    return (uint)*(ushort *)(&DAT_00c0f358 + (&DAT_008d2618)[DAT_00c0fcbc + iVar2 * 3] * 0x2a);
  }
  thunk_FUN_015616e0((int)*(short *)(&DAT_00c0ecc0 + (&DAT_008d2618)[iVar2 * 3] * 2));
  iVar3 = 0;
  if (0 < *(short *)(&DAT_00c0ecc0 + (&DAT_008d2618)[iVar2 * 3] * 2)) {
    do {
      iVar1 = thunk_FUN_01565130(iVar3);
      if ((&DAT_008e4cd0)
          [(uint)*(ushort *)
                  (&DAT_00c0f358 + ((&DAT_008d2618)[iVar2 * 3 + DAT_00c0fcbc] * 0x15 + iVar1) * 2) *
           0x14] == '\x01') {
        return (uint)*(ushort *)
                      (&DAT_00c0f358 +
                      ((&DAT_008d2618)[iVar2 * 3 + DAT_00c0fcbc] * 0x15 + iVar1) * 2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(&DAT_00c0ecc0 + (&DAT_008d2618)[iVar2 * 3] * 2));
  }
  return 0xffffffff;
}

