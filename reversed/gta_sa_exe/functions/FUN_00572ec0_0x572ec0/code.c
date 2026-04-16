/*
 * Decompiled function
 * Entry address: 0x572ec0
 * Signature: undefined FUN_00572ec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561aa0 @ 0x561aa0 | (global)
 * CALLEE: thunk_FUN_004037eb @ 0x40e120 | (global)
 * CALLEE: FUN_00407be0 @ 0x407be0 | (global)
 * CALLEE: FUN_0053c500 @ 0x53c500 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007272b0 @ 0x7272b0 | (global)
 * CALLEE: FUN_00727320 @ 0x727320 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * CALLEE: FUN_00407bf0 @ 0x407bf0 | (global)
 * CALLEE: FUN_00561b10 @ 0x561b10 | (global)
 * TYPE: undefined * * | undefined
 * TYPE: int | int
 */

void FUN_00572ec0(void)

{
  int iVar1;
  int in_ECX;
  undefined **ppuVar2;
  
  if (*(char *)(in_ECX + 0x15c) == '\0') {
    FUN_00561aa0();
    thunk_FUN_004037eb(0x21000);
    FUN_00407be0();
    FUN_0053c500(0,1);
    FUN_007316a0();
    iVar1 = FUN_00731850("frontend1");
    if (iVar1 == -1) {
      iVar1 = FUN_00731c80("frontend1");
    }
    FUN_007320b0(iVar1,"MODELS\\FRONTEN1.TXD");
    FUN_00731a00(iVar1);
    FUN_007319c0(iVar1);
    ppuVar2 = &PTR_s_arrow_008cdf28;
    do {
      FUN_007272b0(*ppuVar2,ppuVar2[1]);
      FUN_00727320(3);
      ppuVar2 = ppuVar2 + 2;
    } while ((int)ppuVar2 < 0x8cdf90);
    FUN_007316b0();
    FUN_00407bf0();
    thunk_FUN_004037eb(0x3000);
    FUN_00407be0();
    FUN_0053c500(0,1);
    FUN_007316a0();
    iVar1 = FUN_00731850("frontend_pc");
    if (iVar1 == -1) {
      iVar1 = FUN_00731c80("frontend_pc");
    }
    FUN_007320b0(iVar1,"MODELS/FRONTEN_pc.TXD");
    FUN_00731a00(iVar1);
    FUN_007319c0(iVar1);
    ppuVar2 = &PTR_s_mouse_008cdfe0;
    do {
      FUN_007272b0(*ppuVar2,ppuVar2[1]);
      FUN_00727320(3);
      ppuVar2 = ppuVar2 + 2;
    } while ((int)ppuVar2 < 0x8cdff0);
    FUN_007316b0();
    FUN_00407bf0();
    thunk_FUN_004037eb(0x4c000);
    FUN_00407be0();
    FUN_007316a0();
    iVar1 = FUN_00731850("frontend2");
    if (iVar1 == -1) {
      iVar1 = FUN_00731c80("frontend2");
    }
    FUN_007320b0(iVar1,"MODELS\\FRONTEN2.TXD");
    FUN_00731a00(iVar1);
    FUN_007319c0(iVar1);
    ppuVar2 = &PTR_s_back2_008cdf90;
    do {
      FUN_007272b0(*ppuVar2,ppuVar2[1]);
      FUN_00727320(3);
      ppuVar2 = ppuVar2 + 2;
    } while ((int)ppuVar2 < 0x8cdfd0);
    FUN_007316b0();
    FUN_00407bf0();
    *(undefined1 *)(in_ECX + 0x15c) = 1;
    FUN_00561b10();
    return;
  }
  return;
}

