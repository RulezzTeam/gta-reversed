/*
 * Decompiled function
 * Entry address: 0x4f1d40
 * Signature: undefined FUN_004f1d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d7a70 @ 0x4d7a70 | (global)
 * CALLEE: FUN_004eea50 @ 0x4eea50 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_004f1d40(byte param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if ((*(int **)(in_ECX + 0x6006c) != (int *)0x0) && (*(int *)(in_ECX + 8) != 0)) {
    uVar3 = (**(code **)(**(int **)(in_ECX + 0x6006c) + 0x14))();
    FUN_004d7a70(uVar3);
    if (*(int *)(in_ECX + 0x60074) != -7) {
      *(byte *)(in_ECX + 0x61) = param_1 & 1;
    }
    if (*(int *)(in_ECX + 0x60074) == -5) {
      FUN_004eea50(*(undefined4 *)(in_ECX + 8));
      (**(code **)(**(int **)(in_ECX + 8) + 0x48))(*(int **)(in_ECX + 8));
      *(undefined4 *)(in_ECX + 0x60074) = 0xfffffffa;
    }
    piVar1 = *(int **)(in_ECX + 8);
    *(undefined4 *)(in_ECX + 0x60074) = 0xffffffff;
    iVar2 = *piVar1;
    uVar3 = FUN_00821b40();
    (**(code **)(iVar2 + 0x3c))(piVar1,uVar3);
    (**(code **)(**(int **)(in_ECX + 8) + 0x30))(*(int **)(in_ECX + 8),0,0,1);
  }
  return;
}

