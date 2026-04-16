/*
 * Decompiled function
 * Entry address: 0x45c210
 * Signature: undefined FUN_0045c210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_0045c210(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if ((DAT_00a43088 != '\0') &&
     (uVar1 = DAT_00a43240 + 1, DAT_00a43240 = uVar1 & 0xffff, (uVar1 & 0x20) != 0)) {
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 1.5,(float)DAT_00c17048 * 0.002232143 * 1.5);
    FUN_00719610(1);
    FUN_007195c0(0,0);
    FUN_007194e0((float)(DAT_00c17044 + -0x14));
    FUN_007195b0(1);
    puVar2 = (undefined4 *)FUN_007170c0(0xff,0xff,200,200);
    FUN_00719430(*puVar2);
    FUN_00719490(1);
    if (DAT_00a43088 == '\x01') {
      uVar3 = FUN_006a0050("REPLAY");
      FUN_0071a700((float)(DAT_00c17044 / 10),(float)(DAT_00c17048 / 0xf),uVar3);
    }
  }
  return;
}

