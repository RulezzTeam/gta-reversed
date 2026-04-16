/*
 * Decompiled function
 * Entry address: 0x5ebf50
 * Signature: undefined FUN_005ebf50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005eb7b0 @ 0x5eb7b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005ebf50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX);
    if (iVar1 == 0) {
      iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x20);
      if (iVar1 == 0) {
        iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x30);
        if (iVar1 == 0) {
          iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x40);
          if (iVar1 == 0) {
            iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x50);
            if (iVar1 == 0) {
              iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x60);
              if (iVar1 == 0) {
                iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x70);
                if (iVar1 == 0) {
                  iVar1 = FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x80);
                  if (iVar1 == 0) {
                    FUN_005eb7b0(param_1,param_2,param_3,in_ECX + 0x90);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

