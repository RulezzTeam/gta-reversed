/*
 * Decompiled function
 * Entry address: 0x5da020
 * Signature: undefined FUN_005da020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005d9f80 @ 0x5d9f80 | (global)
 * CALLEE: FUN_005d8980 @ 0x5d8980 | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_005d9060 @ 0x5d9060 | (global)
 * CALLEE: FUN_005d91b0 @ 0x5d91b0 | (global)
 * CALLEE: FUN_005d9300 @ 0x5d9300 | (global)
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_005da020(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083d751;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  DAT_00c02d24 = FUN_005d9f80();
  if (DAT_00c02d24 != 0) {
    iVar1 = FUN_005d8980();
    if (iVar1 != 0) {
      puVar3 = &DAT_00c02cb0;
      for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      pvVar2 = operator_new(0x14);
      uStack_4 = 0;
      if (pvVar2 == (void *)0x0) {
        DAT_00c02d28 = 0;
      }
      else {
        DAT_00c02d28 = FUN_005d9060(0x1000,"CustomEnvMapPipeMatDataPool");
      }
      uStack_4 = 0xffffffff;
      pvVar2 = operator_new(0x14);
      uStack_4 = 1;
      if (pvVar2 == (void *)0x0) {
        DAT_00c02d2c = 0;
      }
      else {
        DAT_00c02d2c = FUN_005d91b0(0x400,"CustomEnvMapPipeAtmDataPool");
      }
      uStack_4 = 0xffffffff;
      pvVar2 = operator_new(0x14);
      uStack_4 = 2;
      if (pvVar2 == (void *)0x0) {
        DAT_00c02d30 = 0;
      }
      else {
        DAT_00c02d30 = FUN_005d9300(0x1000,"CustomSpecMapPipeMaterialDataPool");
      }
      ExceptionList = pvStack_c;
      return 1;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

