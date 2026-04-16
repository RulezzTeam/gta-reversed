/*
 * Decompiled function
 * Entry address: 0x6028a0
 * Signature: undefined FUN_006028a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int * | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: char | char
 */

int * FUN_006028a0(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  
  uVar3 = DAT_00b7cb84;
  if (((((*(byte *)(in_ECX + 0x4b) & 4) == 0) || (cVar1 = (char)in_ECX[0x55], cVar1 == -1)) ||
      (piVar5 = in_ECX + cVar1 * 3, in_ECX[cVar1 * 3 + 2] == 0)) ||
     ((uint)*(ushort *)((int)in_ECX + *piVar5 * 2 + 0x7e) + piVar5[1] <= DAT_00b7cb84)) {
    iVar7 = 0;
    bVar2 = 0;
    iVar6 = -1;
    piVar5 = in_ECX;
    do {
      if (((piVar5[2] != 0) &&
          (uVar3 < (uint)*(ushort *)((int)in_ECX + *piVar5 * 2 + 0x7e) + piVar5[1])) &&
         ((bVar2 < *(byte *)(*piVar5 + 0x60 + (int)in_ECX) ||
          (uVar4 = _rand(), (uVar4 & 0xffff) < 0x80)))) {
        bVar2 = *(byte *)(*piVar5 + 0x60 + (int)in_ECX);
        iVar6 = iVar7;
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 3;
    } while (iVar7 < 8);
    *(char *)(in_ECX + 0x55) = (char)iVar6;
    if (iVar6 != -1) {
      return in_ECX + iVar6 * 3;
    }
    piVar5 = (int *)0x0;
  }
  return piVar5;
}

