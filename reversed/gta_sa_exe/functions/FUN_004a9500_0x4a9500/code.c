/*
 * Decompiled function
 * Entry address: 0x4a9500
 * Signature: undefined FUN_004a9500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: FUN_004a9f70 @ 0x4a9f70 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_004aa030 @ 0x4aa030 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_004a9500(int param_1,undefined4 *param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  
  if (param_4 != '\0') {
    return 1;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    puVar1 = *(undefined4 **)(&DAT_00a9af0c + DAT_00a9af08 * 4);
    DAT_00a9af08 = DAT_00a9af08 + 1;
    if (param_3 == 0) {
      puVar3 = puVar1;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *param_2;
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      FUN_007f18b0(puVar1,param_2,param_3);
    }
    FUN_004a9f70();
    FUN_007edd90(auStack_14,*(undefined4 *)(param_1 + 0x20),1,puVar1);
    uStack_8 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    DAT_00a9af08 = DAT_00a9af08 + -1;
    iVar2 = FUN_004aa030(auStack_14);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

