/*
 * Decompiled function
 * Entry address: 0x5ebcb0
 * Signature: undefined FUN_005ebcb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb640 @ 0x5eb640 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

bool FUN_005ebcb0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_005eb640(param_1,in_ECX);
  if (cVar1 == '\0') {
    cVar1 = FUN_005eb640(param_1,in_ECX + 0x10);
    if (cVar1 == '\0') {
      cVar1 = FUN_005eb640(param_1,in_ECX + 0x20);
      if (cVar1 == '\0') {
        cVar1 = FUN_005eb640(param_1,in_ECX + 0x30);
        if (cVar1 == '\0') {
          cVar1 = FUN_005eb640(param_1,in_ECX + 0x40);
          if (cVar1 == '\0') {
            cVar1 = FUN_005eb640(param_1,in_ECX + 0x50);
            if (cVar1 == '\0') {
              cVar1 = FUN_005eb640(param_1,in_ECX + 0x60);
              if (cVar1 == '\0') {
                cVar1 = FUN_005eb640(param_1,in_ECX + 0x70);
                if (cVar1 == '\0') {
                  cVar1 = FUN_005eb640(param_1,in_ECX + 0x80);
                  if (cVar1 == '\0') {
                    cVar1 = FUN_005eb640(param_1,in_ECX + 0x90);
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

