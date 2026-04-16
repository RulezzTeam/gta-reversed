/*
 * Decompiled function
 * Entry address: 0x550f10
 * Signature: undefined FUN_00550f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00550180 @ 0x550180 | (global)
 * CALLEE: FUN_00550250 @ 0x550250 | (global)
 * CALLEE: FUN_00550320 @ 0x550320 | (global)
 * CALLEE: FUN_005503f0 @ 0x5503f0 | (global)
 * CALLEE: FUN_005504c0 @ 0x5504c0 | (global)
 * CALLEE: FUN_00550570 @ 0x550570 | (global)
 * CALLEE: FUN_00550640 @ 0x550640 | (global)
 * CALLEE: FUN_005506f0 @ 0x5506f0 | (global)
 * CALLEE: FUN_005507c0 @ 0x5507c0 | (global)
 * CALLEE: FUN_00550890 @ 0x550890 | (global)
 * CALLEE: FUN_00550960 @ 0x550960 | (global)
 * CALLEE: FUN_00550a30 @ 0x550a30 | (global)
 * CALLEE: FUN_00550b00 @ 0x550b00 | (global)
 * CALLEE: FUN_00550bd0 @ 0x550bd0 | (global)
 * CALLEE: FUN_00550ca0 @ 0x550ca0 | (global)
 * CALLEE: FUN_00550d70 @ 0x550d70 | (global)
 * CALLEE: FUN_00550e40 @ 0x550e40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

void FUN_00550f10(void)

{
  void *pvVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083cc0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0;
  if (pvVar1 == (void *)0x0) {
    DAT_00b74484 = 0;
  }
  else {
    DAT_00b74484 = FUN_00550180(70000,"PtrNode Single");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 1;
  if (pvVar1 == (void *)0x0) {
    DAT_00b74488 = 0;
  }
  else {
    DAT_00b74488 = FUN_00550250(0xc80,"PtrNode Double");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 2;
  if (pvVar1 == (void *)0x0) {
    DAT_00b7448c = 0;
  }
  else {
    DAT_00b7448c = FUN_00550320(500,"EntryInfoNode");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 3;
  if (pvVar1 == (void *)0x0) {
    DAT_00b74490 = 0;
  }
  else {
    DAT_00b74490 = FUN_005503f0(0x8c,&DAT_00863ce8);
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 4;
  if (pvVar1 == (void *)0x0) {
    DAT_00b74494 = 0;
  }
  else {
    DAT_00b74494 = FUN_005504c0(0x6e,"Vehicles");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 5;
  if (pvVar1 == (void *)0x0) {
    DAT_00b74498 = 0;
  }
  else {
    DAT_00b74498 = FUN_00550570(13000,"Buildings");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 6;
  if (pvVar1 == (void *)0x0) {
    DAT_00b7449c = 0;
  }
  else {
    DAT_00b7449c = FUN_00550640(0x15e,"Objects");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 7;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744a0 = 0;
  }
  else {
    DAT_00b744a0 = FUN_005506f0(0x9c4,"Dummys");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 8;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744a4 = 0;
  }
  else {
    DAT_00b744a4 = FUN_005507c0(0x27a6,"ColModel");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 9;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744a8 = 0;
  }
  else {
    DAT_00b744a8 = FUN_00550890(500,&DAT_00863cac);
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 10;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744ac = 0;
  }
  else {
    DAT_00b744ac = FUN_00550960(200,"Event");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0xb;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744b0 = 0;
  }
  else {
    DAT_00b744b0 = FUN_00550a30(0x40,"PointRoute");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0xc;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744b4 = 0;
  }
  else {
    DAT_00b744b4 = FUN_00550b00(0x20,"PatrolRoute");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0xd;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744b8 = 0;
  }
  else {
    DAT_00b744b8 = FUN_00550bd0(0x40,"NodeRoute");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0xe;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744bc = 0;
  }
  else {
    DAT_00b744bc = FUN_00550ca0(0x10,"TaskAllocator");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0xf;
  if (pvVar1 == (void *)0x0) {
    DAT_00b744c0 = 0;
  }
  else {
    DAT_00b744c0 = FUN_00550d70(0x8c,"PedIntelligence");
  }
  uStack_4 = 0xffffffff;
  pvVar1 = operator_new(0x14);
  uStack_4 = 0x10;
  if (pvVar1 != (void *)0x0) {
    DAT_00b744c4 = FUN_00550e40(0x40,"PedAttractors");
    ExceptionList = pvStack_c;
    return;
  }
  DAT_00b744c4 = 0;
  ExceptionList = pvStack_c;
  return;
}

