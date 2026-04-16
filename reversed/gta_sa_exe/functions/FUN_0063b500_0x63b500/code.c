/*
 * Decompiled function
 * Entry address: 0x63b500
 * Signature: undefined FUN_0063b500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_0063b500(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  uVar2 = 0;
  iVar3 = 0;
  if (*(byte *)(iVar1 + 0x488) != 0) {
    piVar4 = (int *)(iVar1 + 0x464);
    while (*piVar4 == 0) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if ((int)(uint)*(byte *)(iVar1 + 0x488) <= iVar3) {
        return uVar2;
      }
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x464 + iVar3 * 4);
  }
  return uVar2;
}

