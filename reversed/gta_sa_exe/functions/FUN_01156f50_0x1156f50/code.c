/*
 * Decompiled function
 * Entry address: 0x1156f50
 * Signature: undefined FUN_01156f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort[4] | ushort[4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

void FUN_01156f50(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort auStack_8 [4];
  
  auStack_8[0] = 0;
  auStack_8[1] = 0x8000;
  auStack_8[2] = 0x8000;
  auStack_8[3] = 0;
  uVar2 = 0;
  do {
    uVar1 = (ushort)(auStack_8[uVar2 & 3] | (ushort)uVar2) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    (&DAT_014238c0)[uVar2] = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x200);
  auStack_8[0] = 0;
  auStack_8[3] = 0;
  auStack_8[1] = 0x8000;
  auStack_8[2] = 0x8000;
  uVar2 = 1;
  iVar3 = 0;
  do {
    uVar1 = (ushort)(auStack_8[uVar2 & 3] | (ushort)uVar2) >> 1;
    (&DAT_01422f80)[iVar3] = (char)uVar2;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar1 = (auStack_8[uVar1 & 3] | uVar1) >> 1;
    uVar2 = (uint)(ushort)((auStack_8[uVar1 & 3] | uVar1) >> 1);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x930);
  return;
}

