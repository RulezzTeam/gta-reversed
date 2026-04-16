/*
 * Decompiled function
 * Entry address: 0x4c212f
 * Qualified namespace: switchD_004c1d64
 * Class / struct (namespace): switchD_004c1d64
 * Signature: undefined caseD_3a5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00694b90 @ 0x694b90 | (global)
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 */

void switchD_004c1d64::caseD_3a5(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  void *in_stack_00000020;
  
  iVar1 = FUN_0061a5a0(0x18);
  if (iVar1 == unaff_EBX) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00694b90(unaff_ESI,0x41200000,0x40a00000);
  }
  *(undefined4 *)(unaff_EBP + 0x24) = uVar2;
  ExceptionList = in_stack_00000020;
  return;
}

