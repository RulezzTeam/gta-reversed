/*
 * Decompiled function
 * Entry address: 0x5ebd70
 * Signature: undefined FUN_005ebd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb690 @ 0x5eb690 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

bool FUN_005ebd70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX);
  if (cVar1 == '\0') {
    cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x10);
    if (cVar1 == '\0') {
      cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x20);
      if (cVar1 == '\0') {
        cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x30);
        if (cVar1 == '\0') {
          cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x40);
          if (cVar1 == '\0') {
            cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x50);
            if (cVar1 == '\0') {
              cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x60);
              if (cVar1 == '\0') {
                cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x70);
                if (cVar1 == '\0') {
                  cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x80);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_005eb690(param_1,param_2,param_3,in_ECX + 0x90);
                    return cVar1 != '\0';
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return true;
}

