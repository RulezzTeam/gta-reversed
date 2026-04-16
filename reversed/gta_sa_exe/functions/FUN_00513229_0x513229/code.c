/*
 * Decompiled function
 * Entry address: 0x513229
 * Signature: undefined FUN_00513229(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_00513229(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  DAT_008ccb80 = 5;
  if (*(int *)(in_ECX + 0x14) == 0) {
    iVar2 = in_ECX + 4;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x14) + 0x30;
  }
  cVar1 = FUN_0056ba00(&stack0x00000034,iVar2,&stack0x00000004,&stack0x00000000,1,0,0,0,0,1,1,0);
  if (cVar1 != '\0') {
    return '\0';
  }
  if (*(int *)(DAT_00b7cf28 + 0x14) == 0) {
    iVar2 = DAT_00b7cf28 + 4;
  }
  else {
    iVar2 = *(int *)(DAT_00b7cf28 + 0x14) + 0x30;
  }
  cVar1 = FUN_0056ba00(&stack0x00000034,iVar2,&stack0x00000004,&stack0x00000000,1,0,0,0,0,1,1,0);
  return '\x01' - (cVar1 != '\0');
}

