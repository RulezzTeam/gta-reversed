/*
 * Decompiled function
 * Entry address: 0x7d2130
 * Signature: undefined FUN_007d2130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3010 @ 0x7d3010 | (global)
 * CALLEE: FUN_007d2da0 @ 0x7d2da0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_007d2130(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_007d3010(param_1,param_2,0x1000,0);
    puVar1 = (undefined4 *)FUN_007d2da0(param_1,param_4,3);
    *(undefined4 **)(param_1 + 0x114) = puVar1;
    for (uVar2 = (uint)(param_4 * 3) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar1 = *param_3;
      param_3 = param_3 + 1;
      puVar1 = puVar1 + 1;
    }
    for (uVar2 = param_4 * 3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x114);
    *(short *)(param_1 + 0x118) = (short)param_4;
    *(short *)(param_2 + 0x14) = (short)param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x1000;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  }
  return;
}

