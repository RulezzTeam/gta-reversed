/*
 * Decompiled function
 * Entry address: 0x7abaf3
 * Signature: undefined FUN_007abaf3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007abaf3(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x10) + *param_1 * 4) + 4);
  if ((uVar1 & 0x80) == 0) {
    if (((uVar1 & 0x100) == 0) || ((uVar1 & 0x40) == 0)) {
      if ((uVar1 & 0x100) == 0) {
        if ((uVar1 & 8) == 0) {
          if ((uVar1 & 0x10) == 0) {
            if (((uVar1 & 1) == 0) || ((uVar1 & 2) == 0)) {
              if (((uVar1 & 2) == 0) || ((uVar1 & 4) == 0)) {
                return 0x80004005;
              }
              uVar2 = 6;
            }
            else {
              uVar2 = 5;
            }
          }
          else {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 7;
    }
    uVar2 = FUN_007b25ab(uVar2);
  }
  else {
    uVar2 = FUN_007b25ab(1);
  }
  return uVar2;
}

