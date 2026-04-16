/*
 * Decompiled function
 * Entry address: 0x1156ea0
 * Signature: undefined FUN_01156ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156bd0 @ 0x1156bd0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

int FUN_01156ea0(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_14;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_23 = 0;
  uStack_21 = 0;
  uStack_1f = 0;
  uStack_1b = 0;
  uStack_1a = 0;
  uStack_19 = 0;
  uStack_17 = 0;
  uStack_20 = 0x14;
  uStack_18 = 0x14;
  uStack_24 = 0x1a;
  uStack_22 = 1;
  uStack_1c = 0x15;
  sVar1 = FUN_01156bd0(&uStack_24,0);
  iVar2 = (int)sVar1;
  if (iVar2 == 0) {
    uStack_14 = (undefined1)sVar1;
    uStack_9 = (undefined1)param_2;
    DAT_014cac98 = param_2;
    uStack_b = (undefined1)((uint)param_2 >> 0x10);
    uStack_a = (undefined1)((uint)param_2 >> 8);
    sVar1 = FUN_01156bd0(&uStack_1c,1);
    iVar2 = (int)sVar1;
  }
  return iVar2;
}

