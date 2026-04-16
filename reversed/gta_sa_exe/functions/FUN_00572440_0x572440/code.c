/*
 * Decompiled function
 * Entry address: 0x572440
 * Signature: undefined FUN_00572440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_015699c0 @ 0x443f80 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00572440(char param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int iStack_4;
  
  iStack_4 = 0;
  if (DAT_00ba1de8 != 0) {
    pbVar17 = &DAT_00ba1df2;
    do {
      uVar3 = (uint)pbVar17[-1];
      uVar15 = (uint)pbVar17[-2];
      uVar14 = (uint)DAT_008d1344;
      uVar7 = (uint)DAT_008d1345;
      uVar13 = (uint)DAT_008d1350;
      uVar6 = (uint)DAT_008d135c;
      uVar8 = (uint)DAT_008d1351;
      uVar9 = (uint)DAT_008d135d;
      uVar10 = (uint)DAT_008d1346;
      uVar4 = (uint)*pbVar17;
      uVar11 = (uint)DAT_008d1352;
      uVar12 = (uint)DAT_008d135e;
      uVar16 = uVar15 + uVar3 + uVar4;
      if (((uVar16 == 0) || (param_1 != '\0')) ||
         (cVar1 = thunk_FUN_015699c0(pbVar17 + -2), cVar1 == '\0')) {
        bVar2 = pbVar17[0xd] & 0x9f;
      }
      else {
        bVar2 = pbVar17[0xd] & 0xbf | 0x20;
      }
      pbVar17[0xd] = bVar2;
      uVar5 = uVar16 * 3;
      if (0x78 < uVar5) {
        uVar5 = 0x78;
      }
      bVar2 = (byte)uVar5;
      pbVar17[0xc] = bVar2;
      if (uVar16 != 0) {
        if (bVar2 < 0x38) {
          bVar2 = 0x37;
        }
        pbVar17[0xc] = bVar2;
      }
      if (uVar16 < 2) {
        uVar16 = 1;
      }
      pbVar17[9] = (byte)((ulonglong)(uVar14 * uVar15 + uVar7 * uVar3 + uVar10 * uVar4) /
                         (ulonglong)(longlong)(int)uVar16);
      pbVar17[10] = (byte)((ulonglong)(uVar13 * uVar15 + uVar8 * uVar3 + uVar11 * uVar4) /
                          (ulonglong)(longlong)(int)uVar16);
      uVar7 = (uint)DAT_00ba1de8;
      pbVar17[0xb] = (byte)((uVar6 * uVar15 + uVar9 * uVar3 + uVar12 * uVar4) / uVar16);
      iStack_4 = iStack_4 + 1;
      pbVar17 = pbVar17 + 0x11;
    } while (iStack_4 < (int)uVar7);
  }
  return;
}

