/*
 * Decompiled function
 * Entry address: 0x5893b0
 * Signature: undefined FUN_005893b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * CALLEE: FUN_00718600 @ 0x718600 | (global)
 * CALLEE: FUN_007195c0 @ 0x7195c0 | (global)
 * CALLEE: FUN_00719380 @ 0x719380 | (global)
 * CALLEE: FUN_00719610 @ 0x719610 | (global)
 * CALLEE: FUN_007194e0 @ 0x7194e0 | (global)
 * CALLEE: FUN_007195b0 @ 0x7195b0 | (global)
 * CALLEE: FUN_00719590 @ 0x719590 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_00719510 @ 0x719510 | (global)
 * CALLEE: FUN_00719490 @ 0x719490 | (global)
 * CALLEE: thunk_FUN_015635c0 @ 0x43d1f0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0058fee0 @ 0x58fee0 | (global)
 * CALLEE: FUN_00719430 @ 0x719430 | (global)
 * CALLEE: FUN_0071a700 @ 0x71a700 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_005893b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar2 = param_1;
  iVar4 = *(char *)(param_1 + 0x718) * 0x1c;
  iVar9 = *(int *)(iVar4 + 0x5ac + param_1);
  uVar10 = *(undefined4 *)(iVar4 + 0x5a0 + param_1);
  uVar5 = FUN_005e6580();
  iVar4 = FUN_00743c60(uVar10,uVar5);
  if ((*(short *)(iVar4 + 0x20) < 2) || (999 < *(short *)(iVar4 + 0x20))) {
    FUN_00821bb5(s__00b71670,&DAT_00859508,iVar9);
  }
  else {
    iVar4 = *(char *)(iVar2 + 0x718) * 0x1c + iVar2;
    if (*(int *)(iVar4 + 0x5a0) == 0x25) {
      iVar1 = (iVar9 - *(int *)(iVar4 + 0x5a8)) / 10;
      iVar6 = 9999;
      if (iVar1 < 10000) {
        iVar6 = iVar1;
      }
      iVar4 = *(int *)(iVar4 + 0x5a8) / 10;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x5a8);
      iVar6 = iVar9 - iVar4;
      if (9999 < iVar6) {
        iVar6 = 9999;
      }
    }
    FUN_00821bb5(s__00b71670,"%d-%d",iVar6,iVar4);
  }
  FUN_00718600(s__00b71670,&DAT_00c1b100);
  FUN_007195c0(0,0);
  FUN_00719380((float)DAT_00c17044 * 0.0015625 * 0.3,(float)DAT_00c17048 * 0.002232143 * 0.7);
  FUN_00719610(0);
  FUN_007194e0((float)DAT_00c17044 * 0.0015625 * 640.0);
  FUN_007195b0(1);
  FUN_00719590(1);
  puVar7 = (undefined4 *)FUN_007170c0(0,0,0,0xff);
  FUN_00719510(*puVar7);
  FUN_00719490(1);
  param_1 = iVar9 - *(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a8 + iVar2);
  if (((((((float)param_1 <= 9999.0) && ((float)param_1 != 9999.0)) &&
        (cVar3 = thunk_FUN_015635c0(), cVar3 == '\0')) &&
       ((iVar9 = *(int *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2), iVar9 != 0 &&
        (iVar9 != 0x28)))) && ((iVar9 < 10 || (0xf < iVar9)))) &&
     (((iVar9 != 0x2e && (piVar8 = (int *)FUN_00743c60(iVar9,1), *piVar8 != 5)) &&
      (iVar9 = FUN_00743c60(*(undefined4 *)(*(char *)(iVar2 + 0x718) * 0x1c + 0x5a0 + iVar2),1),
      1 < *(int *)(iVar9 + 0x14))))) {
    uVar10 = FUN_00821b40();
    puVar7 = (undefined4 *)FUN_0058fee0(&param_1,3,uVar10);
    FUN_00719430(*puVar7);
    FUN_0071a700((float)param_2,(float)param_3,&DAT_00c1b100);
    FUN_00719590(0);
    return;
  }
  FUN_00719590(0);
  return;
}

