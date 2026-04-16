/*
 * Decompiled function
 * Entry address: 0x5e7cc2
 * Signature: undefined FUN_005e7cc2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_0060b460 @ 0x60b460 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_0050bfb0 @ 0x50bfb0 | (global)
 * CALLEE: FUN_005dfdf0 @ 0x5dfdf0 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

int FUN_005e7cc2(void)

{
  uint *puVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined2 in_stack_0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined4 uVar4;
  
  if ((in_EAX & 0x100) != 0) {
    return 0;
  }
  *(int *)(unaff_ESI + 0xfc) = unaff_EBP;
  FUN_00571b70((int *)(unaff_ESI + 0xfc));
  *(undefined4 *)(unaff_ESI + 0x76c) = in_stack_00000010;
  *(undefined4 *)(unaff_ESI + 0x770) = in_stack_00000014;
  *(undefined4 *)(unaff_ESI + 0x774) = in_stack_00000018;
  *(undefined4 *)(unaff_ESI + 0x77c) = in_stack_00000020;
  iVar3 = *(int *)(unaff_ESI + 0x598);
  *(undefined2 *)(unaff_ESI + 0x778) = in_stack_0000001c;
  if ((iVar3 == 0) || (iVar3 == 1)) {
    *(uint *)(unaff_ESI + 0x1c) = *(uint *)(unaff_ESI + 0x1c) & 0xfffffffe;
  }
  else if ((*(byte *)(unaff_EBP + 0x36) & 7) == 2) {
    *(int *)(unaff_ESI + 0x128) = unaff_EBP;
  }
  if (*(int *)(unaff_ESI + 0x70c) == 0x37) {
    iVar2 = *(char *)(unaff_ESI + 0x718) * 0x1c + unaff_ESI;
    *(undefined4 *)(unaff_ESI + 0x70c) = *(undefined4 *)(iVar2 + 0x5a0);
    *(undefined4 *)(unaff_ESI + 0x784) = *(undefined4 *)(iVar2 + 0x5ac);
  }
  if ((iVar3 != 0) && (iVar3 != 1)) {
    FUN_005e6080(in_stack_00000024,30000,1);
    iVar3 = FUN_00743c60(in_stack_00000024,1);
    FUN_005e61f0(*(undefined4 *)(iVar3 + 0x14));
    FUN_005dfdf0();
    return unaff_EBP;
  }
  if (in_stack_00000024 != 0) {
    FUN_005e6080(in_stack_00000024,30000,1);
  }
  *(char *)(*(int *)(unaff_ESI + 0x480) + 0x20) = (char)in_stack_00000024;
  FUN_0060b460(in_stack_00000024);
  if (in_stack_00000024 == 0x2b) {
    uVar4 = 0x2e;
  }
  else {
    if (*(short *)(unaff_EBP + 0x22) == 0x152) {
      iVar3 = FUN_00743c60(in_stack_00000024,1);
      if ((*(uint *)(iVar3 + 0x18) >> 2 & 1) == 0) {
        FUN_0050bfb0(0x41,0,0);
        puVar1 = (uint *)(*(int *)(unaff_ESI + 0x480) + 0x34);
        *puVar1 = *puVar1 | 8;
        *(undefined4 *)(unaff_ESI + 0x530) = 0xc;
        FUN_005dfdf0();
        return unaff_EBP;
      }
    }
    uVar4 = 0x2d;
  }
  FUN_0050bfb0(uVar4,0,0);
  *(undefined4 *)(unaff_ESI + 0x530) = 0xc;
  FUN_005dfdf0();
  return unaff_EBP;
}

