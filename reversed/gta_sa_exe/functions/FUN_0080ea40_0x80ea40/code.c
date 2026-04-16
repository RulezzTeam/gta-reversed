/*
 * Decompiled function
 * Entry address: 0x80ea40
 * Signature: undefined FUN_0080ea40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_0080ea40(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == (undefined4 *)0x0) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000016);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  }
  if (*(int *)(DAT_00c97b24 + 0x150) == 3) {
    puVar2 = (undefined4 *)(DAT_00c9bc60 + 4 + DAT_00c97b24);
    puVar3 = param_1;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return param_1;
  }
  if (param_1 != (undefined4 *)(DAT_00c9bc60 + 4 + DAT_00c97b24)) {
    uStack_8 = 1;
    uStack_4 = FUN_008088d0(0x80000018);
    FUN_00808820(&uStack_8);
    return (undefined4 *)0x0;
  }
  param_1[4] = 0;
  param_1[1] = 2;
  param_1[7] = 2;
  param_1[9] = 0;
  *param_1 = 7;
  param_1[2] = 5;
  param_1[3] = 6;
  param_1[5] = 1;
  param_1[6] = 1;
  param_1[8] = 0xffffffff;
  param_1[10] = 0xffffffff;
  return param_1;
}

