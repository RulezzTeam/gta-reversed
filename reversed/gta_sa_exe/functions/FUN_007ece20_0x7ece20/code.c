/*
 * Decompiled function
 * Entry address: 0x7ece20
 * Signature: undefined FUN_007ece20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: undefined4 * | undefined4
 */

bool FUN_007ece20(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  switch(*param_1) {
  case 2:
    iVar1 = (**(code **)(DAT_00c97b24 + 0xcc))(param_1[3]);
    bVar2 = iVar1 == 0;
    break;
  case 3:
    bVar2 = true;
    if ((param_1[1] != 1) && (param_2 != (undefined4 *)0x0)) {
      *param_2 = param_1[5];
      param_2[1] = param_1[3];
    }
    break;
  case 4:
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(param_1[7]);
    }
  case 1:
    bVar2 = true;
    break;
  default:
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0xe);
    FUN_00808820(&uStack_8);
    return false;
  }
  if (param_1[8] != 0) {
    (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9792c + DAT_00c97b24),param_1);
  }
  return bVar2;
}

