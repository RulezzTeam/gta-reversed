/*
 * Decompiled function
 * Entry address: 0x799085
 * Signature: undefined FUN_00799085(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * CALLEE: FUN_00781fab @ 0x781fab | (global)
 * CALLEE: FUN_00798ec7 @ 0x798ec7 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_00799085(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  pvVar1 = operator_new(0x14);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00781fab(param_2,0,&PTR_LAB_00736445_4_0087f344);
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00798ec7(param_1,puVar2);
    puVar2[2] = 0;
    (**(code **)*puVar2)(1);
  }
  return uVar3;
}

