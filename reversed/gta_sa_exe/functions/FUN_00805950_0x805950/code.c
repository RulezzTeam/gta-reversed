/*
 * Decompiled function
 * Entry address: 0x805950
 * Signature: undefined FUN_00805950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00805950(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_8;
  
  iStack_8 = 0;
  uVar6 = 0;
  while( true ) {
    uVar7 = 0xffffffff;
    if (*(int *)(param_1 + 4) == 0) {
      return iStack_8;
    }
    piVar4 = *(int **)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 4);
    do {
      iVar5 = *(int *)(*piVar4 + 0x20);
      if (iVar5 != 0) {
        puVar3 = *(uint **)(*piVar4 + 0x24);
        do {
          uVar1 = *puVar3;
          if ((uVar6 < uVar1) && (uVar1 < uVar7)) {
            uVar7 = uVar1;
          }
          puVar3 = puVar3 + 3;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      piVar4 = piVar4 + 10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (uVar7 == 0xffffffff) break;
    iStack_8 = iStack_8 + 1;
    uVar6 = uVar7;
  }
  return iStack_8;
}

