/*
 * Decompiled function
 * Entry address: 0x591680
 * Signature: undefined FUN_00591680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_00591680(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 < 0) || (param_2 < 0)) ||
      ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) < param_1 + param_3)) ||
     ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) < param_2 + param_4)) {
    return 0;
  }
  iVar3 = 0;
  if (0 < param_3) {
    iVar2 = param_1 * 0x1e + param_2 + 0x68 + in_ECX;
    do {
      iVar1 = 0;
      if (0 < param_4) {
        do {
          if (*(char *)(iVar2 + iVar1) != '\0') {
            if (param_5 == '\0') {
              return 0;
            }
            if (*(char *)(iVar2 + iVar1) != '\t') {
              return 0;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1e;
    } while (iVar3 < param_3);
  }
  return 1;
}

