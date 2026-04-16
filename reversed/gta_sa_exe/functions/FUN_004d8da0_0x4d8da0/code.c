/*
 * Decompiled function
 * Entry address: 0x4d8da0
 * Signature: undefined FUN_004d8da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d8010 @ 0x4d8010 | (global)
 * CALLEE: FUN_004d7aa0 @ 0x4d7aa0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

void FUN_004d8da0(void)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_004d8010(&uStack_8,&iStack_4);
  if ((((char)uStack_8 != *(char *)(in_ECX + 5)) || (iStack_4 != *(int *)(in_ECX + 0x88))) &&
     (iVar2 = 0, *(short *)(in_ECX + 0x8e) != 0)) {
    piVar3 = (int *)(in_ECX + 0xe64);
    while ((*piVar3 == 0 || (cVar1 = FUN_004d7aa0(uStack_8,iStack_4), cVar1 == '\0'))) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if ((int)(uint)*(ushort *)(in_ECX + 0x8e) <= iVar2) {
        return;
      }
    }
    *(char *)(in_ECX + 5) = (char)uStack_8;
    *(int *)(in_ECX + 0x88) = iStack_4;
  }
  return;
}

