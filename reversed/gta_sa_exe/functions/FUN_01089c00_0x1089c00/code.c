/*
 * Decompiled function
 * Entry address: 0x1089c00
 * Signature: undefined FUN_01089c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01089ad0 @ 0x1089ad0 | (global)
 * CALLEE: FUN_01089da0 @ 0x1089da0 | (global)
 * CALLEE: FUN_01089e50 @ 0x1089e50 | (global)
 * CALLEE: FUN_01089f60 @ 0x1089f60 | (global)
 * CALLEE: FUN_0108a030 @ 0x108a030 | (global)
 * CALLEE: FUN_0108a0f0 @ 0x108a0f0 | (global)
 * CALLEE: FUN_0108a160 @ 0x108a160 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4
FUN_01089c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 3;
  }
  else {
    FUN_01089ad0(param_1);
    uVar1 = *param_1;
    switch(param_3) {
    case 0:
      uVar1 = FUN_01089da0(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 1:
      uVar1 = FUN_01089e50(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 2:
      uVar1 = FUN_01089f60(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 3:
      uVar1 = FUN_0108a030(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 4:
      uVar1 = FUN_0108a0f0(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 5:
      uVar1 = FUN_0108a160(uVar1,param_2,param_3,param_4,param_5,param_6,*param_7,param_8);
      break;
    case 6:
      uVar1 = 2;
      break;
    case 7:
      uVar1 = 2;
      break;
    case 8:
      uVar1 = 2;
      break;
    default:
      uVar1 = 2;
    }
  }
  return uVar1;
}

