/*
 * Decompiled function
 * Entry address: 0x7cefe0
 * Signature: undefined FUN_007cefe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined * | undefined
 */

undefined4 FUN_007cefe0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  pcVar2 = *(code **)(*param_1 + 0x20);
  puVar4 = (undefined4 *)FUN_00809540(param_1[1]);
  puVar5 = (undefined4 *)FUN_00809530(param_1[1]);
  while( true ) {
    if (puVar5 == puVar4) {
      return 0;
    }
    uVar3 = *puVar5;
    puVar1 = (undefined4 *)(DAT_00c97b24 + 0x114);
    uVar6 = (*pcVar2)(uVar3,param_2);
    iVar7 = (*(code *)*puVar1)(uVar6);
    if (iVar7 == 0) break;
    puVar5 = puVar5 + 1;
  }
  return uVar3;
}

