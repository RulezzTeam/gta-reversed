/*
 * Decompiled function
 * Entry address: 0x77429f
 * Signature: undefined FUN_0077429f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00773c7b @ 0x773c7b | (global)
 * CALLEE: FUN_0077429f @ 0x77429f | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_0077429f(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    iVar1 = 0;
    if (iVar3 == 1) {
      do {
        if (*(int *)(param_1 + 4) != 1) break;
        iVar3 = FUN_0077429f(*(undefined4 *)(param_1 + 8),param_2 + iVar1);
        param_1 = *(int *)(param_1 + 0xc);
        iVar1 = iVar1 + iVar3;
      } while (param_1 != 0);
      if (param_1 != 0) {
        iVar3 = FUN_0077429f(param_1,param_2 + iVar1);
        iVar1 = iVar1 + iVar3;
      }
    }
    else {
      if (iVar3 == 5) {
        uVar2 = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        if (iVar3 == 7) {
          if (*(int *)(param_1 + 0x14) == 0) {
            return 0;
          }
          do {
            iVar3 = FUN_0077429f(*(undefined4 *)(param_1 + 0x10),param_2 + iVar1);
            iVar1 = iVar1 + iVar3;
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(param_1 + 0x14));
          return iVar1;
        }
        if (iVar3 == 8) {
          iVar1 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
          uVar2 = 0;
          switch(*(undefined4 *)(param_1 + 0x14)) {
          case 0:
            uVar2 = 0x2000017;
            break;
          case 1:
          case 5:
            uVar2 = 2;
            break;
          case 2:
          case 6:
            uVar2 = 0x2000002;
            break;
          case 3:
          case 7:
            uVar2 = 0x4000002;
            break;
          case 4:
          case 8:
            uVar2 = 0x8000002;
            break;
          case 10:
            uVar2 = 0x2000000;
            break;
          case 0xb:
            uVar2 = 0x4000000;
            break;
          case 0xc:
            uVar2 = 0x8000000;
          }
          iVar3 = iVar1;
          if (iVar1 == 0) {
            return 0;
          }
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            *param_2 = uVar2;
            param_2 = param_2 + 1;
          }
          return iVar1;
        }
        if (iVar3 != 10) {
          FUN_00773c7b();
          return 0;
        }
        uVar2 = *(undefined4 *)(param_1 + 0x20);
      }
      iVar1 = FUN_0077429f(uVar2,param_2);
    }
  }
  return iVar1;
}

