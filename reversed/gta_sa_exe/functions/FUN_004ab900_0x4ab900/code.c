/*
 * Decompiled function
 * Entry address: 0x4ab900
 * Signature: undefined FUN_004ab900(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004b2850 @ 0x4b2850 | (global)
 * CALLEE: FUN_004ac050 @ 0x4ac050 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_004ab900(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fStack_4;
  
  iVar2 = 0;
  fStack_4 = 0.0;
  if (0 < *(int *)(in_ECX + 8)) {
    puVar3 = (undefined4 *)(in_ECX + 0xc);
    do {
      iVar1 = (**(code **)(*(int *)*puVar3 + 0x28))();
      if ((iVar1 == param_1) || (param_1 == 0)) {
        fVar4 = (float10)FUN_004b2850(param_1,param_2);
        if ((float10)0.0 < fVar4) {
          fVar4 = (float10)FUN_004ac050(fStack_4,(float)fVar4);
          fStack_4 = (float)(fVar4 + (float10)fStack_4);
        }
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  return (float10)fStack_4;
}

