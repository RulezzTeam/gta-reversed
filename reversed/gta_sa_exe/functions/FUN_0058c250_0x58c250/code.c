/*
 * Decompiled function
 * Entry address: 0x58c250
 * Signature: undefined FUN_0058c250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_007195e0 @ 0x7195e0 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719570 @ 0x719570 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_007193a0 @ 0x7193a0 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

void FUN_0058c250(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  float fVar5;
  
  if (DAT_00bab040 == '\0') {
    return;
  }
  if ((DAT_00baadc0 != '\0') && (cVar3 = thunk_FUN_0156cf30(), cVar3 == '\0')) {
    return;
  }
  if (DAT_00baa448 != 0) {
    DAT_00baa448 = 3;
  }
  if (DAT_00baa930 != 0) {
    DAT_00baa930 = 3;
  }
  FUN_007195c0(0,0);
  puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0x80);
  FUN_007195e0(*puVar4);
  FUN_00719610(0);
  FUN_007195b0(1);
  FUN_00719570(0);
  FUN_00719490(1);
  puVar4 = (undefined4 *)FUN_007170c0(0xe1,0xe1,0xe1,0xff);
  FUN_00719430(*puVar4);
  FUN_00719570(2);
  puVar4 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar4);
  if (DAT_00b6f065 == '\0') {
    if (DAT_00bab214 != '\0') {
      DAT_00bab040 = '\0';
    }
    DAT_00bab214 = 0;
    FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.58,(float)DAT_00c17048 * 0.002232143 * 1.22);
    if (DAT_00a44b66 == '\0') {
      if (DAT_00bab1de == '\0') {
        fVar1 = (float)DAT_00c17044 * 0.0015625;
        FUN_007194e0((((float)DAT_00c17044 - fVar1 * 20.0) - fVar1 * 8.0) -
                     (fVar1 * 140.0 + fVar1 * 8.0));
        fVar5 = (float)DAT_00c17048 * 0.002232143;
        fVar2 = (float)DAT_00c17044 * 0.0015625;
        fVar1 = fVar2 * 140.0 + fVar2 * 8.0;
        fVar5 = ((float)DAT_00c17048 - fVar5 * 105.0) - (fVar5 + fVar5);
        fVar1 = ((((float)DAT_00c17044 - fVar2 * 20.0) - fVar2 * 8.0) - fVar1) * 0.5 + fVar1;
      }
      else {
        FUN_007193a0((float)DAT_00c17044 * 0.0015625 * 0.58 * 0.8,
                     (float)DAT_00c17048 * 0.002232143 * 1.22);
        fVar1 = (float)DAT_00c17044 * 0.0015625;
        FUN_007194e0(((((float)DAT_00c17044 - fVar1 * 20.0) - fVar1 * 8.0) -
                     (fVar1 * 140.0 + fVar1 * 8.0)) * 0.8);
        fVar5 = (float)DAT_00c17048 * 0.002232143;
        fVar2 = (float)DAT_00c17044 * 0.0015625;
        fVar1 = fVar2 * 140.0 + fVar2 * 8.0;
        fVar5 = ((float)DAT_00c17048 - fVar5 * 105.0) - (fVar5 + fVar5);
        fVar1 = fVar2 * 40.0 +
                ((((float)DAT_00c17044 - fVar2 * 20.0) - fVar2 * 8.0) - fVar1) * 0.5 + fVar1;
      }
    }
    else {
      FUN_007194e0((float)DAT_00c17044 * 0.0015625 * (float)DAT_00a44b60);
      fVar1 = (float)DAT_00c17048 * 0.002232143;
      fVar5 = ((float)DAT_00c17048 - fVar1 * 105.0) - (fVar1 + fVar1);
      fVar1 = (float)DAT_00c17044 * 0.0015625 * (float)DAT_00a44b64;
    }
  }
  else {
    DAT_00bab214 = 1;
    if ((DAT_00ba678c == '\0') && (DAT_00b5f851 != '\0')) goto LAB_0058c692;
    FUN_007194e0((float)DAT_00c17044 - (float)DAT_00c17044 * 0.0015625 * 60.0);
    FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.58,(float)DAT_00c17048 * 0.002232143 * 1.2);
    fVar5 = (float)DAT_00c17048 - (float)DAT_00c17048 * 0.002232143 * 80.0;
    fVar1 = (float)(DAT_00c17044 / 2);
  }
  FUN_0071a700(fVar1,fVar5,&DAT_00bab040);
LAB_0058c692:
  FUN_00719570(0);
  return;
}

