/*
 * Decompiled function
 * Entry address: 0x4d0f40
 * Signature: undefined FUN_004d0f40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: short | short
 */

void FUN_004d0f40(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  int in_ECX;
  int iVar3;
  undefined2 *puVar4;
  int iStack_4;
  
  sVar1 = *(short *)(in_ECX + 6);
  if (sVar1 != 0) {
    if ((*(byte *)(in_ECX + 4) >> 1 & 1) == 0) {
      if (param_1 == 0) {
        iStack_4 = FUN_0072f420(sVar1 * 10,0);
      }
      else {
        iStack_4 = param_1;
      }
      iVar3 = 0;
      if (0 < *(short *)(in_ECX + 6)) {
        puVar4 = (undefined2 *)(iStack_4 + 4);
        do {
          uVar2 = FUN_00821b40();
          puVar4[-2] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-1] = uVar2;
          uVar2 = FUN_00821b40();
          *puVar4 = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[1] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[2] = uVar2;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 5;
        } while (iVar3 < *(short *)(in_ECX + 6));
      }
      if ((*(byte *)(in_ECX + 4) >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 8));
      }
      *(int *)(in_ECX + 8) = iStack_4;
    }
    else {
      if (param_1 == 0) {
        iStack_4 = FUN_0072f420((int)sVar1 << 4,0);
      }
      else {
        iStack_4 = param_1;
      }
      iVar3 = 0;
      if (0 < *(short *)(in_ECX + 6)) {
        puVar4 = (undefined2 *)(iStack_4 + 0xe);
        do {
          uVar2 = FUN_00821b40();
          puVar4[-7] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-6] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-5] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-4] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-3] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-2] = uVar2;
          uVar2 = FUN_00821b40();
          puVar4[-1] = uVar2;
          uVar2 = FUN_00821b40();
          *puVar4 = uVar2;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 8;
        } while (iVar3 < *(short *)(in_ECX + 6));
      }
      if ((*(byte *)(in_ECX + 4) >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 8));
      }
      *(int *)(in_ECX + 8) = iStack_4;
    }
    if (param_1 != 0) {
      *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 8;
      *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 4;
      return;
    }
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xf7;
    *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) | 4;
  }
  return;
}

