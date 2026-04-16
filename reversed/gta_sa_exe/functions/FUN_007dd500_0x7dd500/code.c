/*
 * Decompiled function
 * Entry address: 0x7dd500
 * Signature: undefined FUN_007dd500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007d3510 @ 0x7d3510 | (global)
 * CALLEE: FUN_007d2be0 @ 0x7d2be0 | (global)
 * CALLEE: FUN_007d2e10 @ 0x7d2e10 | (global)
 * CALLEE: FUN_007d2e30 @ 0x7d2e30 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_007dd500(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  
  iVar2 = param_4;
  if (1 < param_4) {
    FUN_007d3510(param_1,s_Unrecognized_unit_type_for_pHYs_c_008e020c);
  }
  uStack_c = (undefined1)((uint)param_2 >> 0x18);
  uStack_9 = (undefined1)param_2;
  uStack_b = (undefined1)((uint)param_2 >> 0x10);
  uStack_a = (undefined1)((uint)param_2 >> 8);
  uStack_8 = (undefined1)((uint)param_3 >> 0x18);
  uStack_5 = (undefined1)param_3;
  uStack_7 = (undefined1)((uint)param_3 >> 0x10);
  uStack_6 = (undefined1)((uint)param_3 >> 8);
  uStack_4 = (undefined1)iVar2;
  param_4 = 0x9000000;
  FUN_007d2be0(param_1,&param_4,4);
  FUN_007d2be0(param_1,&DAT_0088314c,4);
  FUN_007d2e10(param_1);
  FUN_007d2e30(param_1,&DAT_0088314c,4);
  FUN_007d2e30(param_1,&uStack_c,9);
  FUN_007d2be0(param_1,&uStack_c,9);
  uVar1 = *(undefined4 *)(param_1 + 0x110);
  param_4 = CONCAT13((char)uVar1,
                     CONCAT12((char)((uint)uVar1 >> 8),
                              CONCAT11((char)((uint)uVar1 >> 0x10),(char)((uint)uVar1 >> 0x18))));
  FUN_007d2be0(param_1,&param_4,4);
  return;
}

