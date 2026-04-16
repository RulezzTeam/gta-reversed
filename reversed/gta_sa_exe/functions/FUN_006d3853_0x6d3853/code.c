/*
 * Decompiled function
 * Entry address: 0x6d3853
 * Signature: undefined FUN_006d3853(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004c4ba0 @ 0x4c4ba0 | (global)
 * CALLEE: FUN_0074a490 @ 0x74a490 | (global)
 * CALLEE: FUN_0074bf20 @ 0x74bf20 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00732290 @ 0x732290 | (global)
 * CALLEE: FUN_007322b0 @ 0x7322b0 | (global)
 * CALLEE: FUN_0074c790 @ 0x74c790 | (global)
 * CALLEE: FUN_007328a0 @ 0x7328a0 | (global)
 * CALLEE: FUN_004c88f0 @ 0x4c88f0 | (global)
 * CALLEE: FUN_006d3700 @ 0x6d3700 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_006fdfe0 @ 0x6fdfe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_006d3853(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EDI;
  uint uStack00000020;
  uint in_stack_00000030;
  int in_stack_00000034;
  
  uStack00000020 = 0;
  FUN_007f1200();
  FUN_007f0dc0();
  uVar3 = uStack00000020;
  piVar1 = (int *)(&DAT_00a9b0c8)[in_stack_00000030];
  iVar4 = (**(code **)(*piVar1 + 0x2c))();
  FUN_004c4ba0();
  uVar2 = *(undefined4 *)(iVar4 + 4);
  FUN_0074a490();
  FUN_0074bf20();
  FUN_007f05a0(uVar2);
  FUN_00732290(iVar4,uVar3 & 0xfffffffc);
  FUN_007322b0(iVar4,1);
  in_stack_00000030 = in_stack_00000030 & 0xffffff00;
  FUN_0074c790(*(undefined4 *)(iVar4 + 0x18),&LAB_004c77c0,&stack0x00000030);
  FUN_007328a0();
  FUN_004c88f0();
  DAT_00a9b0b0 = 0;
  if (in_stack_00000034 == 0x13) {
    if ((*(uint *)(*(int *)(unaff_EBX + 900) + 0xcc) & 0x2000) != 0) {
      iVar4 = FUN_006d3700(piVar1);
      *(float *)(*(int *)(iVar4 + 4) + 0x40) = *(float *)(unaff_EDI + 0x40) * -2.0;
      FUN_007f18a0();
    }
  }
  else if ((in_stack_00000034 == 0xc) || (in_stack_00000034 == 0xd)) {
    FUN_006fdfe0();
  }
  iVar4 = (**(code **)(*piVar1 + 8))();
  if ((iVar4 != 0) && (FUN_006d3700(piVar1), unaff_EDI != 0)) {
    FUN_007f1200();
    FUN_007f0dc0();
  }
  return;
}

