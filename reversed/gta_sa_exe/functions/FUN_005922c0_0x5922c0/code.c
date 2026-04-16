/*
 * Decompiled function
 * Entry address: 0x5922c0
 * Signature: undefined FUN_005922c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040a4a3 @ 0x40a4a3 | (global)
 * CALLEE: FUN_005922c0 @ 0x5922c0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_005922c0(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar2 = param_2 + 1;
  while( true ) {
    if (0 < param_1) {
      if ((((param_1 + -1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2)) &&
           (param_2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < param_1 + -1)) &&
         (-1 < param_2)) {
        FUN_0040a4a3();
        return;
      }
    }
    if ((((param_2 < 0x1d) && (param_1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2))) &&
        ((iVar2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) &&
         ((-1 < param_1 && (-1 < iVar2)))))) &&
       ((*(char *)(iVar2 + param_1 * 0x1e + 0x68 + in_ECX) == '\x05' &&
        (iVar1 = param_1 * 0x1e + param_2, *(int *)(param_7 + 4 + iVar1 * 4) == 0)))) {
      *(undefined4 *)(param_7 + 4 + iVar1 * 4) = 1;
      if (*param_6 < iVar2) {
        *param_6 = iVar2;
      }
      FUN_005922c0(param_1,iVar2,param_3,param_4,param_5,param_6,param_7);
    }
    if (param_1 < 0x1d) {
      iVar1 = param_1 + 1;
      if (((iVar1 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2)) &&
          (param_2 < (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3))) && (-1 < iVar1)) {
        if (param_2 < 0) {
          return;
        }
        if ((*(char *)(iVar1 * 0x1e + param_2 + 0x68 + in_ECX) == '\x05') &&
           (iVar3 = (param_1 + 1) * 0x1e + param_2, *(int *)(param_7 + iVar3 * 4) == 0)) {
          *(undefined4 *)(param_7 + iVar3 * 4) = 1;
          if (*param_4 < iVar1) {
            *param_4 = iVar1;
          }
          FUN_005922c0(iVar1,param_2,param_3,param_4,param_5,param_6,param_7);
        }
      }
    }
    if (param_2 < 1) {
      return;
    }
    if ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) <= param_1) {
      return;
    }
    iVar1 = iVar2 + -2;
    if ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) <= iVar1) {
      return;
    }
    if (param_1 < 0) {
      return;
    }
    if (iVar1 < 0) break;
    if (*(char *)(iVar1 + param_1 * 0x1e + 0x68 + in_ECX) != '\x05') {
      return;
    }
    iVar3 = param_1 * 0x1e + param_2;
    if (*(int *)(param_7 + -4 + iVar3 * 4) != 0) {
      return;
    }
    *(undefined4 *)(param_7 + -4 + iVar3 * 4) = 1;
    if (iVar1 < *param_5) {
      *param_5 = iVar1;
    }
    param_2 = param_2 + -1;
    iVar2 = iVar2 + -1;
  }
  return;
}

