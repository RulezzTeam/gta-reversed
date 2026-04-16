/*
 * Decompiled function
 * Entry address: 0x146331c
 * Signature: undefined FUN_0146331c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014631ec @ 0x14631ec | (global)
 * CALLEE: ? @ (stack, 0x4, 4) | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined1[2] | undefined1[2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4
FUN_0146331c(code *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_10 [2];
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_014631ec(auStack_10,10);
    auStack_10[0] = 0x28;
    uStack_e = (undefined1)((uint)param_3 >> 0x18);
    uStack_d = (undefined1)((uint)param_3 >> 0x10);
    uStack_c = (undefined1)((uint)param_3 >> 8);
    uStack_b = (undefined1)param_3;
    uStack_8 = 1;
    if ((param_4 != 0) && (iVar2 = (*param_1)(param_2,auStack_10,10,param_4,param_5), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

