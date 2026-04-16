/*
 * Decompiled function
 * Entry address: 0x113e610
 * Signature: undefined FUN_0113e610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_00e3c2e0 @ 0xe3c2e0 | (global)
 * CALLEE: FUN_01242d90 @ 0x1242d90 | (global)
 * CALLEE: FUN_0113f160 @ 0x113f160 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: FUN_0113e710 @ 0x113e710 | (global)
 * CALLEE: FUN_0113e740 @ 0x113e740 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0113e610(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int in_ECX;
  undefined4 uStack_3c;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c198b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  FUN_012432b0();
  iStack_18 = FUN_00e3c2e0();
  *(undefined4 *)(in_ECX + 0x74) = 0;
  if (0 < iStack_18) {
    iStack_1c = 0;
    puVar2 = (undefined4 *)FUN_01242d90(auStack_24);
    uStack_14 = *puVar2;
    while( true ) {
      uVar3 = FUN_011696c0(auStack_2c);
      cVar1 = const_iterator__operator__(uVar3);
      if (cVar1 == '\0') break;
      pvVar4 = operator_new(8);
      uStack_8 = 0;
      if (pvVar4 == (void *)0x0) {
        uStack_3c = 0;
      }
      else {
        uStack_3c = FUN_0113e710(in_ECX,uStack_14);
      }
      uStack_8 = 0xffffffff;
      uStack_20 = uStack_3c;
      FUN_0113e740(uStack_3c);
      iStack_1c = iStack_1c + 1;
      FUN_0113f160(auStack_28,0);
    }
  }
  ExceptionList = pvStack_10;
  return *(undefined4 *)(in_ECX + 0x74);
}

