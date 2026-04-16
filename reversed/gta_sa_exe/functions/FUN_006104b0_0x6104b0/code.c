/*
 * Decompiled function
 * Entry address: 0x6104b0
 * Signature: undefined FUN_006104b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint FUN_006104b0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar2 = (uint)DAT_0096ab90;
  if (((DAT_0096ab90 != 0) &&
      (uVar2 = DAT_00b7cb84 * 0x45e7b273, DAT_00b7cb84 / 60000 != DAT_00b7cb78 / 60000)) &&
     (iVar4 = 0, DAT_00ba1de8 != 0)) {
    pbVar5 = &DAT_00ba1dfa;
    do {
      if (((10 < pbVar5[-9]) || (10 < pbVar5[-10])) || (10 < pbVar5[-8])) {
        uVar6 = (uint)*pbVar5;
        if (0xd < *pbVar5) {
          uVar6 = 0xe;
        }
        iVar3 = _rand();
        uVar2 = 0;
        if ((float)iVar3 * 3.051851e-05 < *(float *)(&DAT_008d24f0 + uVar6 * 4)) {
          bVar1 = *pbVar5;
          uVar2 = (uint)bVar1;
          if (bVar1 < 0xf) {
            uVar2 = (uint)(byte)(bVar1 + 1);
            *pbVar5 = bVar1 + 1;
          }
        }
      }
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar5 + 0x11;
    } while (iVar4 < (int)(uint)DAT_00ba1de8);
  }
  return uVar2;
}

