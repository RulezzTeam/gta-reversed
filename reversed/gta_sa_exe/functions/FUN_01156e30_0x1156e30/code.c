/*
 * Decompiled function
 * Entry address: 0x1156e30
 * Signature: undefined FUN_01156e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01156bd0 @ 0x1156bd0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: uint * | uint
 * TYPE: short | short
 * TYPE: int | int
 */

int FUN_01156e30(uint *param_1)

{
  short sVar1;
  int iVar2;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  
  uStack_2f = 0;
  uStack_2d = 0;
  uStack_2b = 0;
  uStack_30 = 0x1a;
  uStack_2e = 1;
  uStack_2c = 0x28;
  sVar1 = FUN_01156bd0(&uStack_30,0);
  iVar2 = (int)sVar1;
  if (iVar2 == 0) {
    *param_1 = (uint)CONCAT21(CONCAT11(uStack_1f,uStack_1e),uStack_1d);
    iVar2 = 0;
  }
  return iVar2;
}

