/*
 * Decompiled function
 * Entry address: 0x531f30
 * Signature: undefined FUN_00531f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00531f30 @ 0x401182 | (global)
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * CALLEE: FUN_00530640 @ 0x530640 | (global)
 * CALLEE: FUN_0053f2d0 @ 0x53f2d0 | (global)
 * CALLEE: FUN_0052f6f0 @ 0x52f6f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00530b00 @ 0x530b00 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00531f30(void)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  
  do {
    FUN_0052fd70(unaff_ESI,unaff_EDI);
    unaff_ESI = unaff_ESI + 1;
  } while (unaff_ESI < 0x3b);
  if (3 < unaff_EDI + 1) {
    FUN_00530640();
    uVar1 = (uint)(DAT_00ba6818 == '\0');
    uVar2 = FUN_0053f2d0(&stack0x00000008);
    FUN_0052f6f0(uVar2,uVar1);
    if (DAT_00c92148 != '\0') {
      in_stack_0000001c = 0x2c;
      (**(code **)(**(int **)(DAT_00c17054 + 0x20) + 0xc))();
      FUN_00530b00(in_stack_00000024);
    }
    return;
  }
  thunk_FUN_00531f30();
  return;
}

