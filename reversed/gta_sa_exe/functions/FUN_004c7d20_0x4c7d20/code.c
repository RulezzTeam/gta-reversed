/*
 * Decompiled function
 * Entry address: 0x4c7d20
 * Signature: undefined FUN_004c7d20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c53c0 @ 0x4c53c0 | (global)
 * CALLEE: FUN_007f2a50 @ 0x7f2a50 | (global)
 * CALLEE: FUN_007f25a0 @ 0x7f25a0 | (global)
 * CALLEE: FUN_007f2a20 @ 0x7f2a20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

void FUN_004c7d20(int param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_004c53c0(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(&DAT_008a7770 + param_1 * 4));
  if ((*(int *)(in_ECX + 0x3c) == 4) && (param_3 == '\0')) {
    puVar2 = (undefined4 *)FUN_007f2a50();
    puVar4 = (undefined4 *)(iVar1 + 0x10);
    puVar5 = puVar2;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar1 = *(int *)(iVar1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_007f25a0(puVar2,iVar1 + 0x10,2);
    }
    *param_2 = puVar2[0xc];
    param_2[1] = puVar2[0xd];
    param_2[2] = puVar2[0xe];
    FUN_007f2a20(puVar2);
    return;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x40);
  param_2[1] = *(undefined4 *)(iVar1 + 0x44);
  param_2[2] = *(undefined4 *)(iVar1 + 0x48);
  return;
}

