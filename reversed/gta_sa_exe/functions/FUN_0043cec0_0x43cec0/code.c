/*
 * Decompiled function
 * Entry address: 0x43cec0
 * Signature: undefined FUN_0043cec0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069f2b0 @ 0x69f2b0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00588b60 @ 0x588b60 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * CALLEE: FUN_006a0050 @ 0x6a0050 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float10 | float10
 */

void FUN_0043cec0(void)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStack_4 [4];
  
  if (DAT_00a43088 == '\x01') {
    return;
  }
  switch(DAT_0096a704) {
  case 1:
  case 4:
    break;
  case 2:
    if ((DAT_00969a4a != '\0') && ((uint)(DAT_00b7cb84 - DAT_0096a6e0) < 5000)) {
      uVar4 = FUN_006a0050("KILLPA",3000,0);
      FUN_0069f2b0(uVar4);
    }
  default:
    return;
  }
  if (DAT_00969a4a == '\0') {
    bVar5 = (uint)(DAT_00b7cb84 - DAT_0096a6e0) < 8000;
  }
  else {
    if ((uint)(DAT_00b7cb84 - DAT_0096a6e0) < 3000) goto LAB_0043cf2e;
    bVar5 = (uint)(DAT_00b7cb84 - DAT_0096a6e0) < 11000;
  }
  if ((bVar5) && (DAT_0096a6d0 != 0)) {
    FUN_0069f2b0(DAT_0096a6d0,3000,0);
  }
LAB_0043cf2e:
  FUN_007195b0(1);
  FUN_007195c0(0,0);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.5,(float)DAT_00c17048 * 0.002232143);
  FUN_00719610(2);
  FUN_007194f0(0);
  FUN_00719490(2);
  FUN_007194d0((float)DAT_00c17044 * 0.0015625 * 640.0);
  FUN_00719590(2);
  puVar2 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar2);
  puVar2 = (undefined4 *)FUN_0058fea0(auStack_4,4);
  FUN_00719430(*puVar2);
  fVar6 = (float10)FUN_00588b60(DAT_00b7cd74,(float)DAT_00c17048 * 0.002232143 * 148.0,0xc,0xc);
  fVar6 = (float10)FUN_00588b60(1,(float)fVar6);
  fVar7 = (float)fVar6;
  fVar6 = (float10)FUN_00588b60(DAT_00b7cd74,
                                (float)DAT_00c17048 * 0.002232143 * 20.0 +
                                (float)DAT_00c17048 * 0.002232143 * 148.0,0xc,0xc,fVar7);
  fVar6 = (float10)FUN_00588b60(1,(float)fVar6);
  fVar8 = (float)fVar6;
  if (DAT_00b7cf28 != 0) {
    fVar1 = (float)DAT_00c17048 * 0.002232143 * 72.0;
    fVar7 = fVar7 + fVar1;
    fVar8 = fVar1 + fVar8;
  }
  if (-1 < DAT_0096a6e8) {
    uVar3 = (DAT_0096a6e8 - DAT_00b7cb84) + DAT_0096a6e0;
    FUN_00821bb5(s__00b71670,"%d:%02d",uVar3 / 60000,(int)(((ulonglong)uVar3 % 60000) / 1000));
    FUN_00718600(s__00b71670,&DAT_00c1b100);
    if ((4000 < uVar3) || (((byte)DAT_00b7cb4c & 1) != 0)) {
      FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,fVar7,&DAT_00c1b100)
      ;
    }
  }
  FUN_00821bb5(s__00b71670,&DAT_00859508,((int)DAT_0096a6ec < 0) - 1 & DAT_0096a6ec,fVar7,fVar8);
  FUN_00718600(s__00b71670,&DAT_00c1b100);
  FUN_0071a700((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 32.0,fVar8,&DAT_00c1b100);
  return;
}

