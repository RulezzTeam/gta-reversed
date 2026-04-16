/*
 * Decompiled function
 * Entry address: 0x744ae0
 * Signature: undefined FUN_00744ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_007194d0 @ 0x7194d0 | (global)
 * CALLEE: FUN_007194f0 @ 0x7194f0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00744ae0(void)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  puVar2 = (undefined4 *)FUN_007170c0(200,200,200,0xff);
  FUN_00719430(*puVar2);
  FUN_00719490(1);
  FUN_00719380(0x3f000000,0x3f4ccccd);
  FUN_00719590(2);
  puVar2 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar2);
  FUN_007195b0(1);
  FUN_007194d0(0x44200000);
  FUN_007194f0(0);
  FUN_00719610(1);
  iVar3 = 0;
  uVar4 = 0x8c;
  do {
    if ((&DAT_00c8ce68)[iVar3] != 0) {
      FUN_00821bb5(auStack_200,"Trigger: %d",iVar3);
      FUN_00718600(auStack_200,auStack_100);
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_0071a700(0x41f00000,fVar1,auStack_100);
      (&DAT_00c8ce68)[iVar3] = (&DAT_00c8ce68)[iVar3] + -1;
    }
    if ((&DAT_00c8cea8)[iVar3] != 0) {
      FUN_00821bb5(auStack_200,"Trigger: %d",iVar3 + 0x10);
      FUN_00718600(auStack_200,auStack_100);
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_0071a700(0x43200000,fVar1,auStack_100);
      (&DAT_00c8cea8)[iVar3] = (&DAT_00c8cea8)[iVar3] + -1;
    }
    uVar4 = uVar4 + 0xc;
    iVar3 = iVar3 + 1;
  } while (uVar4 < 0x14c);
  iVar3 = 0;
  uVar4 = 0x8c;
  do {
    if ((&DAT_00c8cde8)[iVar3] != 0) {
      FUN_00821bb5(auStack_200,"Trap: %d",iVar3);
      FUN_00718600(auStack_200,auStack_100);
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_0071a700(0x43af0000,fVar1,auStack_100);
      (&DAT_00c8cde8)[iVar3] = (&DAT_00c8cde8)[iVar3] + -1;
    }
    if ((&DAT_00c8ce28)[iVar3] != 0) {
      FUN_00821bb5(auStack_200,"Trap: %d",iVar3 + 0x10);
      FUN_00718600(auStack_200,auStack_100);
      fVar1 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_0071a700(0x43e10000,fVar1,auStack_100);
      (&DAT_00c8ce28)[iVar3] = (&DAT_00c8ce28)[iVar3] + -1;
    }
    uVar4 = uVar4 + 0xc;
    iVar3 = iVar3 + 1;
  } while (uVar4 < 0x14c);
  return;
}

