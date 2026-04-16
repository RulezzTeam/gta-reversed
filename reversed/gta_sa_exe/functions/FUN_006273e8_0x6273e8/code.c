/*
 * Decompiled function
 * Entry address: 0x6273e8
 * Signature: undefined FUN_006273e8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_005f7e80 @ 0x5f7e80 | (global)
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: bool | bool
 */

void FUN_006273e8(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  bool in_ZF;
  void *in_stack_00000060;
  
  if (!in_ZF) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      if (*(int *)(unaff_EBP + 0x598) == unaff_EBX) {
        iVar3 = FUN_0056e230(0xffffffff);
        if (*(byte *)(iVar3 + 0x18) < 2) {
          sVar2 = FUN_005effe0(199,0,0x3f800000,0,0,0);
          if (-1 < sVar2) {
            FUN_005effe0(0x2c,0xdac,0x3f800000,0,0,0);
          }
        }
        else {
          sVar2 = FUN_005effe0(0x2b,0,0x3f800000,0,0,0);
          if (-1 < sVar2) {
            FUN_005effe0(0x2c,0xdac,0x3f800000,0,0,0);
          }
        }
      }
      else {
        iVar3 = FUN_005f7e80();
        if (iVar3 != 0) {
          FUN_005effe0(0x2b,0,0x3f800000,0,0,0);
        }
      }
    }
  }
  ExceptionList = in_stack_00000060;
  return;
}

