/*
 * Decompiled function
 * Entry address: 0x7e1280
 * Signature: undefined FUN_007e1280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007e94b0 @ 0x7e94b0 | (global)
 * CALLEE: FUN_007e9430 @ 0x7e9430 | (global)
 * CALLEE: FUN_007ea1c0 @ 0x7ea1c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint * | uint
 * TYPE: char * | char
 */

undefined4 FUN_007e1280(int param_1,int param_2,char *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_3 == (char *)0x0) || (*param_3 != s_1_1_3_008df838[0])) || (param_4 != 0x38)) {
    return 0xfffffffa;
  }
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x20) == 0) {
    *(code **)(param_1 + 0x20) = FUN_007e77c0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    *(code **)(param_1 + 0x24) = FUN_007e77e0;
  }
  iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
  *(int *)(param_1 + 0x1c) = iVar2;
  if (iVar2 == 0) {
    return 0xfffffffc;
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
  if (param_2 < 0) {
    param_2 = -param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
  }
  if ((7 < param_2) && (param_2 < 0x10)) {
    *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
    uVar3 = FUN_007e94b0(param_1,~-(uint)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) != 0) & 0x7e9300,
                         1 << ((byte)param_2 & 0x1f));
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar3;
    puVar1 = *(uint **)(param_1 + 0x1c);
    if (puVar1[5] == 0) {
      if ((puVar1 != (uint *)0x0) && (*(code **)(param_1 + 0x24) != (code *)0x0)) {
        (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      return 0xfffffffc;
    }
    if (puVar1 != (uint *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *puVar1 = -(uint)(puVar1[3] != 0) & 7;
      FUN_007e9430(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    }
    return 0;
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar2 != 0) {
      FUN_007ea1c0(iVar2,param_1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return 0xfffffffe;
}

