/*
 * Decompiled function
 * Entry address: 0x789e5c
 * Signature: undefined FUN_00789e5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00785538 @ 0x785538 | (global)
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * CALLEE: FUN_007855f9 @ 0x7855f9 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 */

undefined4 FUN_00789e5c(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uStack_10;
  uint uStack_8;
  
  uVar5 = 0;
  bVar1 = false;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + uVar5 * 4);
      *(undefined4 *)(iVar4 + 0x28) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 4));
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
      *(undefined4 *)(iVar4 + 0x38) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x2c) = 0xffffffff;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 8));
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(in_ECX + 0x18) + uVar5 * 4);
      iVar2 = FUN_00785538();
      if (iVar2 == 0) {
        uStack_8 = 0;
        if (*(int *)(iVar4 + 4) != 0) {
          do {
            iVar2 = *(int *)(*(int *)(iVar4 + 8) + uStack_8 * 4);
            while( true ) {
              piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + iVar2 * 4);
              if (uVar5 < (uint)piVar3[0xe]) {
                piVar3[0xe] = uVar5;
              }
              if (piVar3[1] == -1) break;
              iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4);
              if (uVar5 < *(uint *)(iVar2 + 0x28)) {
                *(uint *)(iVar2 + 0x28) = uVar5;
              }
              iVar2 = piVar3[1];
            }
            uStack_8 = uStack_8 + 1;
          } while (uStack_8 < *(uint *)(iVar4 + 4));
        }
        uStack_8 = 0;
        if (*(int *)(iVar4 + 0xc) != 0) {
          do {
            piVar3 = *(int **)(*(int *)(in_ECX + 0x14) +
                              *(int *)(*(int *)(iVar4 + 0x10) + uStack_8 * 4) * 4);
            if (uVar5 < (uint)piVar3[0xb]) {
              piVar3[0xb] = uVar5;
            }
            if (piVar3[1] != -1) {
              iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4);
              if (uVar5 < *(uint *)(iVar2 + 0x24)) {
                *(uint *)(iVar2 + 0x24) = uVar5;
              }
              while( true ) {
                piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + piVar3[1] * 4);
                if (uVar5 < (uint)piVar3[0xe]) {
                  piVar3[0xe] = uVar5;
                }
                if (piVar3[1] == -1) break;
                iVar2 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4);
                if (uVar5 < *(uint *)(iVar2 + 0x28)) {
                  *(uint *)(iVar2 + 0x28) = uVar5;
                }
              }
            }
            uStack_8 = uStack_8 + 1;
          } while (uStack_8 < *(uint *)(iVar4 + 0xc));
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0xc));
  }
  uStack_10 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(in_ECX + 0x14) + uStack_10 * 4);
      iVar4 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar3 * 4);
      if (*(uint *)(iVar4 + 0x28) < (uint)piVar3[0xe]) {
        piVar3[0xe] = *(uint *)(iVar4 + 0x28);
      }
      if (*(uint *)(iVar4 + 0x24) < (uint)piVar3[0xb]) {
        piVar3[0xb] = *(uint *)(iVar4 + 0x24);
      }
      uVar5 = *(uint *)(iVar4 + 4);
      if ((((uVar5 & 8) == 0) && (piVar3[0xe] != 0xffffffff)) &&
         ((uint)piVar3[0xe] <= (uint)piVar3[0xb])) {
        iVar4 = piVar3[0x11];
        if ((((iVar4 == 0) || (*(int *)(iVar4 + 4) != 5)) || (*(int *)(iVar4 + 0x14) == 0)) ||
           (*(int *)(*(int *)(iVar4 + 0x14) + 4) != 2)) {
          FUN_007899a1();
        }
        else if (*(int *)(iVar4 + 0x28) == 0) {
          FUN_007899a1();
          *(undefined4 *)(iVar4 + 0x28) = 1;
        }
LAB_0078a09b:
        bVar1 = true;
      }
      else if (((((uVar5 & 0x10) != 0) && (piVar3[0xb] == -1)) ||
               (((uVar5 & 2) == 0 && (piVar3[0xb] != -1)))) ||
              ((((uVar5 & 5) == 0 && (piVar3[0xe] != -1)) ||
               ((*(int *)(in_ECX + 0x3c) != 0 &&
                ((((uVar5 & 0x90) == 0 && (piVar3[0xe] == -1)) &&
                 (((uVar5 & 8) != 0 || ((piVar3[0xb] != -1 && (iVar4 = FUN_007855f9(), iVar4 == 0)))
                  ))))))))) {
        FUN_007899a1();
        goto LAB_0078a09b;
      }
      uStack_10 = uStack_10 + 1;
    } while (uStack_10 < *(uint *)(in_ECX + 8));
    if (bVar1) {
      return 0x80004005;
    }
  }
  return 0;
}

