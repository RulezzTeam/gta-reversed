/*
 * Decompiled function
 * Entry address: 0x658020
 * Signature: undefined FUN_00658020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403788 @ 0x654c80 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059c670 @ 0x59c670 | (global)
 * CALLEE: FUN_00657ba0 @ 0x657ba0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: char | char
 */

int * FUN_00658020(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = *(byte *)(in_ECX + 0x49);
  if ((bVar1 & 0x10) != 0) {
    return *(int **)(in_ECX + 8);
  }
  if ((bVar1 & 4) != 0) {
    iVar7 = *(int *)(in_ECX + 0x38);
    if (iVar7 == 0) {
      *(byte *)(in_ECX + 0x49) = bVar1 | 0x10;
      piVar6 = (int *)thunk_FUN_00403788(0xcb,0);
      return piVar6;
    }
    if (*(int *)(iVar7 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar7 + 0x14));
    }
    FUN_0059c670(*(undefined4 *)(iVar7 + 0x14),in_ECX + 0x3c);
    fVar2 = uStack_c - *(float *)(in_ECX + 0x14);
    fVar4 = uStack_8 - *(float *)(in_ECX + 0x18);
    fVar3 = uStack_4 - *(float *)(in_ECX + 0x1c);
    if (16.0 < fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
      *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 0x10;
      piVar6 = (int *)thunk_FUN_00403788(0xcb,0);
      return piVar6;
    }
  }
  if ((*(byte *)(in_ECX + 0x49) & 2) == 0) {
    FUN_00657ba0(param_1);
  }
  else if ((*(byte *)(in_ECX + 0x49) & 0x20) == 0) {
    cVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar5 != '\0') {
      bVar1 = *(byte *)(in_ECX + 0x49);
      *(byte *)(in_ECX + 0x49) = bVar1 | 0x20;
      if (**(int **)(in_ECX + 0xc) != 0) {
        piVar6 = (int *)thunk_FUN_00403788(0x389,0);
        return piVar6;
      }
      *(byte *)(in_ECX + 0x49) = bVar1 | 0x30;
      piVar6 = (int *)thunk_FUN_00403788(0x19b,0);
      return piVar6;
    }
  }
  piVar6 = *(int **)(in_ECX + 8);
  iVar7 = (**(code **)(*piVar6 + 0x10))();
  if ((iVar7 == 0x389) && (0x1e < *(int *)(*(int *)(param_1 + 0x47c) + 0x274))) {
    cVar5 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
    if (cVar5 != '\0') {
      *(byte *)(in_ECX + 0x49) = *(byte *)(in_ECX + 0x49) | 0x10;
      piVar6 = (int *)thunk_FUN_00403788(0x19b,param_1);
    }
  }
  return piVar6;
}

