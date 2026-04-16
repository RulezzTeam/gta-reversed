/*
 * Decompiled function
 * Entry address: 0x632270
 * Signature: undefined FUN_00632270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ee190 @ 0x5ee190 | (global)
 * CALLEE: FUN_005ec850 @ 0x5ec850 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_0061a3d0 @ 0x61a3d0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00632270(void)

{
  undefined4 *in_ECX;
  int iVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_00840658;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *in_ECX = &PTR_FUN_0086e0d8;
  iVar1 = in_ECX[6];
  uStack_4 = 0;
  if ((iVar1 != 0) && (iVar2 = in_ECX[5], iVar2 != 0)) {
    FUN_005ee190(iVar1,iVar2);
    FUN_005ec850(iVar1,iVar2);
  }
  if (in_ECX[4] != 0) {
    FUN_00571a00(in_ECX + 4);
  }
  uStack_4 = 0xffffffff;
  FUN_0061a3d0();
  ExceptionList = pvStack_c;
  return;
}

