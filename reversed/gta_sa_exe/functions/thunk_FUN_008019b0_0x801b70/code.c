/*
 * Decompiled function
 * Entry address: 0x801b70
 * Signature: undefined thunk_FUN_008019b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 */

uint * thunk_FUN_008019b0(int param_1,uint param_2,uint param_3,int param_4,uint *param_5,
                         uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (DAT_008e266c == 0) {
    param_4 = 0;
  }
  if (param_3 == 0) {
    param_3 = 4;
  }
  if (param_5 == (uint *)0x0) {
    if (DAT_00c9a634 == (uint *)0x0) {
      param_5 = (uint *)(**(code **)(DAT_00c97b24 + 0x134))(0x24,param_6 & 0xff0000);
    }
    else {
      param_5 = (uint *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c9a634,param_6 & 0xff0000);
    }
    if (param_5 == (uint *)0x0) {
      return (uint *)0x0;
    }
    param_5[6] = 2;
  }
  else {
    param_5[6] = 3;
  }
  uVar2 = param_1 + -1 + param_3 & ~(param_3 - 1);
  puVar1 = param_5 + 4;
  *param_5 = uVar2;
  param_5[1] = param_2;
  uVar5 = param_2 + 7 >> 3;
  param_5[3] = param_3;
  param_5[2] = uVar5;
  *puVar1 = (uint)puVar1;
  param_5[5] = (uint)puVar1;
  if (param_4 != 0) {
    do {
      puVar3 = (uint *)(**(code **)(DAT_00c97b24 + 0x134))
                                 (uVar2 * param_2 + uVar5 + 7 + param_3,param_6);
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)*puVar1;
        while (puVar3 != puVar1) {
          *(uint *)puVar3[1] = *puVar3;
          *(uint *)(*puVar3 + 4) = puVar3[1];
          (**(code **)(DAT_00c97b24 + 0x138))(puVar3);
          puVar3 = (uint *)*puVar1;
        }
        if ((param_5[6] & 1) == 0) {
          if ((DAT_00c9a634 != param_5) && (DAT_00c9a634 != (uint *)0x0)) {
            (**(code **)(DAT_00c97b24 + 0x148))(DAT_00c9a634,param_5);
            return (uint *)0x0;
          }
          (**(code **)(DAT_00c97b24 + 0x138))(param_5);
        }
        return (uint *)0x0;
      }
      puVar3[1] = 0;
      *puVar3 = 0;
      uVar4 = *puVar1;
      puVar3[1] = (uint)puVar1;
      *puVar3 = uVar4;
      *(uint **)(*puVar1 + 4) = puVar3;
      *puVar1 = (uint)puVar3;
      puVar3 = puVar3 + 2;
      for (uVar4 = param_2 + 7 >> 5; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  uVar2 = (uint)DAT_00c9a604;
  puVar1 = param_5 + 7;
  param_5[8] = (uint)&DAT_00c9a604;
  *puVar1 = uVar2;
  *(uint **)((int)DAT_00c9a604 + 4) = puVar1;
  DAT_00c9a604 = puVar1;
  return param_5;
}

