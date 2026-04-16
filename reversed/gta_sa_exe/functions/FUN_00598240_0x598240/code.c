/*
 * Decompiled function
 * Entry address: 0x598240
 * Signature: undefined FUN_00598240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_00598240(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(in_ECX + 0x428c);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if (0 < *(char *)(iVar1 + 0x36)) {
      piVar3 = (int *)(iVar1 + 0x38);
      iVar2 = 0;
      do {
        if (*piVar3 == param_1) {
          return iVar1;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < *(char *)(iVar1 + 0x36));
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}

