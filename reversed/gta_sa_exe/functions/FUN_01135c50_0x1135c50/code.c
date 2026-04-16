/*
 * Decompiled function
 * Entry address: 0x1135c50
 * Signature: undefined FUN_01135c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155765a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557732, 4) | (global)
 * CALLEE: ? @ (ram, 0x155772e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557656, 4) | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_01135e10 @ 0x1135e10 | (global)
 * CALLEE: FUN_01135e54 @ 0x1135e54 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_01135c50(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x40) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar1 = (*DAT_0155765a)(*(undefined4 *)(unaff_EBP + 8),0x80000000,1,0,3,0,0);
  *(undefined4 *)(unaff_EBP + -0x34) = uVar1;
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    uVar1 = (*DAT_01557732)(*(undefined4 *)(unaff_EBP + -0x34),0,2,0,0,0);
    *(undefined4 *)(unaff_EBP + -0x30) = uVar1;
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      uVar1 = (*DAT_0155772e)(*(undefined4 *)(unaff_EBP + -0x30),4,0,0,0);
      *(undefined4 *)(unaff_EBP + -0x2c) = uVar1;
      if (*(int *)(unaff_EBP + -0x2c) != 0) {
        *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x2c);
        if (**(short **)(unaff_EBP + -0x3c) == 0x5a4d) {
          *(int *)(unaff_EBP + -0x28) =
               *(int *)(unaff_EBP + -0x2c) + *(int *)(*(int *)(unaff_EBP + -0x3c) + 0x3c);
          if (**(int **)(unaff_EBP + -0x28) == 0x454c) {
            *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
            if (*(int *)(*(int *)(unaff_EBP + -0x20) + 0xbc) == 0) {
              **(undefined4 **)(unaff_EBP + 0xc) = 0;
              (*DAT_01557656)(0x714);
            }
            else {
              *(int *)(unaff_EBP + -0x24) =
                   *(int *)(unaff_EBP + -0x2c) + *(int *)(*(int *)(unaff_EBP + -0x20) + 0xb8);
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 8);
              *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x24) + 0xc;
              if ((*(int *)(unaff_EBP + 0x10) == 0) ||
                 (**(uint **)(unaff_EBP + 0xc) < *(uint *)(unaff_EBP + -0x1c))) {
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*DAT_01557656)(0x7a);
              }
              else {
                _memset(*(void **)(unaff_EBP + 0x10),0,**(size_t **)(unaff_EBP + 0xc));
                _memcpy(*(void **)(unaff_EBP + 0x10),*(void **)(unaff_EBP + -0x44),
                        *(size_t *)(unaff_EBP + -0x1c));
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*DAT_01557656)(0);
                *(undefined4 *)(unaff_EBP + -0x38) = 1;
              }
            }
          }
          else {
            (*DAT_01557656)(0xb);
          }
        }
        else {
          (*DAT_01557656)(0xb);
        }
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_01135e10();
  FUN_01135e54();
  return;
}

