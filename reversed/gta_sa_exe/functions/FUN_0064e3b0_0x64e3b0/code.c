/*
 * Decompiled function
 * Entry address: 0x64e3b0
 * Signature: undefined FUN_0064e3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0064f240 @ 0x64f240 | (global)
 * CALLEE: FUN_0064cda0 @ 0x64cda0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00649160 @ 0x649160 | (global)
 * CALLEE: FUN_0046fe60 @ 0x46fe60 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: float | float
 * TYPE: char | char
 */

undefined4 FUN_0064e3b0(undefined4 param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  
  cVar5 = FUN_005df8f0();
  if ((cVar5 != '\0') && (*(int *)(in_ECX + 0x18) != 0)) {
    cVar5 = FUN_0064f240(param_1,*(int *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x20),
                         *(undefined4 *)(in_ECX + 8));
    if (cVar5 != '\0') {
      uVar6 = FUN_0064cda0(0xcb);
      return uVar6;
    }
  }
  piVar1 = *(int **)(in_ECX + 8);
  iVar7 = (**(code **)(*piVar1 + 8))();
  if (iVar7 != 0) {
    piVar8 = (int *)(**(code **)(*piVar1 + 8))();
    iVar7 = (**(code **)(*piVar8 + 0x10))();
    if (iVar7 != 0xcb) {
      FUN_00649160();
      fVar2 = (float)piVar1[4] - *(float *)(in_ECX + 0xc);
      fVar4 = (float)piVar1[5] - *(float *)(in_ECX + 0x10);
      fVar3 = (float)piVar1[6] - *(float *)(in_ECX + 0x14);
      if (0.040000003 < fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
        FUN_0046fe60(in_ECX + 0xc,0x3f000000,0x40000000,0);
      }
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}

