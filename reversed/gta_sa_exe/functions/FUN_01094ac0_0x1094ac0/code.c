/*
 * Decompiled function
 * Entry address: 0x1094ac0
 * Signature: undefined FUN_01094ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010948f0 @ 0x10948f0 | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined1[2] | undefined1[2
 */

undefined4
FUN_01094ac0(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  
  FUN_010948f0(auStack_10,0xc);
  auStack_10[0] = 0xd8;
  uStack_e = (undefined1)((uint)param_3 >> 0x18);
  uStack_d = (undefined1)((uint)param_3 >> 0x10);
  uStack_c = (undefined1)((uint)param_3 >> 8);
  uStack_b = (undefined1)param_3;
  uStack_9 = (undefined1)((uint)param_4 >> 0x10);
  uStack_8 = (undefined1)((uint)param_4 >> 8);
  uStack_7 = (undefined1)param_4;
  if ((param_5 != 0) && (iVar1 = (*param_1)(param_2,auStack_10,0xc,param_5,param_6), iVar1 == 0)) {
    return 0;
  }
  return 1;
}

