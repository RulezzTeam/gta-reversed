/*
 * Decompiled function
 * Entry address: 0x789901
 * Signature: undefined FUN_00789901(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

undefined4 FUN_00789901(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  uint uStack_8;
  
  uVar5 = 0;
  if (*(int *)(in_ECX + 8) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + uVar5 * 4);
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != -1) {
        *(undefined4 *)(iVar2 + 4) =
             *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x14) + iVar3 * 4) + 0x1c);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 8));
  }
  uStack_8 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(in_ECX + 0x18) + uStack_8 * 4);
      if (*piVar4 != 0) {
        uVar5 = 0;
        if (piVar4[1] != 0) {
          do {
            piVar1 = (int *)(piVar4[2] + uVar5 * 4);
            uVar5 = uVar5 + 1;
            *piVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) + 0x1c);
          } while (uVar5 < (uint)piVar4[1]);
        }
        uVar5 = 0;
        if (piVar4[3] != 0) {
          do {
            piVar1 = (int *)(piVar4[4] + uVar5 * 4);
            uVar5 = uVar5 + 1;
            *piVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x14) + *piVar1 * 4) + 0x1c);
          } while (uVar5 < (uint)piVar4[3]);
        }
      }
      uStack_8 = uStack_8 + 1;
    } while (uStack_8 < *(uint *)(in_ECX + 0xc));
  }
  return 0;
}

