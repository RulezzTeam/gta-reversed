/*
 * Decompiled function
 * Entry address: 0x424ce0
 * Signature: undefined FUN_00424ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: thunk_FUN_01563620 @ 0x443ac0 | (global)
 * CALLEE: FUN_00421980 @ 0x421980 | (global)
 * CALLEE: FUN_00611c50 @ 0x611c50 | (global)
 * CALLEE: FUN_00407180 @ 0x407180 | (global)
 * CALLEE: FUN_00614490 @ 0x614490 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc0bc68 | DAT_00c0bc68 | read | type:— | value:../../data/globals/DAT_00c0bc68/code.c | xrefs:../../data/globals/DAT_00c0bc68/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00424ce0(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = FUN_00821b40();
  if (iVar4 < 1) {
    return 0xffffffff;
  }
  if (DAT_0096917a != '\0') {
    uVar5 = _rand();
    iVar6 = FUN_00821b40(iVar4,uVar5 & 0xffff);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
  }
  iVar6 = _rand();
  fVar1 = (float)iVar6 * 3.051851e-05;
  fVar2 = (float)iVar4;
  if ((_DAT_00c0bc3c / fVar2 <= fVar1) || (DAT_0096915b != '\0')) {
    if ((fVar1 < (_DAT_00c0bc38 + _DAT_00c0bc3c) / fVar2) || (DAT_0096915b != '\0')) {
      if (DAT_00c0fcb2 != '\0') {
        return 0xffffffff;
      }
      iVar4 = 0;
      if ((uint)DAT_00c0bc68[9] + (uint)DAT_00c0bc68[8] + (uint)DAT_00c0bc68[7] +
          (uint)DAT_00c0bc68[6] + (uint)DAT_00c0bc68[5] + (uint)DAT_00c0bc68[4] +
          (uint)DAT_00c0bc68[3] + (uint)DAT_00c0bc68[2] + (uint)DAT_00c0bc68[1] +
          (uint)*DAT_00c0bc68 != 0) {
        _rand();
        iVar6 = FUN_00821b40();
        if ((int)(uint)*DAT_00c0bc68 < iVar6) {
          uVar5 = (uint)*DAT_00c0bc68;
          do {
            iVar6 = iVar6 - uVar5;
            uVar5 = (uint)DAT_00c0bc68[iVar4 + 1];
            iVar4 = iVar4 + 1;
          } while ((int)uVar5 < iVar6);
        }
        if (DAT_0096915b != '\0') {
          iVar4 = FUN_00407180(0,9);
        }
        *param_1 = iVar4 + 0xe;
        iVar6 = FUN_00614490(iVar4);
        if (-1 < iVar6) {
          iVar6 = 0;
          do {
            do {
              _rand();
              iVar7 = FUN_00821b40();
            } while ((&DAT_00c0f074)[iVar4 * 0x17 + iVar7] == 2000);
            if ((&DAT_008e4cd0)[(uint)(ushort)(&DAT_00c0f074)[iVar4 * 0x17 + iVar7] * 0x14] ==
                '\x01') {
              return (uint)(ushort)(&DAT_00c0f074)[iVar4 * 0x17 + iVar7];
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 10);
        }
      }
    }
    else {
      if ((_DAT_00c0bc34 + _DAT_00c0bc38 + _DAT_00c0bc3c) / fVar2 <= fVar1) {
        *param_1 = 0;
        if (DAT_00a4448c != 0xffffffff) {
          return DAT_00a4448c;
        }
        uVar5 = FUN_00611c50(1,0);
        return uVar5;
      }
      cVar3 = thunk_FUN_01563620();
      if ((cVar3 == '\0') && (DAT_00c0fcb4 == '\0')) {
        *param_1 = 0xd;
        uVar5 = FUN_00421980();
        return uVar5;
      }
    }
    uVar5 = 0xffffffff;
  }
  else {
    *param_1 = 0x19;
    uVar5 = (uint)DAT_00c0f240;
    if ((&DAT_008e4cd0)[uVar5 * 0x14] != '\x01') {
      return 0xffffffff;
    }
  }
  return uVar5;
}

