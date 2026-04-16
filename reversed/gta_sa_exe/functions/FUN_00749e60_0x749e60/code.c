/*
 * Decompiled function
 * Entry address: 0x749e60
 * Signature: undefined FUN_00749e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00749c50 @ 0x749c50 | (global)
 * CALLEE: FUN_00804ef0 @ 0x804ef0 | (global)
 * CALLEE: FUN_0074ccb0 @ 0x74ccb0 | (global)
 * CALLEE: FUN_0074ccc0 @ 0x74ccc0 | (global)
 * CALLEE: FUN_00751050 @ 0x751050 | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * CALLEE: FUN_00808770 @ 0x808770 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

undefined1 * FUN_00749e60(undefined1 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined1 *)FUN_00749c50();
  if (puVar1 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  *(undefined4 *)(puVar1 + 4) = 0;
  puVar1[2] = param_1[2];
  FUN_00804ef0(puVar1,0);
  puVar1[3] = puVar1[3] | 1;
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != *(int *)(puVar1 + 0x18)) {
    if (iVar3 != 0) {
      FUN_0074ccb0(iVar3);
    }
    if (*(int *)(puVar1 + 0x18) != 0) {
      FUN_0074ccc0(*(int *)(puVar1 + 0x18));
    }
    *(int *)(puVar1 + 0x18) = iVar3;
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x5c);
      *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(iVar3 + 0x10);
    }
    iVar3 = *(int *)(puVar1 + 4);
    if (iVar3 != 0) {
      iVar2 = FUN_00751050(puVar1);
      if (iVar2 != 0) {
        FUN_007f0910(iVar3);
      }
    }
  }
  *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(puVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(puVar1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(puVar1 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  puVar4 = (undefined4 *)(param_1 + 0x4c);
  puVar5 = (undefined4 *)(puVar1 + 0x4c);
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00808770(&DAT_008d624c,puVar1,param_1);
  return puVar1;
}

