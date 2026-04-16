/*
 * Decompiled function
 * Entry address: 0x66aed0
 * Signature: undefined FUN_0066aed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005fe9c0 @ 0x5fe9c0 | (global)
 * CALLEE: FUN_00601d10 @ 0x601d10 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

bool FUN_0066aed0(int param_1,int param_2)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x598) != 0x14) {
    if (((*(int *)(param_2 + 0x598) != 0x14) && (*(int *)(param_1 + 0x598) != 6)) &&
       (*(int *)(param_2 + 0x598) != 6)) {
      cVar1 = FUN_005df8f0();
      if (cVar1 == '\0') {
        cVar1 = FUN_005df8f0();
        if (cVar1 == '\0') {
          cVar1 = FUN_005fe9c0(*(undefined4 *)(param_1 + 0x598));
          if (cVar1 == '\0') {
            cVar1 = FUN_005fe9c0(*(undefined4 *)(param_2 + 0x598));
            if (cVar1 == '\0') {
              cVar1 = FUN_00601d10(param_1,param_2);
              return cVar1 != '\0';
            }
          }
        }
      }
    }
  }
  return false;
}

