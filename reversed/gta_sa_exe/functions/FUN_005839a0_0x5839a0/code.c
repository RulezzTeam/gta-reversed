/*
 * Decompiled function
 * Entry address: 0x5839a0
 * Signature: undefined FUN_005839a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

uint FUN_005839a0(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  if ((DAT_00ba8715 & 2) != 0) {
    uVar2 = 0;
    do {
      if (6999 < uVar2) {
        return 0xffffffff;
      }
      pbVar1 = &DAT_00ba873d + uVar2;
      uVar2 = uVar2 + 0x28;
      uVar6 = uVar6 + 1;
    } while ((*pbVar1 & 2) != 0);
    if (0xae < uVar6) {
      return 0xffffffff;
    }
  }
  iVar3 = uVar6 * 0x28;
  bVar5 = (&DAT_00ba8716)[iVar3] ^ ((char)param_1 << 2 ^ (&DAT_00ba8716)[iVar3]) & 0x3cU;
  (&DAT_00ba8716)[iVar3] = bVar5;
  if ((param_1 == 2) || (param_1 == 1)) {
    (&DAT_00ba86f0)[uVar6 * 10] = 7;
  }
  else {
    (&DAT_00ba86f0)[uVar6 * 10] = 1;
  }
  (&DAT_00ba86f4)[uVar6 * 10] = param_2;
  uVar4 = (&DAT_00ba8704)[uVar6 * 0x14];
  (&DAT_00ba8708)[uVar6 * 10] = 0x3f800000;
  (&DAT_00ba870c)[uVar6 * 0x14] = 1;
  (&DAT_00ba8716)[iVar3] = (bVar5 ^ param_4) & 3 ^ bVar5;
  (&DAT_00ba8714)[iVar3] = 0;
  (&DAT_00ba8715)[iVar3] = 3;
  (&DAT_00ba8710)[uVar6 * 10] = 0;
  if (0xfffd < uVar4) {
    (&DAT_00ba8704)[uVar6 * 0x14] = 1;
    return (uint)(ushort)(&DAT_00ba8704)[uVar6 * 0x14] << 0x10 | uVar6;
  }
  uVar4 = uVar4 + 1;
  (&DAT_00ba8704)[uVar6 * 0x14] = uVar4;
  return (uint)uVar4 << 0x10 | uVar6;
}

