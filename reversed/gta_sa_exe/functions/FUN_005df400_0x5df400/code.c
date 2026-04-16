/*
 * Decompiled function
 * Entry address: 0x5df400
 * Signature: undefined FUN_005df400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007348c0 @ 0x7348c0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_006d2960 @ 0x6d2960 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 */

void FUN_005df400(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  short sVar3;
  
  if (param_1 == '\0') {
    sVar3 = *(short *)(in_ECX + 0x504);
  }
  else {
    sVar3 = *(short *)(in_ECX + 0x508);
  }
  if ((*(int *)(in_ECX + 0x4f8) != 0) &&
     ((-1 < *(short *)(in_ECX + 0x504) || (-1 < *(short *)(in_ECX + 0x508))))) {
    iVar1 = FUN_007348c0(*(int *)(in_ECX + 0x4f8));
    if (iVar1 != 0) {
      uVar2 = FUN_00821b40();
      if (sVar3 < 1) {
        uVar2 = 0;
      }
      FUN_006d2960(iVar1,uVar2);
      *(undefined1 *)(iVar1 + 2) = 4;
    }
    if (param_1 == '\0') {
      if (*(short *)(in_ECX + 0x504) == 0) {
        *(undefined2 *)(in_ECX + 0x504) = 0xffff;
        return;
      }
    }
    else if (*(short *)(in_ECX + 0x508) == 0) {
      *(undefined2 *)(in_ECX + 0x508) = 0xffff;
    }
  }
  return;
}

