/*
 * Decompiled function
 * Entry address: 0x5dd220
 * Signature: undefined FUN_005dd220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_007ecef0 @ 0x7ecef0 | (global)
 * CALLEE: FUN_007ed2d0 @ 0x7ed2d0 | (global)
 * CALLEE: FUN_0074b420 @ 0x74b420 | (global)
 * CALLEE: FUN_007ece20 @ 0x7ece20 | (global)
 * CALLEE: FUN_00734820 @ 0x734820 | (global)
 * CALLEE: FUN_00734d80 @ 0x734d80 | (global)
 * CALLEE: FUN_005dd100 @ 0x5dd100 | (global)
 * CALLEE: FUN_0074c7d0 @ 0x74c7d0 | (global)
 * CALLEE: FUN_0074c800 @ 0x74c800 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_005dd1e0 @ 0x5dd1e0 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_00749e60 @ 0x749e60 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * CALLEE: FUN_007f0410 @ 0x7f0410 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined4[2] | undefined4[2
 */

undefined4 FUN_005dd220(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  int iStack_90;
  undefined4 auStack_88 [2];
  undefined1 auStack_80 [128];
  
  iVar1 = in_EAX - (int)in_ECX;
  iStack_90 = 4;
  do {
    FUN_00821bb5(auStack_80,"models\\grass\\%s",*(undefined4 *)(iVar1 + (int)in_ECX));
    uVar6 = 0;
    iVar2 = FUN_007ecef0(2,1,auStack_80);
    if ((iVar2 != 0) && (iVar3 = FUN_007ed2d0(iVar2,0x10,0,0), iVar3 != 0)) {
      uVar6 = FUN_0074b420(iVar2);
    }
    FUN_007ece20(iVar2,0);
    iVar3 = FUN_00734820(uVar6);
    FUN_00734d80(iVar3,4);
    FUN_005dd100(iVar3);
    iVar2 = *(int *)(iVar3 + 0x18);
    FUN_0074c7d0(iVar2,0xfff);
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xffffffcf | 0x40;
    FUN_0074c800(iVar2);
    puVar4 = (undefined4 *)FUN_007170c0(0xff,0xff,0xff,0xff);
    FUN_005dd1e0(*puVar4);
    auStack_88[0] = 0x32000000;
    FUN_0074c790(*(undefined4 *)(iVar3 + 0x18),&LAB_005dd0b0,auStack_88);
    uVar5 = FUN_00749e60(iVar3);
    FUN_0074a310(uVar6);
    FUN_00734d80(uVar5,2);
    uVar6 = FUN_007f0410();
    FUN_0074bf20(uVar5,uVar6);
    *in_ECX = uVar5;
    in_ECX = in_ECX + 1;
    iStack_90 = iStack_90 + -1;
  } while (iStack_90 != 0);
  return 1;
}

