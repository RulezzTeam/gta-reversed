/*
 * Decompiled function
 * Entry address: 0x1465aac
 * Signature: undefined FUN_01465aac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x8bf28b14, 4) | (global)
 * CALLEE: ? @ (const, 0x5e22d85f, 4) | (global)
 * CALLEE: ? @ (const, 0x7d9c9de, 4) | (global)
 * CALLEE: ? @ (const, 0x740d3c65, 4) | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: FUN_01465c6c @ 0x1465c6c | (global)
 * CALLEE: FUN_01465cb0 @ 0x1465cb0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_01465aac(void)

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
  uVar1 = (*(code *)0x8bf28b14)(*(undefined4 *)(unaff_EBP + 8),0x80000000,1,0,3,0,0);
  *(undefined4 *)(unaff_EBP + -0x34) = uVar1;
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    uVar1 = (*(code *)0x5e22d85f)(*(undefined4 *)(unaff_EBP + -0x34),0,2,0,0,0);
    *(undefined4 *)(unaff_EBP + -0x30) = uVar1;
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      uVar1 = (*(code *)0x7d9c9de)(*(undefined4 *)(unaff_EBP + -0x30),4,0,0,0);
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
              (*(code *)0x740d3c65)(0x714);
            }
            else {
              *(int *)(unaff_EBP + -0x24) =
                   *(int *)(unaff_EBP + -0x2c) + *(int *)(*(int *)(unaff_EBP + -0x20) + 0xb8);
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 8);
              *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x24) + 0xc;
              if ((*(int *)(unaff_EBP + 0x10) == 0) ||
                 (**(uint **)(unaff_EBP + 0xc) < *(uint *)(unaff_EBP + -0x1c))) {
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*(code *)0x740d3c65)(0x7a);
              }
              else {
                _memset(*(void **)(unaff_EBP + 0x10),0,**(size_t **)(unaff_EBP + 0xc));
                FUN_0146824c(*(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + -0x44),
                             *(undefined4 *)(unaff_EBP + -0x1c));
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*(code *)0x740d3c65)(0);
                *(undefined4 *)(unaff_EBP + -0x38) = 1;
              }
            }
          }
          else {
            (*(code *)0x740d3c65)(0xb);
          }
        }
        else {
          (*(code *)0x740d3c65)(0xb);
        }
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_01465c6c();
  FUN_01465cb0();
  return;
}

