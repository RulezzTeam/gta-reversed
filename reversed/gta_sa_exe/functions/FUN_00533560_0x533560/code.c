/*
 * Decompiled function
 * Entry address: 0x533560
 * Signature: undefined FUN_00533560(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0054ece0 @ 0x54ece0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 * FUN_00533560(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    FUN_0054ece0(&uStack_24,in_ECX + 4,param_2);
  }
  else {
    uStack_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    puVar1 = (undefined4 *)FUN_0059c890(auStack_c,*(int *)(in_ECX + 0x14),&uStack_18);
    uStack_24 = *puVar1;
    uStack_20 = puVar1[1];
    uStack_1c = puVar1[2];
  }
  *param_1 = uStack_24;
  param_1[1] = uStack_20;
  param_1[2] = uStack_1c;
  return param_1;
}

