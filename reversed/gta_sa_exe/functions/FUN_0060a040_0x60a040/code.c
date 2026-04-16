/*
 * Decompiled function
 * Entry address: 0x60a040
 * Signature: undefined FUN_0060a040(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0060a040(char param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x59c);
  cVar1 = *(char *)(iVar2 + 0x25);
  if (cVar1 < '4') {
LAB_0060a04d:
    *(char *)(iVar2 + 0x25) = cVar1 + '\x01';
    return;
  }
  if (param_1 != '\0') {
    if (cVar1 < '7') goto LAB_0060a04d;
    *(undefined1 *)(iVar2 + 0x25) = 0x2e;
  }
  return;
}

