/*
 * Decompiled function
 * Entry address: 0x5983d0
 * Signature: undefined FUN_005983d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005913e0 @ 0x5913e0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_005983d0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x428c);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = 0;
    piVar4 = (int *)(iVar1 + 0x10);
    do {
      if ((*piVar4 != 0) && (cVar2 = FUN_005913e0(param_1,0,0,0), cVar2 != '\0')) {
        return *(undefined4 *)(iVar1 + 0x10 + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 8);
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}

