/*
 * Decompiled function
 * Entry address: 0x7b3f4b
 * Signature: undefined FUN_007b3f4b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007b25ab @ 0x7b25ab | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

int FUN_007b3f4b(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *unaff_retaddr;
  
  if (param_1 < 0x800) {
    uVar1 = param_1 & 0x7ff | 0xa0000000;
  }
  else if (param_1 < 0x1000) {
    uVar1 = param_1 & 0x7ff | 0xb0000800;
  }
  else if (param_1 < 0x1800) {
    uVar1 = param_1 & 0x7ff | 0xc0000800;
  }
  else {
    uVar1 = param_1 & 0x7ff | 0xd0000800;
  }
  iVar2 = FUN_007b3be1(0x51);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*in_ECX + 0x54))(uVar1,0xf0000);
    if (-1 < iVar2) {
      iVar2 = FUN_007b25ab(*unaff_retaddr);
      if (-1 < iVar2) {
        iVar2 = FUN_007b25ab(unaff_retaddr[1]);
        if (-1 < iVar2) {
          iVar2 = FUN_007b25ab(unaff_retaddr[2]);
          if (-1 < iVar2) {
            iVar2 = FUN_007b25ab(unaff_retaddr[3]);
            if (-1 < iVar2) {
              iVar2 = (**(code **)(*in_ECX + 0x50))();
              if (-1 < iVar2) {
                iVar2 = FUN_007affb1();
                if (-1 < iVar2) {
                  iVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}

