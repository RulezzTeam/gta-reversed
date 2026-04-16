/*
 * Decompiled function
 * Entry address: 0x5ba690
 * Signature: undefined FUN_005ba690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00731c80 @ 0x731c80 | (global)
 * CALLEE: FUN_007320b0 @ 0x7320b0 | (global)
 * CALLEE: FUN_00731a00 @ 0x731a00 | (global)
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007272b0 @ 0x7272b0 | (global)
 * CALLEE: FUN_007187c0 @ 0x7187c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719400 @ 0x719400 | (global)
 * CALLEE: FUN_00719420 @ 0x719420 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719600 @ 0x719600 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195e0 @ 0x7195e0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719500 @ 0x719500 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_005ba690(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_00731c80("fonts");
  FUN_007320b0(uVar1,"MODELS\\FONTS.TXD");
  FUN_00731a00(uVar1);
  FUN_007316a0();
  FUN_007319c0(uVar1);
  FUN_007272b0("font2","font2m");
  FUN_007272b0("font1","font1m");
  FUN_007187c0();
  FUN_00719380(0x3f800000,0x3f800000);
  FUN_00719400((float)DAT_00c17044,0);
  FUN_00719420(0);
  puVar2 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0);
  FUN_00719430(*puVar2);
  FUN_00719610(1);
  FUN_00719600(0);
  FUN_007194d0((float)DAT_00c17044);
  FUN_007194e0((float)DAT_00c17044);
  FUN_007195c0(0,0);
  puVar2 = (undefined4 *)FUN_007170c0(0x80,0x80,0x80,0x80);
  FUN_007195e0(*puVar2);
  FUN_007195b0(1);
  FUN_00719490(0);
  FUN_007194f0(0);
  FUN_00719500(0x437f0000);
  FUN_00719570(0);
  FUN_007316b0();
  uVar1 = FUN_00731c80("ps2btns");
  FUN_007320b0(uVar1,"MODELS\\PCBTNS.TXD");
  FUN_00731a00(uVar1);
  FUN_007316a0();
  FUN_007319c0(uVar1);
  FUN_007272b0(&DAT_0086a604,&DAT_0086a608);
  FUN_007272b0(&DAT_0086a5f4,"downA");
  FUN_007272b0(&DAT_0086a5e4,"leftA");
  FUN_007272b0("right","rightA");
  FUN_007316b0();
  return;
}

