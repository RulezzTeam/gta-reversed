/*
 * Decompiled function
 * Entry address: 0x449050
 * Signature: undefined FUN_00449050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: int | int
 * TYPE: short * | short
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00449050(int param_1,float param_2)

{
  short *psVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_c [12];
  
  iVar3 = FUN_00535300();
  psVar1 = *(short **)(iVar3 + 0x2c);
  iVar3 = 0;
  if (0 < *psVar1) {
    iVar5 = 0;
    do {
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      puVar4 = (undefined4 *)
               FUN_0059c890(auStack_c,*(undefined4 *)(param_1 + 0x14),*(int *)(psVar1 + 4) + iVar5);
      cVar2 = FUN_004487d0(*puVar4,puVar4[1],puVar4[2],
                           param_2 + *(float *)(*(int *)(psVar1 + 4) + 0xc + iVar5));
      if (cVar2 == '\0') {
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 < *psVar1);
  }
  return 0;
}

