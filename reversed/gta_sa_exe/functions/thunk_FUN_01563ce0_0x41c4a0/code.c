/*
 * Decompiled function
 * Entry address: 0x41c4a0
 * Signature: undefined thunk_FUN_01563ce0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1a50 @ 0x6d1a50 | (global)
 * CALLEE: FUN_006d1aa0 @ 0x6d1aa0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00658ba0 @ 0x658ba0 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01563ce0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte in_IF;
  byte bVar9;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008372bc;
  pvStack_c = ExceptionList;
  iStack_24 = 0;
  uStack_28 = 0;
  iStack_2c = -1;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_006d1a50();
  iStack_24 = 0;
  uStack_28 = 0;
  iStack_2c = -1;
  uVar2 = FUN_006d1aa0(1);
  iStack_24 = 0x60;
  uStack_28 = 0x1563d26;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 0;
  if (iVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    iStack_24 = 0;
    uStack_28 = 0;
    iStack_2c = param_1;
    iStack_2c = FUN_0063c340();
  }
  iStack_24 = 0;
  uStack_28 = 4;
  uStack_4 = 0xffffffff;
  FUN_00681af0();
  iStack_24 = 0x2c;
  uStack_28 = 0x1563d67;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 1;
  if (iVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    iStack_24 = 1;
    iStack_2c = param_1;
    uStack_28 = uVar2;
    iStack_2c = FUN_00658ba0();
  }
  iStack_24 = 0;
  uStack_28 = 3;
  uStack_4 = 0xffffffff;
  FUN_00681af0();
  iStack_24 = 0x60;
  uStack_28 = 0x1563da7;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 2;
  if (iVar3 == 0) {
    iStack_2c = 0;
  }
  else {
    iStack_24 = 0;
    uStack_28 = 0;
    iStack_2c = param_1;
    iStack_2c = FUN_0063c340();
  }
  iStack_24 = 0;
  uStack_28 = 4;
  uStack_4 = 0xffffffff;
  FUN_00681af0();
  iStack_24 = 0x2c;
  uStack_28 = 0x1563de8;
  uVar4 = FUN_0061a5a0();
  bVar5 = 0;
  bVar9 = 0;
  bVar8 = (int)uVar4 < 0;
  bVar7 = uVar4 == 0;
  bVar6 = (POPCOUNT(uVar4 & 0xff) & 1U) == 0;
  uStack_4 = 3;
  if ((bool)bVar7) {
    bVar5 = 0;
    bVar9 = 0;
    iStack_24 = 0;
    bVar8 = 0;
    bVar7 = 1;
    bVar6 = 1;
  }
  else {
    iStack_24 = 0;
    iStack_2c = param_1;
    uStack_28 = uVar1;
    iStack_24 = FUN_00658ba0();
  }
  uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(bVar6 & 1) * 4 | (uint)(bVar5 & 1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  iStack_2c = 0x3c7d482;
  iVar3 = FUN_00cb73e0(&DAT_0155ff44,&iStack_2c);
  iVar3 = iVar3 + iStack_2c;
  LOCK();
  UNLOCK();
  uStack_28 = 3;
  iStack_2c = iStack_24;
  uStack_4 = 0xffffffff;
  iStack_24 = iVar3;
  FUN_00681af0();
  ExceptionList = pvStack_c;
  return;
}

