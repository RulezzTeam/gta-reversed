/*
 * Decompiled function
 * Entry address: 0x41c600
 * Signature: undefined thunk_FUN_01568c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1a50 @ 0x6d1a50 | (global)
 * CALLEE: FUN_006d1aa0 @ 0x6d1aa0 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0063c340 @ 0x63c340 | (global)
 * CALLEE: FUN_00681af0 @ 0x681af0 | (global)
 * CALLEE: FUN_00659310 @ 0x659310 | (global)
 * CALLEE: FUN_00cb73e0 @ 0xcb73e0 | (global)
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: int | int
 */

void thunk_FUN_01568c10(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte in_TF;
  byte in_IF;
  byte bVar10;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_28;
  undefined4 uStack_24;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008372fc;
  pvStack_c = ExceptionList;
  uStack_24 = 0;
  uStack_28 = 0;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_006d1a50(0xffffffff);
  uStack_24 = 0;
  uStack_28 = 0;
  uVar2 = FUN_006d1aa0(0,0xffffffff);
  uStack_24 = 0x60;
  uStack_28 = 0x1568c56;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 0;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_24 = 0;
    uStack_28 = 0;
    uVar4 = FUN_0063c340(param_1);
  }
  uStack_24 = 0;
  uStack_28 = 4;
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar4);
  uStack_24 = 0x1c;
  uStack_28 = 0x1568c97;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 1;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_24 = 1;
    uStack_28 = uVar2;
    uVar4 = FUN_00659310(param_1);
  }
  uStack_24 = 0;
  uStack_28 = 3;
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar4);
  uStack_24 = 0x60;
  uStack_28 = 0x1568cd7;
  iVar3 = FUN_0061a5a0();
  uStack_4 = 2;
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uStack_24 = 0;
    uStack_28 = 0;
    uVar4 = FUN_0063c340(param_1);
  }
  uStack_24 = 0;
  uStack_28 = 4;
  uStack_4 = 0xffffffff;
  FUN_00681af0(uVar4);
  uStack_24 = 0x1c;
  uStack_28 = 0x1568d18;
  uVar2 = FUN_0061a5a0();
  bVar6 = 0;
  bVar10 = 0;
  bVar9 = (int)uVar2 < 0;
  bVar8 = uVar2 == 0;
  bVar7 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  uStack_4 = 3;
  if ((bool)bVar8) {
    bVar6 = 0;
    bVar10 = 0;
    uStack_24 = 0;
    bVar9 = 0;
    bVar8 = 1;
    bVar7 = 1;
  }
  else {
    uStack_24 = 0;
    uStack_28 = uVar1;
    uStack_24 = FUN_00659310(param_1);
  }
  uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar10 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(bVar9 & 1) * 0x80 | (uint)(bVar8 & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar5 = FUN_00cb73e0(&DAT_0155ffa4,&uStack_28);
  uVar4 = uStack_24;
  LOCK();
  UNLOCK();
  uStack_28 = 3;
  uStack_4 = 0xffffffff;
  uStack_24 = uVar5;
  FUN_00681af0(uVar4);
  ExceptionList = pvStack_c;
  return;
}

