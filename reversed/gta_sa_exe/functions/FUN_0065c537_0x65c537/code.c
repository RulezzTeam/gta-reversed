/*
 * Decompiled function
 * Entry address: 0x65c537
 * Signature: undefined FUN_0065c537(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_0065bd20 @ 0x65bd20 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 */

undefined4 FUN_0065c537(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvStack_4;
  
  pvStack_4 = ExceptionList;
  if (param_3 == 0xcb) {
    ExceptionList = &pvStack_4;
    iVar2 = FUN_0061a5a0(0x20);
    if (iVar2 != 0) {
      _rand();
      uVar7 = 0x41000000;
      uVar6 = 0;
      uVar4 = 0;
      uVar3 = FUN_00821b40(0,0,0x41000000);
      uVar3 = FUN_0062f310(uVar3,uVar4,uVar6,uVar7);
      ExceptionList = pvStack_4;
      return uVar3;
    }
  }
  else if (param_3 == 0x38e) {
    ExceptionList = &pvStack_4;
    *(undefined4 *)(in_ECX + 0x34) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0x3c) = 1;
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0xc) + 4);
    }
    else {
      puVar1 = (undefined4 *)(iVar2 + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x10) = *puVar1;
    *(undefined4 *)(in_ECX + 0x14) = puVar1[1];
    *(undefined4 *)(in_ECX + 0x18) = puVar1[2];
    iVar2 = FUN_0061a5a0(0x44);
    if (iVar2 != 0) {
      pvVar5 = *(void **)(in_ECX + 0x1c);
      uVar3 = FUN_0065bd20((undefined4 *)(in_ECX + 0x10),*(undefined1 *)(in_ECX + 0x24),
                           *(undefined4 *)(in_ECX + 0x20));
      ExceptionList = pvVar5;
      return uVar3;
    }
    ExceptionList = pvStack_4;
    return 0;
  }
  ExceptionList = pvStack_4;
  return 0;
}

