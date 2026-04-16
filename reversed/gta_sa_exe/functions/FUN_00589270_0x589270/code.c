/*
 * Decompiled function
 * Entry address: 0x589270
 * Signature: undefined FUN_00589270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_007170c0 @ 0x7170c0 | (global)
 * CALLEE: FUN_0058fea0 @ 0x58fea0 | (global)
 * CALLEE: FUN_00728640 @ 0x728640 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: short | short
 */

void FUN_00589270(int param_1,int param_2,int param_3)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_4 [4];
  
  bVar2 = (byte)DAT_00b7cb4c;
  if ((DAT_00bab1dc != 4) || (((byte)DAT_00b7cb4c & 8) != 0)) {
    sVar3 = FUN_00821b40();
    if ((9 < sVar3) || ((bVar2 & 8) != 0)) {
      FUN_00559af0(10);
      uVar4 = FUN_00821b40();
      fVar1 = *(float *)((&DAT_00b7cd98)[param_1 * 100] + 0x540);
      bVar2 = (&DAT_00b7cee7)[param_1 * 400];
      puVar5 = (undefined4 *)FUN_007170c0(0,0,0,0);
      puVar6 = (undefined4 *)FUN_0058fea0(auStack_4,0);
      uVar7 = FUN_00821b40((fVar1 * 100.0) / (float)bVar2,0,0,1,*puVar6,*puVar5);
      FUN_00728640(((float)DAT_00c17044 * 0.0015625 * 109.0 - (float)(uVar4 & 0xffff)) +
                   (float)param_2,(float)param_3,uVar4,uVar7);
    }
  }
  return;
}

