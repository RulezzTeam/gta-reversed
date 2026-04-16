/*
 * Decompiled function
 * Entry address: 0x583820
 * Signature: undefined FUN_00583820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

uint FUN_00583820(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,byte param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if ((DAT_00ba8715 & 2) != 0) {
    uVar3 = 0;
    do {
      if (6999 < uVar3) {
        return 0xffffffff;
      }
      pbVar1 = &DAT_00ba873d + uVar3;
      uVar3 = uVar3 + 0x28;
      uVar6 = uVar6 + 1;
    } while ((*pbVar1 & 2) != 0);
    if (0xae < uVar6) {
      return 0xffffffff;
    }
  }
  iVar4 = uVar6 * 0x28;
  bVar2 = (&DAT_00ba8716)[iVar4];
  (&DAT_00ba86f8)[uVar6 * 10] = param_2;
  (&DAT_00ba86fc)[uVar6 * 10] = param_3;
  (&DAT_00ba8700)[uVar6 * 10] = param_4;
  (&DAT_00ba8716)[iVar4] = (param_1 & 0xf) << 2 | bVar2 & 0xc0 | param_6 & 3;
  uVar5 = (&DAT_00ba8704)[uVar6 * 0x14];
  (&DAT_00ba86f0)[uVar6 * 10] = 8;
  (&DAT_00ba8708)[uVar6 * 10] = 0x3f800000;
  (&DAT_00ba86f4)[uVar6 * 10] = 0;
  (&DAT_00ba870c)[uVar6 * 0x14] = 1;
  (&DAT_00ba8714)[iVar4] = 0;
  (&DAT_00ba8715)[iVar4] = 3;
  (&DAT_00ba8710)[uVar6 * 10] = 0;
  if (0xfffd < uVar5) {
    (&DAT_00ba8704)[uVar6 * 0x14] = 1;
    return uVar6 | 0x10000;
  }
  uVar5 = uVar5 + 1;
  (&DAT_00ba8704)[uVar6 * 0x14] = uVar5;
  return (uint)uVar5 << 0x10 | uVar6;
}

