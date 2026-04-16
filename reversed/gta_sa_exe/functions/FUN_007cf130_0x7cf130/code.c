/*
 * Decompiled function
 * Entry address: 0x7cf130
 * Signature: undefined FUN_007cf130(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00809530 @ 0x809530 | (global)
 * CALLEE: FUN_00809540 @ 0x809540 | (global)
 * CALLEE: FUN_008094b0 @ 0x8094b0 | (global)
 * CALLEE: FUN_00809510 @ 0x809510 | (global)
 * CALLEE: FUN_00809400 @ 0x809400 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00809440 @ 0x809440 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

undefined4 FUN_007cf130(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 == *(int **)(*param_1 + 0x14)) {
    *(undefined4 *)(*param_1 + 0x14) = 0;
  }
  iVar1 = *param_1;
  piVar2 = (int *)FUN_00809530(*(undefined4 *)(iVar1 + 0x10));
  piVar3 = (int *)FUN_00809540(*(undefined4 *)(iVar1 + 0x10));
  do {
    if (piVar2 == piVar3) {
LAB_007cf195:
      puVar5 = (undefined4 *)FUN_00809540(param_1[1]);
      for (puVar6 = (undefined4 *)FUN_00809530(param_1[1]); puVar6 != puVar5; puVar6 = puVar6 + 1) {
        (**(code **)(*param_1 + 0x1c))(*puVar6);
      }
      FUN_00809440(param_1[1]);
      (**(code **)(DAT_00c97b24 + 0x138))(param_1);
      return 1;
    }
    if (param_1 == (int *)*piVar2) {
      iVar4 = FUN_008094b0(*(undefined4 *)(iVar1 + 0x10));
      piVar3 = (int *)FUN_00809510(*(undefined4 *)(iVar1 + 0x10),iVar4 + -1);
      *piVar2 = *piVar3;
      FUN_00809400(*(undefined4 *)(iVar1 + 0x10),1);
      goto LAB_007cf195;
    }
    piVar2 = piVar2 + 1;
  } while( true );
}

