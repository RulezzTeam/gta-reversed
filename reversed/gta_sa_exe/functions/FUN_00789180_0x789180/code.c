/*
 * Decompiled function
 * Entry address: 0x789180
 * Signature: undefined FUN_00789180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: byte * | byte
 */

undefined4 FUN_00789180(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_8;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + uVar5 * 4);
      uVar6 = *(uint *)(iVar7 + 4);
      if (((uVar6 & param_2) == param_2) && ((param_3 & uVar6) == 0)) {
        *(undefined4 *)(iVar7 + 8) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 4));
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
      iVar7 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4);
      if ((((*(uint *)(iVar7 + 4) & param_2) == param_2) && ((param_3 & *(uint *)(iVar7 + 4)) == 0))
         && (uVar6 = piVar2[2] + 1, *(uint *)(iVar7 + 8) <= uVar6)) {
        *(uint *)(iVar7 + 8) = uVar6;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 8));
  }
  uVar5 = 0;
  iVar7 = 0;
  bVar4 = false;
  if (*(int *)(in_ECX + 4) != 0) {
    do {
      iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + uVar5 * 4);
      uVar6 = *(uint *)(iVar3 + 4);
      if (((uVar6 & param_2) == param_2) && ((param_3 & uVar6) == 0)) {
        *(int *)(iVar3 + 0x10) = iVar7;
        *(int *)(iVar3 + 0x18) = param_1;
        if ((uVar6 & 0x200) != 0) {
          bVar4 = true;
        }
        iVar7 = iVar7 + *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar3 + 8) = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 4));
  }
  uStack_8 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(in_ECX + 0x14) + uStack_8 * 4);
      iVar3 = *(int *)(*(int *)(in_ECX + 0x10) + *piVar2 * 4);
      if (((*(uint *)(iVar3 + 4) & param_2) == param_2) && ((param_3 & *(uint *)(iVar3 + 4)) == 0))
      {
        *piVar2 = *(int *)(iVar3 + 0x18);
        piVar2[2] = piVar2[2] + *(int *)(iVar3 + 0x10);
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 8));
  }
  *(int *)(*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x10)) + 8) = iVar7;
  if (bVar4) {
    pbVar1 = (byte *)(*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x10)) + 5);
    *pbVar1 = *pbVar1 | 2;
  }
  return 0;
}

