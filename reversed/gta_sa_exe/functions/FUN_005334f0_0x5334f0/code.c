/*
 * Decompiled function
 * Entry address: 0x5334f0
 * Signature: undefined FUN_005334f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0054ece0 @ 0x54ece0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_005334f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (*(int *)(in_ECX + 0x14) != 0) {
    uStack_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    puVar1 = (undefined4 *)FUN_0059c890(auStack_c,*(int *)(in_ECX + 0x14),&uStack_18);
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    return;
  }
  FUN_0054ece0(param_1,in_ECX + 4,param_2);
  return;
}

