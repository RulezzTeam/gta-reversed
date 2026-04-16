/*
 * Decompiled function
 * Entry address: 0x5890a0
 * Signature: undefined FUN_005890a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005890a0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_4 [4];
  
  if (((DAT_00bab1dc != 3) || (((byte)DAT_00b7cb4c & 8) != 0)) &&
     (1.0 < *(float *)((&DAT_00b7cd98)[param_1 * 100] + 0x548))) {
    puVar1 = (undefined4 *)FUN_007170c0(0,0,0,0);
    puVar2 = (undefined4 *)FUN_0058fea0(auStack_4,4);
    uVar3 = FUN_00821b40((*(float *)((&DAT_00b7cd98)[param_1 * 100] + 0x548) /
                         (float)(byte)(&DAT_00b7cee8)[param_1 * 400]) * 100.0,0,0,1,*puVar2,*puVar1)
    ;
    uVar3 = FUN_00821b40(uVar3);
    FUN_00728640((float)param_2,(float)param_3,uVar3);
  }
  return;
}

