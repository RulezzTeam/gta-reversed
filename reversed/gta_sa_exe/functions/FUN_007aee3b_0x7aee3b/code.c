/*
 * Decompiled function
 * Entry address: 0x7aee3b
 * Signature: undefined FUN_007aee3b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_007aee3b(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 == param_3) {
    uVar3 = 0;
  }
  else if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + param_1 * 4) + 5) & 1) == 0) {
    uVar1 = *(uint *)(in_ECX + 8);
    uVar6 = 0;
    if (uVar1 != 0) {
      piVar4 = *(int **)(in_ECX + 0x14);
      do {
        piVar2 = (int *)*piVar4;
        if (((*piVar2 == param_1) && (piVar2[7] != 0)) &&
           ((piVar2[2] == param_2 || (piVar2[2] == param_3)))) goto LAB_007aee5c;
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar6 < uVar1);
    }
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        piVar4 = *(int **)(*(int *)(in_ECX + 0x14) + uVar6 * 4);
        if ((*piVar4 == param_1) &&
           ((iVar5 = param_3, piVar4[2] == param_2 || (iVar5 = param_2, piVar4[2] == param_3)))) {
          piVar4[2] = iVar5;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(in_ECX + 8));
    }
    uVar3 = 0;
  }
  else {
LAB_007aee5c:
    uVar3 = 0x80004005;
  }
  return uVar3;
}

