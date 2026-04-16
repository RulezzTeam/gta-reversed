/*
 * Decompiled function
 * Entry address: 0x65e860
 * Signature: undefined FUN_0065e860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0065e860(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (((6 < *(int *)(param_1 + 0x598)) && (*(int *)(param_1 + 0x598) < 0x11)) &&
     (((6 < *(int *)(param_2 + 0x598) && (*(int *)(param_2 + 0x598) < 0x11)) ||
      (cVar2 = FUN_005df8f0(), cVar2 != '\0')))) {
    if (*(int *)(param_2 + 0x598) == 7) {
      FUN_005effe0(1,0,0x3f800000,0,0,0);
      return;
    }
    if ((*(int *)(param_2 + 0x598) == 8) || (cVar2 = FUN_005df8f0(), cVar2 != '\0')) {
      FUN_005effe0(4,0,0x3f800000,0,0,0);
    }
    else {
      iVar1 = *(int *)(param_2 + 0x598);
      if (iVar1 == 10) {
        FUN_005effe0(7,0,0x3f800000,0,0,0);
        return;
      }
      if (iVar1 == 0xb) {
        FUN_005effe0(8,0,0x3f800000,0,0,0);
        return;
      }
      if (iVar1 == 0xc) {
        FUN_005effe0(6,0,0x3f800000,0,0,0);
        return;
      }
      if (iVar1 == 0xd) {
        FUN_005effe0(5,0,0x3f800000,0,0,0);
        return;
      }
      if (iVar1 == 0xe) {
        FUN_005effe0(3,0,0x3f800000,0,0,0);
        return;
      }
    }
  }
  return;
}

