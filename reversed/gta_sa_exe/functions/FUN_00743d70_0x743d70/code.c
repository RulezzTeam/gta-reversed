/*
 * Decompiled function
 * Entry address: 0x743d70
 * Signature: undefined FUN_00743d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

uint FUN_00743d70(void)

{
  int in_ECX;
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(in_ECX + 0x18);
  if ((uVar2 >> 0xc & 1) != 0) {
    return (-(uint)((uVar2 >> 0xb & 1) != 0) & 1000) + 1000;
  }
  if ((uVar2 >> 0xf & 1) != 0) {
    return 1000;
  }
  iVar1 = (int)*(short *)(in_ECX + 0x6c);
  uVar2 = (ushort)(&DAT_00c8a8b8)[iVar1 * 0xc] + 100;
  if (((uVar2 < 0x191) && (uVar2 = (ushort)(&DAT_00c8a8bc)[iVar1 * 0xc] + 100, uVar2 < 0x191)) &&
     (uVar2 = (ushort)(&DAT_00c8a8ba)[iVar1 * 0xc] + 100, uVar2 < 0x191)) {
    uVar2 = 400;
    if (400 < (ushort)(&DAT_00c8a8be)[iVar1 * 0xc] + 100) {
      uVar2 = (ushort)(&DAT_00c8a8be)[iVar1 * 0xc] + 100;
    }
    return uVar2;
  }
  return uVar2;
}

