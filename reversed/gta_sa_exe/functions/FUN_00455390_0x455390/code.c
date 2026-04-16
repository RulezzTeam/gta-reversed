/*
 * Decompiled function
 * Entry address: 0x455390
 * Signature: undefined FUN_00455390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506ea0 @ 0x506ea0 | (global)
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * CALLEE: thunk_FUN_0156cc60 @ 0x447b80 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: float10 | float10
 */

void FUN_00455390(void)

{
  undefined4 uVar1;
  float10 fVar2;
  float fVar3;
  
  FUN_00506ea0(0xd,0,0x3f800000);
  FUN_0055c180(0xf1,0x3f800000);
  fVar2 = (float10)FUN_00558e40(0xf2);
  FUN_0055c180(0xe9,(float)((float10)1000.0 / fVar2));
  DAT_00b7ce50 = DAT_00b7ce50 + 100;
  fVar2 = (float10)FUN_00558e40(0xf1);
  fVar3 = (float)fVar2;
  fVar2 = (float10)FUN_00558e40(0xf2);
  if (fVar2 == (float10)fVar3) {
    thunk_FUN_0156cc60("HO_ALL",0xffffffff,5000,0xffffffff);
    DAT_00b7ce50 = DAT_00b7ce50 + 100000;
    return;
  }
  FUN_00558e40(0xf2);
  uVar1 = FUN_00821b40();
  FUN_00558e40(0xf1,5000,uVar1);
  uVar1 = FUN_00821b40();
  thunk_FUN_0156cc60("HO_ONE",uVar1);
  return;
}

