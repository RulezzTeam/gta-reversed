/*
 * Decompiled function
 * Entry address: 0x60b39f
 * Signature: undefined FUN_0060b39f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060a820 @ 0x60a820 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 */

void FUN_0060b39f(void)

{
  int in_EAX;
  undefined4 uVar1;
  int in_EDX;
  int extraout_EDX;
  int unaff_EBP;
  float10 fVar2;
  int in_stack_00000014;
  int in_stack_00000018;
  
  if ((*(byte *)(in_EAX + 0x34) & 2) != 0) {
    if ((*(uint *)(in_EAX + 0x3c) < DAT_00b7cb84) && (DAT_00969177 == '\0')) {
      *(uint *)(in_EAX + 0x34) = *(uint *)(in_EAX + 0x34) & 0xfffffffd;
      DAT_00b7cb64 = 0x3f800000;
      uVar1 = 0x3f800000;
    }
    else {
      DAT_00b7cb64 = 0x3eaaaaab;
      uVar1 = 0x40000000;
    }
    if (in_stack_00000018 != 0) {
      *(undefined4 *)(in_stack_00000018 + 0x24) = uVar1;
    }
    if (in_stack_00000014 != 0) {
      *(undefined4 *)(in_stack_00000014 + 0x24) = uVar1;
    }
    if (unaff_EBP != 0) {
      *(undefined4 *)(unaff_EBP + 0x24) = uVar1;
    }
    if (in_EDX == 0) {
      return;
    }
    *(undefined4 *)(in_EDX + 0x24) = uVar1;
  }
  if (in_EDX != 0) {
    if ((&DAT_00b6f1a8)[(uint)DAT_00b6f081 * 0x11c] == 0xf) {
      *(undefined4 *)(in_EDX + 0x24) = 0x3f333333;
      return;
    }
    fVar2 = (float10)FUN_0060a820(0);
    if (fVar2 < (float10)1.0) {
      fVar2 = (float10)1.0;
    }
    *(float *)(extraout_EDX + 0x24) = (float)fVar2;
  }
  return;
}

