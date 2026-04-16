/*
 * Decompiled function
 * Entry address: 0x6477f0
 * Signature: undefined FUN_006477f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_005e0820 @ 0x5e0820 | (global)
 * CALLEE: FUN_0064e610 @ 0x64e610 | (global)
 * CALLEE: FUN_0064f1e0 @ 0x64f1e0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_006477f0(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  if (*(int *)(in_ECX + 8) == 0) {
    return 1;
  }
  cVar1 = FUN_006d1c40(param_1);
  if (cVar1 != '\0') {
    FUN_005e0820(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),1);
    return 1;
  }
  bVar2 = FUN_0064e610(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),0);
  iVar3 = *(int *)(in_ECX + 8);
  if ((bVar2 & *(byte *)(iVar3 + 0x487)) != 0) {
    if (*(int *)(iVar3 + 0x460) != 0) {
      return 0;
    }
    iVar3 = FUN_0064f1e0(iVar3,*(undefined4 *)(in_ECX + 0xc));
    iVar4 = 0;
    if (0 < iVar3) {
      piVar5 = (int *)(*(int *)(in_ECX + 8) + 0x464);
      do {
        if (*piVar5 != 0) {
          if (*(int *)(*(int *)(in_ECX + 8) + 0x464 + iVar4 * 4) != 0) {
            return 0;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iVar3);
    }
  }
  FUN_005e0820(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),1);
  return 1;
}

