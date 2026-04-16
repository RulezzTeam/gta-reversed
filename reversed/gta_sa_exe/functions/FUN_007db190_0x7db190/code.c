/*
 * Decompiled function
 * Entry address: 0x7db190
 * Signature: undefined FUN_007db190(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_007db190(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  float fStack_8;
  int iStack_4;
  
  iVar2 = param_1;
  fStack_8 = (float)((float10)(double)CONCAT44(param_3,param_2) * (float10)100000.0 + (float10)0.5);
  iStack_4 = (int)ROUND(fStack_8);
  uStack_c = (undefined1)((uint)iStack_4 >> 0x18);
  uStack_b = (undefined1)((uint)iStack_4 >> 0x10);
  uStack_9 = (undefined1)iStack_4;
  uStack_a = (undefined1)((uint)iStack_4 >> 8);
  param_2._0_1_ = 0;
  param_2._1_1_ = 0;
  param_2._2_1_ = 0;
  param_2._3_1_ = 4;
  FUN_007d2be0(param_1,&param_2,4);
  FUN_007d2be0(iVar2,&DAT_00883114,4);
  FUN_007d2e10(iVar2);
  FUN_007d2e30(iVar2,&DAT_00883114,4);
  FUN_007d2e30(iVar2,&uStack_c,4);
  FUN_007d2be0(iVar2,&uStack_c,4);
  uVar1 = *(undefined4 *)(iVar2 + 0x110);
  param_1 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(iVar2,&param_1,4);
  return;
}

