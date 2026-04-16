/*
 * Decompiled function
 * Entry address: 0x448d30
 * Signature: undefined FUN_00448d30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_004487d0 @ 0x4487d0 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_00448d30(int param_1,float param_2)

{
  short *psVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  short sVar7;
  undefined1 auStack_c [12];
  
  iVar5 = *(int *)(param_1 + 0x14);
  pfVar3 = (float *)(iVar5 + 0x30);
  if (iVar5 == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  if (*(float *)(in_ECX + 0x28) - param_2 < *pfVar3) {
    pfVar3 = (float *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      pfVar3 = (float *)(param_1 + 4);
    }
    if (*pfVar3 < param_2 + *(float *)(in_ECX + 0x2c)) {
      iVar4 = iVar5 + 0x30;
      if (iVar5 == 0) {
        iVar4 = param_1 + 4;
      }
      if (*(float *)(in_ECX + 0x30) - param_2 < *(float *)(iVar4 + 4)) {
        iVar4 = iVar5 + 0x30;
        if (iVar5 == 0) {
          iVar4 = param_1 + 4;
        }
        if (*(float *)(iVar4 + 4) < param_2 + *(float *)(in_ECX + 0x34)) {
          return 0;
        }
      }
    }
  }
  iVar5 = FUN_00535300();
  psVar1 = *(short **)(iVar5 + 0x2c);
  if ((psVar1 != (short *)0x0) && (sVar7 = 0, 0 < *psVar1)) {
    do {
      if (*(int *)(param_1 + 0x14) == 0) {
        FUN_0054f560();
        FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
      }
      puVar6 = (undefined4 *)
               FUN_0059c890(auStack_c,*(undefined4 *)(param_1 + 0x14),
                            *(int *)(psVar1 + 4) + sVar7 * 0x14);
      cVar2 = FUN_004487d0(*puVar6,puVar6[1],puVar6[2],
                           param_2 + *(float *)(*(int *)(psVar1 + 4) + 0xc + sVar7 * 0x14));
      if (cVar2 != '\0') {
        return 0;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 < *psVar1);
  }
  return 1;
}

