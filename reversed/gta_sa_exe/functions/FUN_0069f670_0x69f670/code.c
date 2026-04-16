/*
 * Decompiled function
 * Entry address: 0x69f670
 * Signature: undefined FUN_0069f670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: undefined1 * | undefined1
 */

void FUN_0069f670(uint param_1,undefined1 *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uStack_c;
  
  piVar2 = param_3;
  uVar1 = param_2;
  uVar4 = param_1 / 0xc;
  uVar3 = 0;
  uStack_c = 0;
  if (uVar4 == 0) {
    *(undefined2 *)(in_ECX + 0x960) = 0;
    return;
  }
  do {
    puVar6 = (undefined1 *)(in_ECX + uVar3 * 0xc);
    iVar5 = 8;
    param_2 = puVar6;
    do {
      FUN_00538950(uVar1,&param_1,1);
      *puVar6 = (undefined1)param_1;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
      *piVar2 = *piVar2 + 1;
    } while (iVar5 != 0);
    puVar7 = &param_3;
    iVar5 = 4;
    do {
      FUN_00538950(uVar1,puVar7,1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      iVar5 = iVar5 + -1;
      *piVar2 = *piVar2 + 1;
    } while (iVar5 != 0);
    *(int **)(param_2 + 8) = param_3;
    uStack_c = uStack_c + 1;
    uVar3 = uStack_c & 0xffff;
  } while (uVar3 < uVar4);
  *(short *)(in_ECX + 0x960) = (short)uVar4;
  return;
}

