/*
 * Decompiled function
 * Entry address: 0x578f50
 * Signature: undefined FUN_00578f50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * CALLEE: FUN_0071a620 @ 0x71a620 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: thunk_FUN_00409737 @ 0x727b60 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * TYPE: char * | char
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_00578f50(float param_1,float param_2,char *param_3,undefined4 param_4,char *param_5,
                 float param_6)

{
  float fVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  float fVar6;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  fVar6 = param_1 + (float)param_3;
  fStack_10 = 1e+06;
  uStack_4 = 0x49742400;
  fStack_8 = -1e+06;
  uStack_c = 0xc9742400;
  FUN_007194d0(fVar6 - (float)DAT_00c17044 * 0.0015625 * 10.0);
  fStack_14 = param_1 - (float)param_3;
  FUN_007194f0((float)DAT_00c17044 * 0.0015625 * 10.0 + fStack_14);
  fVar1 = (float)DAT_00c17044 * 0.0015625 * 10.0;
  FUN_007194e0((float)param_3 - (fVar1 + fVar1));
  FUN_00719490(1);
  uVar5 = param_6;
  FUN_00719610(param_6);
  if (DAT_00c17048 == 0x1c0) {
    param_6 = 1.0;
  }
  else {
    param_6 = (float)DAT_00c17048 * 0.002232143;
  }
  if (DAT_00c17044 == 0x280) {
    fStack_1c = 0.7;
  }
  else {
    fStack_1c = (float)DAT_00c17044 * 0.00109375;
  }
  FUN_00719380(fStack_1c,param_6);
  pcVar2 = param_5;
  uVar3 = FUN_006a0050(param_5);
  FUN_0071a620(&fStack_14,unaff_retaddr,param_1,uVar3);
  fStack_14 = fStack_14 - 4.0;
  if (DAT_00c17048 == 0x1c0) {
    fVar1 = 22.0;
  }
  else {
    fVar1 = (float)DAT_00c17048 * 0.04910714;
  }
  fStack_8 = fVar1 + fStack_8;
  uVar3 = FUN_007170c0(0,0,0,0xbe);
  thunk_FUN_00409737(&fStack_14,uVar3);
  puVar4 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar4);
  puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar4);
  FUN_00719590(2);
  FUN_00719610(1);
  FUN_00719490(0);
  FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 1.1,(float)DAT_00c17048 * 0.002232143 * 1.4);
  FUN_007194d0(uStack_c);
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    uVar3 = FUN_006a0050(param_3);
    FUN_0071a700((float)DAT_00c17044 * 0.0015625 * 20.0 + fStack_14,
                 fStack_10 - (float)DAT_00c17048 * 0.002232143 * 16.0,uVar3);
  }
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    FUN_007194d0(fStack_1c - (float)DAT_00c17044 * 0.0015625 * 10.0);
    FUN_007194f0((float)DAT_00c17044 * 0.0015625 * 10.0 + fVar6);
    fVar6 = (float)DAT_00c17044 * 0.0015625 * 10.0;
    FUN_007194e0(param_2 - (fVar6 + fVar6));
    FUN_00719490(1);
    FUN_00719610(uVar5);
    if (DAT_00c17048 == 0x1c0) {
      param_2 = 1.0;
    }
    else {
      param_2 = (float)DAT_00c17048 * 0.002232143;
    }
    if (DAT_00c17044 == 0x280) {
      fVar6 = 0.7;
    }
    else {
      fVar6 = (float)DAT_00c17044 * 0.00109375;
    }
    FUN_00719380(fVar6,param_2);
    puVar4 = (undefined4 *)FUN_0058fea0(&param_2,3);
    FUN_00719430(*puVar4);
    FUN_00719570(2);
    puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
    FUN_00719510(*puVar4);
    uVar5 = FUN_006a0050(pcVar2);
    FUN_0071a700(unaff_retaddr,(float)DAT_00c17048 * 0.002232143 * 15.0 + fVar6,uVar5);
  }
  return;
}

