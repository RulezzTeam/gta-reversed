/*
 * Decompiled function
 * Entry address: 0x438ff0
 * Signature: undefined FUN_00438ff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ad3f0 @ 0x4ad3f0 | (global)
 * CALLEE: FUN_004ad830 @ 0x4ad830 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004b35a0 @ 0x4b35a0 | (global)
 * CALLEE: FUN_004b5ac0 @ 0x4b5ac0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ad960 @ 0x4ad960 | (global)
 * CALLEE: FUN_004ad420 @ 0x4ad420 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void FUN_00438ff0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_34 [10];
  undefined1 uStack_2a;
  void *pvStack_28;
  uint uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837520;
  pvStack_c = ExceptionList;
  uStack_68 = 0;
  uStack_6c = 3;
  ExceptionList = &pvStack_c;
  FUN_004ad3f0(0,0x447a0000,0);
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_4 = 0;
  FUN_004ad830(0,DAT_00b7cb84,0,3,0);
  uStack_20 = CONCAT31(uStack_20._1_3_,1);
  uVar2 = FUN_0056e210(0xffffffff);
  cVar1 = FUN_004b35a0(uVar2);
  if (cVar1 == '\0') {
    uStack_2a = 1;
  }
  else {
    uVar4 = 1;
    puVar3 = auStack_34;
    uVar2 = FUN_0056e210(0xffffffff,puVar3,1);
    FUN_004b5ac0(uVar2,puVar3,uVar4);
  }
  FUN_0056e210(0xffffffff);
  FUN_004ab420(&uStack_6c,0);
  uStack_20 = uStack_20 & 0xffffff00;
  FUN_004ad960();
  uStack_20 = 0xffffffff;
  FUN_004ad420();
  ExceptionList = pvStack_28;
  return;
}

