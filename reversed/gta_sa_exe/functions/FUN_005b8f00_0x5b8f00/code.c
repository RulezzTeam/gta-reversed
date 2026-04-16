/*
 * Decompiled function
 * Entry address: 0x5b8f00
 * Signature: undefined FUN_005b8f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005b6890 @ 0x5b6890 | (global)
 * CALLEE: FUN_00590d00 @ 0x590d00 | (global)
 * CALLEE: FUN_005b65a0 @ 0x5b65a0 | (global)
 * CALLEE: FUN_004c8780 @ 0x4c8780 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007f39f0 @ 0x7f39f0 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005b8340 @ 0x5b8340 | (global)
 * CALLEE: FUN_005d5bc0 @ 0x5d5bc0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xc8800c | DAT_00c8800c | read | type:— | value:../../data/globals/DAT_00c8800c/code.c | xrefs:../../data/globals/DAT_00c8800c/references.md
 */

void FUN_005b8f00(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d55b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005b6890();
  FUN_00590d00();
  FUN_005b65a0();
  FUN_00590d00();
  FUN_004c8780();
  FUN_00590d00();
  iVar1 = FUN_00731850("vehicle");
  if (iVar1 == -1) {
    iVar1 = FUN_00731c80("vehicle");
  }
  FUN_007320b0(iVar1,"MODELS\\GENERIC\\VEHICLE.TXD");
  FUN_00731a00(iVar1);
  if (iVar1 != -1) {
    if (*(char *)(iVar1 + DAT_00c8800c[1]) < '\0') {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(*DAT_00c8800c + iVar1 * 0xc);
    }
    DAT_00b4e688 = *puVar2;
  }
  DAT_00b4e68c = FUN_007f39f0(DAT_00b4e688,"vehiclelights128");
  DAT_00b4e690 = FUN_007f39f0(DAT_00b4e688,"vehiclelightson128");
  FUN_00590d00();
  pvVar3 = operator_new(0x14);
  uStack_4 = 0;
  if (pvVar3 == (void *)0x0) {
    DAT_00b4e680 = 0;
  }
  else {
    DAT_00b4e680 = FUN_005b8340(0x32,"VehicleStruct");
  }
  uStack_4 = 0xffffffff;
  FUN_005d5bc0(pvVar3);
  ExceptionList = pvStack_c;
  return;
}

