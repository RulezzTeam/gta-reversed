/*
 * Decompiled function
 * Entry address: 0x6ebec5
 * Signature: undefined FUN_006ebec5(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e5280 @ 0x6e5280 | (global)
 * CALLEE: thunk_FUN_006ebec5 @ 0x6ebec0 | (global)
 * CALLEE: FUN_006e9940 @ 0x6e9940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006ebec5(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20)

{
  char in_AL;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (in_AL != '\0') {
    if (0xa8 < param_2 - param_1) {
      iVar3 = (param_1 + param_2) / 2;
      puVar1 = (undefined4 *)
               FUN_006e5280(auStack_20,param_13,param_14,param_15,param_16,param_17,param_18,
                            param_19,param_20,0x3f000000);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_10,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                            param_12,0x3f000000);
      thunk_FUN_006ebec5(param_1,iVar3,param_3,param_4,param_5,param_6,param_7,param_8,*puVar2,
                         puVar2[1],puVar2[2],puVar2[3],param_13,param_14,param_15,param_16,*puVar1,
                         puVar1[1],puVar1[2],puVar1[3]);
      puVar1 = (undefined4 *)
               FUN_006e5280(auStack_10,param_13,param_14,param_15,param_16,param_17,param_18,
                            param_19,param_20,0x3f000000);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                            param_12,0x3f000000);
      thunk_FUN_006ebec5(iVar3,param_2,param_3,param_4,*puVar2,puVar2[1],puVar2[2],puVar2[3],param_9
                         ,param_10,param_11,param_12,*puVar1,puVar1[1],puVar1[2],puVar1[3],param_17,
                         param_18,param_19,param_20);
      return;
    }
    if (0xa8 < param_4 - param_3) {
      iVar3 = (param_4 + param_3) / 2;
      puVar1 = (undefined4 *)
               FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19
                            ,param_20,0x3f000000);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                            param_16,0x3f000000);
      thunk_FUN_006ebec5(param_1,param_2,param_3,iVar3,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,*puVar2,puVar2[1],puVar2[2],puVar2[3],*puVar1,
                         puVar1[1],puVar1[2],puVar1[3]);
      puVar1 = (undefined4 *)
               FUN_006e5280(auStack_10,param_9,param_10,param_11,param_12,param_17,param_18,param_19
                            ,param_20,0x3f000000);
      puVar2 = (undefined4 *)
               FUN_006e5280(auStack_20,param_5,param_6,param_7,param_8,param_13,param_14,param_15,
                            param_16,0x3f000000);
      thunk_FUN_006ebec5(param_1,param_2,iVar3,param_4,*puVar2,puVar2[1],puVar2[2],puVar2[3],*puVar1
                         ,puVar1[1],puVar1[2],puVar1[3],param_9,param_10,param_11,param_12,param_17,
                         param_18,param_19,param_20);
      return;
    }
  }
  FUN_006e9940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20,0);
  FUN_006e9940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
               param_20,1);
  return;
}

