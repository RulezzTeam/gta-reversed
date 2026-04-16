/*
 * Decompiled function
 * Entry address: 0x6d3b80
 * Signature: undefined FUN_006d3b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00556000 @ 0x556000 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_00556b40 @ 0x556b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_006d3b80(void)

{
  byte bVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float fStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = *(byte *)(in_ECX + 0x4a8) >> 5 & 3;
  if (bVar1 != 0) {
    iVar3 = 0;
    fStack_20 = -0.2;
    if (bVar1 != 3) {
      fStack_20 = -0.6;
    }
    iVar2 = FUN_00556000(in_ECX + 0x1d);
    if (-1 < iVar2) {
      iVar2 = iVar2 * 0x328;
      iVar3 = FUN_00821b40();
      fStack_20 = (*(float *)(&DAT_00b76bc0 + iVar2) * *(float *)(&DAT_00b76bd4 + iVar2) -
                  (float)iVar3 * *(float *)(&DAT_00b76bc4 + iVar2)) + fStack_20;
    }
    uStack_18 = 0;
    uStack_14 = 0;
    fStack_10 = fStack_20;
    FUN_0059c890(&uStack_c,*(undefined4 *)(in_ECX + 0x14),&uStack_18);
    FUN_00556b40(in_ECX + 0x1d,(*(byte *)(in_ECX + 0x4a8) & 0x60) >> 5,uStack_c,uStack_8,uStack_4,0,
                 iVar3,1);
  }
  return;
}

