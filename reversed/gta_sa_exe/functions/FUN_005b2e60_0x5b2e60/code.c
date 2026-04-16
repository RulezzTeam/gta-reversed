/*
 * Decompiled function
 * Entry address: 0x5b2e60
 * Signature: undefined FUN_005b2e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined4[4] | undefined4[4
 */

void FUN_005b2e60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_18 [4];
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)(DAT_00bc4090 + DAT_00bc40b8 * 0x18);
  puVar3 = auStack_18;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *param_1 = auStack_18[0];
  param_1[1] = auStack_18[1];
  param_1[2] = auStack_18[2];
  param_1[3] = auStack_18[3];
  *(undefined2 *)(param_1 + 9) = uStack_6;
  *(undefined2 *)((int)param_1 + 0x22) = uStack_8;
  *(char *)((int)param_1 + 0x2a) = (char)uStack_4;
  *(char *)((int)param_1 + 0x2b) = (char)((uint)uStack_4 >> 8);
  DAT_00bc40b8 = DAT_00bc40b8 + 1;
  return;
}

