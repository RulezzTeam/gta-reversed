/*
 * Decompiled function
 * Entry address: 0x70fa70
 * Signature: undefined FUN_0070fa70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: ushort * | ushort
 * TYPE: uint | uint
 */

void FUN_0070fa70(short param_1)

{
  short sVar1;
  int iVar2;
  int in_ECX;
  ushort *in_EDX;
  uint uVar3;
  short unaff_DI;
  
  uVar3 = (uint)*in_EDX;
  iVar2 = 0;
  if (uVar3 != 0) {
    do {
      sVar1 = *(short *)(in_ECX + iVar2 * 4);
      if (((sVar1 == unaff_DI) && (*(short *)(in_ECX + 2 + iVar2 * 4) == param_1)) ||
         ((sVar1 == param_1 && (*(short *)(in_ECX + 2 + iVar2 * 4) == unaff_DI)))) {
        if (1 < *in_EDX) {
          *(undefined2 *)(in_ECX + iVar2 * 4) = *(undefined2 *)(in_ECX + -4 + uVar3 * 4);
          *(undefined2 *)(in_ECX + 2 + iVar2 * 4) = *(undefined2 *)(in_ECX + -2 + (uint)*in_EDX * 4)
          ;
        }
        *in_EDX = *in_EDX - 1;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*in_EDX);
  }
  *(short *)(in_ECX + uVar3 * 4) = unaff_DI;
  *(short *)(in_ECX + 2 + (uint)*in_EDX * 4) = param_1;
  *in_EDX = *in_EDX + 1;
  return;
}

