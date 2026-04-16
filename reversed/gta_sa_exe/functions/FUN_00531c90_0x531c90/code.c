/*
 * Decompiled function
 * Entry address: 0x531c90
 * Signature: undefined FUN_00531c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f2f0 @ 0x52f2f0 | (global)
 * CALLEE: FUN_00531670 @ 0x531670 | (global)
 * CALLEE: FUN_00531c20 @ 0x531c20 | (global)
 * CALLEE: FUN_005318c0 @ 0x5318c0 | (global)
 * CALLEE: FUN_00531730 @ 0x531730 | (global)
 * CALLEE: FUN_00531bc0 @ 0x531bc0 | (global)
 * CALLEE: FUN_005319d0 @ 0x5319d0 | (global)
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_00531c90(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  bool bVar2;
  
  switch(param_3) {
  case 0:
  case 1:
    bVar2 = param_2 == 0x420;
    break;
  case 2:
  case 3:
    bVar2 = param_2 == 0;
    break;
  default:
    goto switchD_00531ca3_default;
  }
  if (!bVar2) {
    uVar1 = FUN_0052f2f0(param_1);
    switch(uVar1) {
    case 0:
      FUN_00531670(param_1,param_2,param_3);
      FUN_00531c20(param_1,param_2,param_3);
      FUN_005318c0(param_1,param_2,param_3);
      return;
    case 1:
      FUN_00531670(param_1,param_2,param_3);
      FUN_005318c0(param_1,param_2,param_3);
      FUN_00531730(param_1,param_2,param_3);
      FUN_00531bc0(param_1,param_2,param_3);
      return;
    case 2:
      FUN_00531670(param_1,param_2,param_3);
      break;
    case 3:
      FUN_00531670(param_1,param_2,param_3);
      FUN_005318c0(param_1,param_2,param_3);
      FUN_00531730(param_1,param_2,param_3);
      FUN_005319d0(param_1,param_2,param_3);
      return;
    case 4:
      FUN_00531670(param_1,param_2,param_3);
      FUN_00531c20(param_1,param_2,param_3);
      FUN_005318c0(param_1,param_2,param_3);
      FUN_00531730(param_1,param_2,param_3);
      break;
    case 5:
      FUN_00531670(param_1,param_2,param_3);
      FUN_00531c20(param_1,param_2,param_3);
      FUN_005318c0(param_1,param_2,param_3);
      FUN_00531730(param_1,param_2,param_3);
      FUN_00531bc0(param_1,param_2,param_3);
      return;
    default:
      goto switchD_00531ca3_default;
    }
    FUN_005319d0(param_1,param_2,param_3);
    FUN_00531bc0(param_1,param_2,param_3);
  }
switchD_00531ca3_default:
  return;
}

