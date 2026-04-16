/*
 * Decompiled function
 * Entry address: 0x591920
 * Signature: undefined FUN_00591920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00591920(int param_1,int param_2,int param_3,int param_4)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iStack_c;
  int iStack_8;
  
  iStack_c = 0;
  iStack_8 = 1;
  if ((param_3 == 3) || (param_3 == 0)) {
    iStack_8 = -1;
  }
  if ((param_3 == 3) || (param_3 == 1)) {
    iVar3 = param_1 * 0x1e + 0x68 + in_ECX;
    do {
      iVar1 = 0;
      if (0 < param_4) {
        iVar2 = param_2;
        do {
          if (((((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) <= param_1) ||
               ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) <= iVar2)) || (param_1 < 0)) ||
             ((iVar2 < 0 || (*(char *)(iVar3 + iVar2) != '\0')))) {
            return iStack_c;
          }
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 1;
        } while (iVar1 < param_4);
      }
      iStack_c = iStack_c + 1;
      param_1 = param_1 + iStack_8;
      iVar3 = iVar3 + iStack_8 * 0x1e;
    } while( true );
  }
  do {
    iVar3 = 0;
    if (0 < param_4) {
      pcVar4 = (char *)(param_1 * 0x1e + param_2 + 0x68 + in_ECX);
      iVar1 = param_1;
      do {
        if ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2) <= iVar1) {
          return iStack_c;
        }
        if ((int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) <= param_2) {
          return iStack_c;
        }
        if (iVar1 < 0) {
          return iStack_c;
        }
        if (param_2 < 0) {
          return iStack_c;
        }
        if (*pcVar4 != '\0') {
          return iStack_c;
        }
        iVar3 = iVar3 + 1;
        pcVar4 = pcVar4 + 0x1e;
        iVar1 = iVar1 + 1;
      } while (iVar3 < param_4);
    }
    iStack_c = iStack_c + 1;
    param_2 = param_2 + iStack_8;
  } while( true );
}

