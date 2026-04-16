/*
 * Decompiled function
 * Entry address: 0x7831f3
 * Signature: undefined FUN_007831f3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00781f55 @ 0x781f55 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_007831f3(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[1] = 0xd;
  *in_ECX = &PTR_FUN_0087af40;
  in_ECX[4] = *param_1;
  in_ECX[5] = param_1[1];
  in_ECX[6] = param_1[2];
  in_ECX[7] = param_1[3];
  iVar1 = in_ECX[4];
  puVar5 = in_ECX + 8;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  if ((iVar1 == 5) && (piVar2 = (int *)in_ECX[6], piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  if ((in_ECX[4] == 4) && (in_ECX[6] != 0)) {
    uVar3 = FUN_00781f55(in_ECX[6]);
    in_ECX[6] = uVar3;
  }
  return;
}

