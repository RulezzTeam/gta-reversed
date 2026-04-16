/*
 * Decompiled function
 * Entry address: 0x544286
 * Signature: undefined FUN_00544286(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: char | char
 */

void FUN_00544286(int param_1)

{
  char in_AL;
  int iVar1;
  int in_ECX;
  short sVar2;
  short sVar3;
  
  sVar3 = 0;
  if (in_AL != '\0') {
    do {
      iVar1 = (int)sVar3;
      if (*(int *)(in_ECX + 0xbc + iVar1 * 4) == param_1) {
        sVar2 = sVar3;
        if (iVar1 < (int)(*(byte *)(in_ECX + 0xb9) - 1)) {
          do {
            *(undefined4 *)(in_ECX + 0xbc + iVar1 * 4) = *(undefined4 *)(in_ECX + 0xc0 + iVar1 * 4);
            iVar1 = (int)(short)(sVar2 + 1);
            sVar2 = sVar2 + 1;
          } while (iVar1 < (int)(*(byte *)(in_ECX + 0xb9) - 1));
        }
        *(char *)(in_ECX + 0xb9) = *(char *)(in_ECX + 0xb9) + -1;
      }
      else {
        sVar3 = sVar3 + 1;
      }
    } while (sVar3 < (short)(ushort)*(byte *)(in_ECX + 0xb9));
  }
  return;
}

