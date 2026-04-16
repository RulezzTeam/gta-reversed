/*
 * Decompiled function
 * Entry address: 0x7b4298
 * Signature: undefined FUN_007b4298(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007b3be1 @ 0x7b3be1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007affb1 @ 0x7affb1 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_007b4298(void)

{
  int iVar1;
  int *in_ECX;
  uint uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_007b3be1(1);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*in_ECX + 0x5c))
                      (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 0x10) * 4),&uStack_8,
                       &uStack_10);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*in_ECX + 0x60))
                        (*(undefined4 *)(in_ECX[0x26] + 0x10),*(undefined4 *)(in_ECX[0x26] + 0xc),
                         &uStack_c,uStack_10);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*in_ECX + 0x54))(uStack_8,uStack_c);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*in_ECX + 100))
                            (*(undefined4 *)(in_ECX[5] + **(int **)(in_ECX[0x26] + 8) * 4),&uStack_8
                             ,&uStack_14);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*in_ECX + 0x68))
                              (*(undefined4 *)(in_ECX[0x26] + 8),*(undefined4 *)(in_ECX[0x26] + 0xc)
                               ,uStack_c,&uStack_18);
            if (-1 < iVar1) {
              iVar1 = (**(code **)(*in_ECX + 0x58))(uStack_8,uStack_18 | 0x1000000,uStack_14);
              if (-1 < iVar1) {
                iVar1 = (**(code **)(*in_ECX + 0x50))();
                if (-1 < iVar1) {
                  iVar1 = FUN_007affb1();
                  if (-1 < iVar1) {
                    iVar1 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}

