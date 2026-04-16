/*
 * Decompiled function
 * Entry address: 0x7eaf60
 * Signature: undefined FUN_007eaf60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007eaab0 @ 0x7eaab0 | (global)
 * TYPE: int * | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int FUN_007eaf60(uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  iVar1 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  if (iVar1 == 0) {
    return -4;
  }
  iVar2 = FUN_007eaab0(param_3,param_1,0x101,&DAT_008841e0,&DAT_00884260,param_6,param_4,param_8,
                       &uStack_4,iVar1);
  if (iVar2 == 0) {
    if (*param_4 != 0) {
      iVar2 = FUN_007eaab0(param_3 + param_1 * 4,param_2,0,&DAT_008842e0,&DAT_00884358,param_7,
                           param_5,param_8,&uStack_4,iVar1);
      if (iVar2 == 0) {
        if ((*param_5 != 0) || (param_1 < 0x102)) {
          (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
          return 0;
        }
      }
      else {
        if (iVar2 == -3) {
          *(char **)(param_9 + 0x18) = s_oversubscribed_distance_tree_008e2198;
          (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
          return -3;
        }
        if (iVar2 == -5) {
          *(char **)(param_9 + 0x18) = s_incomplete_distance_tree_008e217c;
          (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
          return -3;
        }
        if (iVar2 == -4) goto LAB_007eb093;
      }
      *(char **)(param_9 + 0x18) = s_empty_distance_tree_with_lengths_008e2158;
      iVar2 = -3;
LAB_007eb093:
      (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
      return iVar2;
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = s_oversubscribed_literal_length_tr_008e2134;
      (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
      return -3;
    }
    if (iVar2 == -4) goto LAB_007eb0d6;
  }
  *(char **)(param_9 + 0x18) = s_incomplete_literal_length_tree_008e2114;
  iVar2 = -3;
LAB_007eb0d6:
  (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
  return iVar2;
}

