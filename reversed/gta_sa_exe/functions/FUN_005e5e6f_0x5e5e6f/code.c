/*
 * Decompiled function
 * Entry address: 0x5e5e6f
 * Signature: undefined FUN_005e5e6f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00678fe0 @ 0x678fe0 | (global)
 * CALLEE: FUN_00679010 @ 0x679010 | (global)
 * CALLEE: FUN_005e5380 @ 0x5e5380 | (global)
 * TYPE: int * | int
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_005e5e6f(void)

{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  void *in_stack_00000054;
  undefined4 uVar4;
  
  if ((in_EAX & 0x400) != 0) {
    piVar2 = (int *)FUN_006819d0();
    iVar3 = (**(code **)(*piVar2 + 0x10))();
    if (iVar3 == 0xf2) {
      cVar1 = FUN_00678fe0();
      if (cVar1 == '\0') {
        cVar1 = FUN_00679010();
        if (cVar1 == '\0') {
          ExceptionList = in_stack_00000054;
          return;
        }
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      FUN_005e5380(uVar4);
    }
  }
  ExceptionList = in_stack_00000054;
  return;
}

