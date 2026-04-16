/*
 * Decompiled function
 * Entry address: 0x76cbcd
 * Signature: undefined FUN_0076cbcd(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076f59e @ 0x76f59e | (global)
 * CALLEE: FUN_0076c2a4 @ 0x76c2a4 | (global)
 * CALLEE: FUN_0076c3c1 @ 0x76c3c1 | (global)
 * CALLEE: FUN_0076e6ef @ 0x76e6ef | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char * | char
 */

int FUN_0076cbcd(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  iVar1 = FUN_0076f59e(*(undefined4 *)(in_ECX + 0x80),(int *)(in_ECX + 0x60));
  if (-1 < iVar1) {
    iVar1 = *(int *)(in_ECX + 0x60);
    if (iVar1 == 9) {
      iVar2 = 0xc;
      bVar5 = true;
      pcVar3 = *(char **)(in_ECX + 0x68);
      pcVar4 = "pack_matrix";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        iVar1 = FUN_0076c2a4();
        return iVar1;
      }
      iVar2 = 8;
      bVar5 = true;
      pcVar3 = *(char **)(in_ECX + 0x68);
      pcVar4 = "warning";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        iVar1 = FUN_0076c3c1();
        return iVar1;
      }
    }
    if ((iVar1 != 0xc) && (iVar1 != 0xd)) {
      FUN_0076e6ef();
    }
    iVar1 = 0;
  }
  *(undefined4 *)(in_ECX + 0x28) = 1;
  return iVar1;
}

