/*
 * Decompiled function
 * Entry address: 0x7af92a
 * Signature: undefined FUN_007af92a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007899a1 @ 0x7899a1 | (global)
 * TYPE: int | int
 * TYPE: uint * | uint
 */

undefined4 FUN_007af92a(int *param_1,uint param_2,uint *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uStack_c;
  uint uStack_8;
  
  uVar3 = *(uint *)(*(int *)(*(int *)(in_ECX + 0x14) + *param_1 * 4) + 0x20);
  uStack_c = 0;
  uStack_8 = 0;
  if ((uVar3 & 0x400) == 0) {
    if ((uVar3 & 0x800) == 0) {
      if ((uVar3 & 0x1000) == 0) {
        if ((uVar3 & 0x2000) == 0) {
          if ((uVar3 & 0x4000) == 0) {
            if ((char)(uVar3 >> 8) < '\0') {
              uStack_8 = 0xd000000;
            }
          }
          else {
            uStack_8 = 0xe000000;
          }
        }
        else {
          uStack_8 = 0xf000000;
        }
      }
      else {
        uStack_8 = 0x3000000;
      }
    }
    else {
      uStack_8 = 0x2000000;
    }
  }
  else {
    uStack_8 = 0x1000000;
  }
  if ((uVar3 & 0x200) != 0) {
    uStack_8 = CONCAT13(uStack_8._3_1_,0x100000);
  }
  if (param_4 == 0) {
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + param_1[uVar3] * 4) + 0xc);
        uVar4 = 0;
        if (iVar2 == 0) {
          uVar4 = 0x10000;
        }
        else if (iVar2 == 1) {
          uVar4 = 0x20000;
        }
        else if (iVar2 == 2) {
          uVar4 = 0x40000;
        }
        else if (iVar2 == 3) {
          uVar4 = 0x80000;
        }
        if ((uStack_c & uVar4) != 0) {
          FUN_007899a1();
        }
        uStack_c = uStack_c | uVar4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
  }
  else {
    uStack_c = 0xf0000;
  }
  uVar3 = 0;
  if ((*(byte *)(in_ECX + 0x92) & 0x40) != 0) {
    if ((uStack_c & 0x80000) == 0) {
      uStack_c = 0x70000;
    }
    else if ((uStack_c & 0x70000) != 0) {
      uStack_c = 0xf0000;
    }
  }
  if ((((*(byte *)(in_ECX + 0x34) & 1) != 0) && (*(int *)(in_ECX + 0xb8) != 0)) && (param_2 != 0)) {
    do {
      piVar1 = param_1 + uVar3;
      iVar2 = uVar3 + *(int *)(in_ECX + 0xbc) * 6;
      uVar3 = uVar3 + 1;
      *(int *)(*(int *)(in_ECX + 0xb8) + -0x10 + iVar2 * 4) = *piVar1;
    } while (uVar3 < param_2);
  }
  *param_3 = uStack_8 | uStack_c;
  return 0;
}

