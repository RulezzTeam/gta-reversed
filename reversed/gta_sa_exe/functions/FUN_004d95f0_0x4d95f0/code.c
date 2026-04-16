/*
 * Decompiled function
 * Entry address: 0x4d95f0
 * Signature: undefined FUN_004d95f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_004d95f0(void)

{
  char *in_ECX;
  int iVar1;
  char *pcVar2;
  
  if ((*in_ECX != '\0') && (iVar1 = 0, *(short *)(in_ECX + 0x8e) != 0)) {
    pcVar2 = in_ECX + 0xe64;
    do {
      (**(code **)(**(int **)pcVar2 + 0x20))(0);
      iVar1 = iVar1 + 1;
      pcVar2 = pcVar2 + 4;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  return;
}

