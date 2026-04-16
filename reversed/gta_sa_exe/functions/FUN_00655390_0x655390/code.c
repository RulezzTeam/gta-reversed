/*
 * Decompiled function
 * Entry address: 0x655390
 * Signature: undefined FUN_00655390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0061a900 @ 0x61a900 | (global)
 * CALLEE: FUN_0067a030 @ 0x67a030 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 */

undefined4 * FUN_00655390(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00843776;
  pvStack_c = ExceptionList;
  if (param_1 == 0xd3) {
    ExceptionList = &pvStack_c;
    iVar2 = FUN_0061a5a0(0x14);
    uStack_4 = 0;
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_0067a030(0);
      ExceptionList = pvStack_c;
      return puVar1;
    }
  }
  else if (param_1 == 0x19b) {
    ExceptionList = &pvStack_c;
    puVar1 = (undefined4 *)FUN_0061a5a0(0x20);
    uStack_4 = 1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0061a900(0,0x26,0x40800000,0x19b,"HitWall",0);
      *puVar1 = &PTR_FUN_0086f1a0;
      ExceptionList = pvStack_c;
      return puVar1;
    }
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}

