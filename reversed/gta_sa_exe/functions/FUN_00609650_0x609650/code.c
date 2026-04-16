/*
 * Decompiled function
 * Entry address: 0x609650
 * Signature: undefined FUN_00609650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_004d3a60 @ 0x4d3a60 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined4[5] | undefined4[5
 */

void FUN_00609650(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 auStack_14 [5];
  
  iVar4 = 0;
  auStack_14[0] = 0;
  auStack_14[1] = 1;
  auStack_14[2] = 2;
  auStack_14[3] = 3;
  auStack_14[4] = 5;
  do {
    uVar1 = auStack_14[iVar4];
    iVar2 = FUN_004d68b0(*(undefined4 *)(in_ECX + 0x18),uVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_004d3a60(*(undefined4 *)(in_ECX + 0x4d4),uVar1);
      if (**(int **)(iVar2 + 0x14) != **(int **)(iVar3 + 0x10)) {
        iVar3 = FUN_004d3aa0(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x4d4),uVar1);
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
        *(byte *)(iVar2 + 0x2e) = *(byte *)(iVar2 + 0x2e) | 4;
        *(undefined4 *)(iVar2 + 0x1c) = 0xc47a0000;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  return;
}

