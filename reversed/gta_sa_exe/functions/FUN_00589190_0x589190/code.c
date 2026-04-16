/*
 * Decompiled function
 * Entry address: 0x589190
 * Signature: undefined FUN_00589190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float | float
 */

void FUN_00589190(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined1 auStack_4 [4];
  
  if ((DAT_00bab1dc != 10) || (((byte)DAT_00b7cb4c & 8) != 0)) {
    iVar2 = *(int *)((&DAT_00b7cd98)[param_1 * 100] + 0x480);
    fVar6 = (float10)FUN_00559af0(8);
    fVar1 = *(float *)(iVar2 + 0x44);
    puVar3 = (undefined4 *)FUN_007170c0(0,0,0,0);
    puVar4 = (undefined4 *)FUN_0058fea0(auStack_4,3);
    uVar5 = FUN_00821b40((float)((float10)fVar1 / fVar6) * 100.0,0,0,1,*puVar4,*puVar3);
    uVar5 = FUN_00821b40(uVar5);
    FUN_00728640((float)param_2,(float)param_3,uVar5);
  }
  return;
}

