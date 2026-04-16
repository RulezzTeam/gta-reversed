/*
 * Decompiled function
 * Entry address: 0x591700
 * Signature: undefined FUN_00591700(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00591700(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((-1 < param_1) && (-1 < param_2)) &&
      (param_1 + param_3 <= (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 2))) &&
     ((param_2 + param_4 <= (int)(uint)*(byte *)(*(int *)(in_ECX + 0x14) + 3) &&
      (iVar4 = 0, 0 < param_3)))) {
    iVar3 = param_1 * 0x1e + param_2 + 0x68 + in_ECX;
    do {
      iVar2 = 0;
      if (0 < param_4) {
        do {
          cVar1 = *(char *)(iVar3 + iVar2);
          if ((cVar1 == '\t') && (param_5 == 5)) {
            *(undefined1 *)(iVar3 + iVar2) = 10;
          }
          else if (param_6 == '\0') {
            if (cVar1 == '\x03') {
              if (param_5 == 3) {
                return;
              }
              if (param_5 == 4) {
                *(undefined1 *)(iVar3 + iVar2) = 4;
              }
            }
            else if (cVar1 == '\0') goto LAB_0059179b;
          }
          else if (((cVar1 != '\x05') && (cVar1 != '\a')) && (cVar1 != '\b')) {
LAB_0059179b:
            *(char *)(iVar3 + iVar2) = (char)param_5;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_4);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x1e;
    } while (iVar4 < param_3);
  }
  return;
}

