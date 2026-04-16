/*
 * Decompiled function
 * Entry address: 0x5730a0
 * Signature: undefined FUN_005730a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00727240 @ 0x727240 | (global)
 * CALLEE: FUN_00731e90 @ 0x731e90 | (global)
 * CALLEE: thunk_FUN_004037eb @ 0x40e120 | (global)
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007272b0 @ 0x7272b0 | (global)
 * CALLEE: FUN_00727320 @ 0x727320 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * * | undefined
 */

void FUN_005730a0(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  
  if (DAT_00ba8268 != param_1) {
    DAT_00ba8268 = param_1;
    if (param_1 == '\0') {
      iVar1 = FUN_00731850("frontend3");
      if (iVar1 != 0) {
        uVar2 = FUN_00731850("frontend3");
        iVar1 = 2;
        do {
          FUN_00727240();
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_00731e90(uVar2);
        thunk_FUN_004037eb(0x4c000);
        FUN_00407be0();
        FUN_007316a0();
        iVar1 = FUN_00731850("frontend2");
        if (iVar1 == -1) {
          iVar1 = FUN_00731c80("frontend2");
        }
        FUN_007320b0(iVar1,"MODELS/FRONTEN2.TXD");
        FUN_00731a00(iVar1);
        FUN_007319c0(iVar1);
        ppuVar3 = &PTR_s_back2_008cdf90;
        do {
          FUN_007272b0(*ppuVar3,ppuVar3[1]);
          FUN_00727320(3);
          ppuVar3 = ppuVar3 + 2;
        } while ((int)ppuVar3 < 0x8cdfd0);
        FUN_007316b0();
        FUN_00407bf0();
        return;
      }
    }
    uVar2 = FUN_00731850("frontend2");
    iVar1 = 8;
    do {
      FUN_00727240();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00731e90(uVar2);
    thunk_FUN_004037eb(0x6800);
    FUN_00407be0();
    FUN_007316a0();
    iVar1 = FUN_00731850("frontend3");
    if (iVar1 == -1) {
      iVar1 = FUN_00731c80("frontend3");
    }
    FUN_007320b0(iVar1,"MODELS/FRONTEN3.TXD");
    FUN_00731a00(iVar1);
    FUN_007319c0(iVar1);
    ppuVar3 = &PTR_s_back8_top_008cdfd0;
    do {
      FUN_007272b0(*ppuVar3,ppuVar3[1]);
      FUN_00727320(3);
      ppuVar3 = ppuVar3 + 2;
    } while ((int)ppuVar3 < 0x8cdfe0);
    FUN_007316b0();
    FUN_00407bf0();
  }
  return;
}

