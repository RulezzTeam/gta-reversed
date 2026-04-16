/*
 * Decompiled function
 * Entry address: 0x7933a7
 * Signature: undefined FUN_007933a7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0076faeb @ 0x76faeb | (global)
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00783c31 @ 0x783c31 | (global)
 * CALLEE: FUN_007835de @ 0x7835de | (global)
 * CALLEE: FUN_00772bb1 @ 0x772bb1 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _free @ 0x8214bd | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: int | int
 */

void FUN_007933a7(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint *in_ECX;
  void *pvVar3;
  undefined4 *puVar4;
  
  FUN_0076faeb();
  pvVar3 = (void *)0x0;
  if (param_1 != 0) {
    pvVar3 = operator_new(8);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)FUN_00783c31(in_ECX,in_ECX[3]);
    }
    if (pvVar3 == (void *)0x0) goto LAB_00793430;
  }
  pvVar1 = operator_new(0x38);
  puVar4 = (undefined4 *)0x0;
  if (pvVar1 != (void *)0x0) {
    puVar4 = (undefined4 *)FUN_007835de(in_ECX + 8,0);
  }
  if (puVar4 != (undefined4 *)0x0) {
    iVar2 = FUN_00772bb1(in_ECX[1],*in_ECX & 5,pvVar3,puVar4 + 0xc);
    if (iVar2 < 0) {
      in_ECX[0x10] = 1;
      (**(code **)*puVar4)(1);
    }
  }
LAB_00793430:
                    /* WARNING: Subroutine does not return */
  _free(pvVar3);
}

