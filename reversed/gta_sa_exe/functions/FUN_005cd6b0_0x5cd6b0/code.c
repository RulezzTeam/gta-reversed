/*
 * Decompiled function
 * Entry address: 0x5cd6b0
 * Signature: undefined FUN_005cd6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005c6b90 @ 0x5c6b90 | (global)
 * CALLEE: FUN_00823cae @ 0x823cae | (global)
 * CALLEE: _fwprintf @ 0x823a30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_005cd6b0(int *param_1)

{
  int *unaff_retaddr;
  undefined1 auStack_cc [188];
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  piStack_c = (int *)0x5cd6bb;
  (**(code **)(*param_1 + 8))();
  piStack_c = param_1;
  uStack_10 = 0x5cd6c1;
  FUN_005c6b90();
  piStack_8 = (int *)0x1;
  piStack_c = (int *)0x5cd6cb;
  FUN_00823cae();
  (**(code **)(*unaff_retaddr + 0xc))(unaff_retaddr,auStack_cc);
  _fwprintf((FILE *)&DAT_008e2c70,L"猥\n捓敲湥桓瑯",auStack_cc);
  return;
}

