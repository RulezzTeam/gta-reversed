/*
 * Decompiled function
 * Entry address: 0x722710
 * Signature: undefined FUN_00722710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749dc0 @ 0x749dc0 | (global)
 * CALLEE: FUN_007f05a0 @ 0x7f05a0 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_0074a310 @ 0x74a310 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_00722710(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = &DAT_00c7ddb8;
  do {
    if (puVar3[-6] != 0) {
      puVar3[-3] = 0;
      *puVar3 = 0;
      *(undefined1 *)((int)puVar3 + -0xe) = 0;
      *(undefined1 *)((int)puVar3 + -0xd) = 0;
      *(undefined2 *)(puVar3 + -4) = 0x101;
      uVar1 = *(undefined4 *)(puVar3[-6] + 4);
      FUN_00749dc0(puVar3[-6]);
      FUN_007f05a0(uVar1);
      puVar3[-6] = 0;
    }
    puVar3 = puVar3 + 0x28;
  } while ((int)puVar3 < 0xc7f1b8);
  iVar5 = 0;
  piVar4 = &DAT_00c7c6dc;
  do {
    if (*piVar4 != 0) {
      FUN_00749b70(*piVar4,FUN_007226d0,0);
      FUN_0074a310(*piVar4);
      iVar2 = 0;
      do {
        if ((iVar5 != iVar2) && ((&DAT_00c7c6dc)[iVar2] == *piVar4)) {
          (&DAT_00c7c6dc)[iVar2] = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 7);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + 1;
  } while ((int)piVar4 < 0xc7c6f8);
  return;
}

