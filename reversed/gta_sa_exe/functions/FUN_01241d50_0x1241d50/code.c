/*
 * Decompiled function
 * Entry address: 0x1241d50
 * Signature: undefined FUN_01241d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01242df0 @ 0x1242df0 | (global)
 * CALLEE: FUN_012431c0 @ 0x12431c0 | (global)
 * CALLEE: FUN_01241ef0 @ 0x1241ef0 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: FUN_012433a0 @ 0x12433a0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: FUN_01243380 @ 0x1243380 | (global)
 * CALLEE: FUN_01243070 @ 0x1243070 | (global)
 * CALLEE: FUN_012363d0 @ 0x12363d0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_01241d50(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_178 [48];
  undefined4 uStack_148;
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [120];
  undefined1 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [60];
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012e659e;
  pvStack_10 = ExceptionList;
  puStack_140 = (undefined1 *)0x1241d7d;
  ExceptionList = &pvStack_10;
  FUN_012432b0();
  puStack_140 = (undefined1 *)0x0;
  puStack_144 = (undefined1 *)0x1241d8a;
  FUN_01242df0();
  uStack_8 = 0;
  puStack_140 = (undefined1 *)0x1241dae;
  puStack_140 = (undefined1 *)FUN_012431c0();
  puStack_144 = (undefined1 *)0x1241db7;
  FUN_01242df0();
  uStack_8 = CONCAT31(uStack_8._1_3_,2);
  puStack_140 = (undefined1 *)0x1241dc6;
  FUN_01241ef0();
  puStack_140 = auStack_90;
  puStack_144 = (undefined1 *)0x1241dd5;
  puVar2 = (undefined4 *)FUN_01242b50();
  uStack_14 = *puVar2;
  while( true ) {
    puStack_140 = auStack_98;
    puStack_144 = (undefined1 *)0x1241dfc;
    puStack_140 = (undefined1 *)FUN_011696c0();
    puStack_144 = (undefined1 *)0x1241e05;
    cVar1 = const_iterator__operator__();
    if (cVar1 == '\0') break;
    puStack_140 = (undefined1 *)0x1241e18;
    piVar3 = (int *)FUN_01243380();
    puStack_140 = (undefined1 *)0x1241e22;
    iVar4 = FUN_012431c0();
    if (iVar4 < *piVar3) {
      puStack_140 = (undefined1 *)0x1241e2e;
      puVar2 = (undefined4 *)FUN_01243380();
      puStack_140 = (undefined1 *)*puVar2;
      puStack_144 = (undefined1 *)0x1241e3c;
      FUN_01242df0();
      uStack_8._0_1_ = 3;
      puStack_140 = (undefined1 *)0x1241e5d;
      uVar5 = FUN_012431c0();
      puStack_9c = auStack_178;
      FUN_01242df0(uVar5);
      FUN_01243070(auStack_114);
      puStack_140 = (undefined1 *)0x1241e94;
      FUN_01241ef0();
      uStack_8 = CONCAT31(uStack_8._1_3_,2);
      puStack_140 = (undefined1 *)0x1241ea3;
      FUN_01241ef0();
    }
    puStack_140 = (undefined1 *)0x0;
    puStack_144 = auStack_94;
    uStack_148 = 0x1241ded;
    FUN_012433a0();
  }
  puStack_140 = auStack_50;
  puStack_144 = auStack_118;
  uStack_148 = 0x1241ebe;
  FUN_012363d0();
  uStack_8 = 0xffffffff;
  uStack_148 = 0x1241ed4;
  FUN_01241ef0();
  ExceptionList = pvStack_10;
  return 1;
}

