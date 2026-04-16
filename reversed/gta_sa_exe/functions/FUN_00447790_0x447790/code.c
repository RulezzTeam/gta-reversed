/*
 * Decompiled function
 * Entry address: 0x447790
 * Signature: undefined FUN_00447790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0069de90 @ 0x69de90 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00447790(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_4 [4];
  
  if ((DAT_00b7cb84 < DAT_0096c020) || (DAT_0096c01c <= DAT_00b7cb84)) {
    DAT_0096c014 = 0;
    return;
  }
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.5,(float)DAT_00c17048 * 0.002232143 * 1.4);
  FUN_007195b0(1);
  FUN_007195c0(0,0);
  FUN_007194e0((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 230.0);
  FUN_00719610(0);
  FUN_00719490(2);
  puVar1 = (undefined4 *)FUN_0058fea0(auStack_4,3);
  FUN_00719430(*puVar1);
  FUN_00719590(2);
  puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar1);
  if (-1 < DAT_0096c00c) {
    uVar2 = FUN_006a0050(&DAT_0096c014);
    FUN_0069de90(uVar2,DAT_0096c010,DAT_0096c00c,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                 &DAT_00c1b100);
    FUN_0071a700((float)(DAT_00c17044 / 2),(float)DAT_00c17048 * 0.002232143 * 155.0,&DAT_00c1b100);
    return;
  }
  if (-1 < DAT_0096c010) {
    uVar2 = FUN_006a0050(&DAT_0096c014);
    FUN_0069de90(uVar2,DAT_0096c010,0xffffffff,0xffffffff,0xffffffff,0xffffffff,0xffffffff,
                 &DAT_00c1b100);
    FUN_0071a700((float)(DAT_00c17044 / 2),(float)DAT_00c17048 * 0.002232143 * 155.0,&DAT_00c1b100);
    return;
  }
  uVar2 = FUN_006a0050(&DAT_0096c014);
  FUN_0071a700((float)(DAT_00c17044 / 2),(float)DAT_00c17048 * 0.002232143 * 155.0,uVar2);
  return;
}

