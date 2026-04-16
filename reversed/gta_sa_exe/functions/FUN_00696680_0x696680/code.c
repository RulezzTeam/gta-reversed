/*
 * Decompiled function
 * Entry address: 0x696680
 * Signature: undefined FUN_00696680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_005ff940 @ 0x5ff940 | (global)
 * CALLEE: FUN_0062f310 @ 0x62f310 | (global)
 * CALLEE: FUN_006949a0 @ 0x6949a0 | (global)
 * CALLEE: FUN_00695600 @ 0x695600 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int FUN_00696680(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084788c;
  pvStack_c = ExceptionList;
  iVar3 = 0;
  if (0x391 < param_1) {
    if (param_1 == 0x39a) {
      ExceptionList = &pvStack_c;
      iVar3 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_00695600(*(undefined4 *)(in_ECX + 0x10),1000,0x41000000);
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x18);
      uVar2 = *(undefined4 *)(in_ECX + 0x1c);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(in_ECX + 0x14);
      *(undefined4 *)(iVar3 + 0x2c) = uVar1;
      *(undefined4 *)(iVar3 + 0x30) = uVar2;
      *(undefined4 *)(iVar3 + 0x50) = 7;
    }
    else if (param_1 == 0x516) {
      return 0;
    }
    ExceptionList = pvStack_c;
    return iVar3;
  }
  if (param_1 == 0x391) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x28);
    uStack_4 = 3;
    if (iVar3 != 0) {
      pvVar4 = (void *)(in_ECX + 0x14);
      iVar3 = FUN_006949a0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),pvVar4,
                           0xbf800000);
      ExceptionList = pvVar4;
      return iVar3;
    }
  }
  else if (param_1 == 0xcb) {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x20);
    uStack_4 = 2;
    if (iVar3 != 0) {
      iVar3 = FUN_0062f310(2000,0,0,0x41000000);
      ExceptionList = pvStack_c;
      return iVar3;
    }
  }
  else {
    if (param_1 != 0x2cf) {
      return 0;
    }
    ExceptionList = &pvStack_c;
    iVar3 = FUN_0061a5a0(0x70);
    uStack_4 = 1;
    if (iVar3 != 0) {
      iVar3 = FUN_005ff940(*(undefined4 *)(param_2 + 0x58c),2000);
      ExceptionList = pvStack_c;
      return iVar3;
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

