/*
 * Decompiled function
 * Entry address: 0x531c20
 * Signature: undefined FUN_00531c20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052fd70 @ 0x52fd70 | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 */

void FUN_00531c20(undefined4 param_1,int param_2,int param_3)

{
  int in_ECX;
  bool bVar1;
  
  switch(param_3) {
  case 0:
  case 1:
    bVar1 = param_2 == 0x420;
    break;
  case 2:
  case 3:
    bVar1 = param_2 == 0;
    break;
  default:
    goto switchD_00531c2e_default;
  }
  if (!bVar1) {
    if (param_2 == *(int *)(in_ECX + 0xc70 + param_3 * 8)) {
      FUN_0052fd70(8,param_3);
    }
    if (param_2 == *(int *)(in_ECX + 0xc90 + param_3 * 8)) {
      FUN_0052fd70(9,param_3);
    }
  }
switchD_00531c2e_default:
  return;
}

