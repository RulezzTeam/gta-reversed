/*
 * Decompiled function
 * Entry address: 0x58a160
 * Signature: undefined FUN_0058a160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00728350 @ 0x728350 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float[2] | float[2
 */

void FUN_0058a160(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  float fVar4;
  float fVar5;
  float afStack_1c [2];
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  fStack_10 = (float)DAT_00c17044 * 0.0015625 * 54.0;
  afStack_1c[0] = (float)DAT_00c17048 * 0.002232143;
  fStack_14 = ((float)DAT_00c17048 - afStack_1c[0] * 104.0) - afStack_1c[0] * 85.0;
  fStack_8 = (float)DAT_00c17044 * 0.0015625 * 64.0 + fStack_10;
  fStack_c = afStack_1c[0] * 64.0 + fStack_14;
  fStack_4 = fStack_14;
  uVar1 = FUN_007170c0(0xff,0xff,0xff,0xff);
  FUN_00728350(&fStack_10,uVar1);
  FUN_007195c0(0,0);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.3,(float)DAT_00c17048 * 0.002232143 * 0.7);
  FUN_00719610(0);
  FUN_007194e0((float)DAT_00c17044);
  FUN_007195b0(1);
  FUN_00719590(1);
  puVar2 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar2);
  FUN_00719490(2);
  puVar2 = (undefined4 *)FUN_0058fea0(afStack_1c,4);
  FUN_00719430(*puVar2);
  fVar5 = (float)DAT_00c17048;
  pcVar3 = "FEC_TSK";
  fVar4 = fVar5 * 0.002232143;
  afStack_1c[0] = (float)DAT_00c17044 * 0.0015625;
  uVar1 = FUN_006a0050("FEC_TSK",fVar4,fVar5);
  FUN_0071a700(fVar5 * 54.0 + fVar5 * 64.0 * 0.5,
               ((float)pcVar3 * 64.0 + ((fVar4 - (float)pcVar3 * 104.0) - (float)pcVar3 * 85.0)) -
               ((float)pcVar3 + (float)pcVar3),uVar1);
  return;
}

