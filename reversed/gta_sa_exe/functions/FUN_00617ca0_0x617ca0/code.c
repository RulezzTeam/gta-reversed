/*
 * Decompiled function
 * Entry address: 0x617ca0
 * Signature: undefined FUN_00617ca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_00617460 @ 0x617460 | (global)
 * CALLEE: FUN_006177b0 @ 0x6177b0 | (global)
 * CALLEE: FUN_00617050 @ 0x617050 | (global)
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_00616bd0 @ 0x616bd0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 */

void FUN_00617ca0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined4 auStack_80 [32];
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  uVar2 = FUN_00734a40(*(undefined4 *)(*(int *)(in_ECX + 8) + 0x18));
  iVar3 = FUN_007c51a0(uVar2,in_stack_00000014);
  iVar4 = FUN_007c5120(uVar2);
  *(int *)(in_ECX + 0x14) = iVar4 + iVar3 * 0x40;
  *(short *)(in_ECX + 0x2c) = (short)in_stack_00000014;
  while (param_1 != in_stack_00000014) {
    uVar5 = FUN_00617460();
    iVar3 = FUN_007c51a0(uVar2,param_1);
    FUN_006177b0(param_1,*(undefined4 *)(in_stack_00000018 + 0x10 + iVar3 * 0x18));
    iVar3 = *(int *)(in_ECX + 0xc);
    auStack_80[iVar3] = uVar5;
    *(int *)(in_ECX + 0xc) = iVar3 + 1;
    iVar3 = FUN_00617050(param_1);
    param_1 = (int)*(short *)(&DAT_008d26d2 + iVar3 * 0x28);
  }
  pvVar6 = operator_new(*(int *)(in_ECX + 0xc) << 2);
  *(void **)(in_ECX + 0x10) = pvVar6;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) = auStack_80[iVar3];
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      iVar4 = FUN_00617050(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x10) + iVar3 * 4) + 8));
      if ((-1 < *(short *)(&DAT_008d26d2 + iVar4 * 0x28)) && (iVar7 = 0, 0 < *(int *)(in_ECX + 0xc))
         ) {
        piVar1 = *(int **)(in_ECX + 0x10);
        piVar8 = piVar1;
        do {
          if (*(int *)(*piVar8 + 8) == (int)*(short *)(&DAT_008d26d2 + iVar4 * 0x28)) {
            if (piVar1[iVar7] != 0) {
              FUN_00616bd0(piVar1[iVar3]);
            }
            break;
          }
          iVar7 = iVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar7 < *(int *)(in_ECX + 0xc));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0xc));
  }
  return;
}

