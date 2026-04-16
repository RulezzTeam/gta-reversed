/*
 * Decompiled function
 * Entry address: 0x574010
 * Signature: undefined FUN_00574010(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00573ee0 @ 0x573ee0 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a5e0 @ 0x71a5e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: __stricmp @ 0x8229b6 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: short | short
 */

void FUN_00574010(char *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_ESI;
  float fVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_007195c0(0,0);
  FUN_007195b0(1);
  FUN_00719490(1);
  FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 430.0);
  FUN_00719610(0);
  puVar2 = (undefined4 *)FUN_0058fea0(&fStack_14,4);
  FUN_00719430(*puVar2);
  FUN_00719570(0);
  if (DAT_00c17048 == 0x1c0) {
    fStack_18 = 1.0;
  }
  else {
    fStack_18 = (float)DAT_00c17048 * 0.002232143;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_14 = 0.56;
  }
  else {
    fStack_14 = (float)DAT_00c17044 * 0.000875;
  }
  FUN_00719380(fStack_14,fStack_18);
  if (DAT_00c17048 == 0x1c0) {
    fStack_c = 165.0;
  }
  else {
    fStack_c = (float)DAT_00c17048 * 0.36830357;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_8 = 95.0;
  }
  else {
    fStack_8 = (float)DAT_00c17044 * 0.1484375;
  }
  if (DAT_00c17048 == 0x1c0) {
    fStack_4 = 125.0;
  }
  else {
    fStack_4 = (float)DAT_00c17048 * 0.27901787;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_10 = 95.0;
  }
  else {
    fStack_10 = (float)DAT_00c17044 * 0.1484375;
  }
  fStack_8 = (float)DAT_00c17044 - fStack_8;
  fStack_c = (float)DAT_00c17048 - fStack_c;
  puVar2 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00573ee0(&fStack_10,0,0,*puVar2,0,1);
  if (DAT_00c17048 == 0x1c0) {
    fStack_14 = 135.0;
  }
  else {
    fStack_14 = (float)DAT_00c17048 * 0.3013393;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_18 = 320.0;
  }
  else {
    fStack_18 = (float)DAT_00c17044 * 0.5;
  }
  uVar3 = FUN_006a0050(param_1);
  sVar1 = FUN_0071a5e0(unaff_ESI,fStack_18,uVar3);
  if (sVar1 < 2) {
    FUN_00821b40();
  }
  else {
    FUN_00821b40();
  }
  uVar3 = FUN_006a0050(param_1);
  if ((DAT_00c1b362 == '\0') &&
     ((((iVar4 = __stricmp("NOCD",param_1), iVar4 != 0 ||
        (iVar4 = __stricmp("OPENCD",param_1), iVar4 != 0)) ||
       (iVar4 = __stricmp("WRONGCD",param_1), iVar4 != 0)) ||
      (iVar4 = __stricmp("CDERROR",param_1), iVar4 != 0)))) {
    FUN_00718600(&DAT_00c1b36c,uVar3);
  }
  if (DAT_00c17044 == 0x280) {
    fVar5 = 320.0;
  }
  else {
    fVar5 = (float)DAT_00c17044 * 0.5;
  }
  FUN_0071a700(fVar5,(float)(int)fStack_4,uVar3);
  return;
}

