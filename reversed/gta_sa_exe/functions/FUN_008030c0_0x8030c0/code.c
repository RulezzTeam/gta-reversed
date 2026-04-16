/*
 * Decompiled function
 * Entry address: 0x8030c0
 * Signature: undefined FUN_008030c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0080e9b0 @ 0x80e9b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00803210 @ 0x803210 | (global)
 * CALLEE: ? @ (stack, 0xc, 4) | (global)
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_008030c0(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcStack_4;
  
  pcVar5 = *(char **)(DAT_00c9a65c + 4 + DAT_00c97b24);
  iVar1 = FUN_0080e9b0(param_1);
  if (((iVar1 == 0) && (pcVar5 != (char *)0x0)) && (*pcVar5 != '\0')) {
    while (*pcVar5 != '\0') {
      (**(code **)(DAT_00c97b24 + 0x10c))(pcVar5,0x3b);
      iVar1 = (**(code **)(DAT_00c97b24 + 0x10c))(pcVar5,0x3b);
      if (iVar1 == 0) {
        uVar4 = (**(code **)(DAT_00c97b24 + 0x120))(pcVar5);
        pcStack_4 = (char *)0x0;
      }
      else {
        uVar4 = iVar1 - (int)pcVar5;
        pcStack_4 = (char *)(iVar1 + 1);
      }
      iVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
      pcVar2 = (char *)FUN_00803210(iVar1 + uVar4 + param_2);
      if (pcVar2 == (char *)0x0) {
        return 0;
      }
      pcVar6 = pcVar2;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      (**(code **)(DAT_00c97b24 + 0xf8))(pcVar2 + uVar4,param_1);
      iVar1 = (*param_3)(pcVar2,param_4);
      if (iVar1 == 0) {
        return param_1;
      }
      pcVar5 = pcStack_4;
      if (pcStack_4 == (char *)0x0) {
        return param_1;
      }
    }
  }
  else {
    iVar1 = (**(code **)(DAT_00c97b24 + 0x120))(param_1);
    iVar1 = FUN_00803210(iVar1 + param_2);
    if (iVar1 == 0) {
      return 0;
    }
    (**(code **)(DAT_00c97b24 + 0xf8))(iVar1,param_1);
    (*param_3)(iVar1,param_4);
  }
  return param_1;
}

