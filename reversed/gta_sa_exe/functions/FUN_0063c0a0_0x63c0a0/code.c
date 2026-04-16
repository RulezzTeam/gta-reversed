/*
 * Decompiled function
 * Entry address: 0x63c0a0
 * Signature: undefined FUN_0063c0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00667cd0 @ 0x667cd0 | (global)
 * CALLEE: FUN_0063b8c0 @ 0x63b8c0 | (global)
 * CALLEE: FUN_0065bd20 @ 0x65bd20 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_0063c0a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *pvVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008417bc;
  pvStack_c = ExceptionList;
  if (param_1 < 0x38f) {
    if (param_1 == 0x38e) {
      if (*(char *)(in_ECX + 0x24) == '\0') {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x44);
        uStack_4 = 2;
        if (iVar1 != 0) {
          pvVar3 = (void *)0x0;
          uVar2 = FUN_0065bd20(in_ECX + 0x14,0,DAT_00c18ce8,1000000);
          ExceptionList = pvVar3;
          return uVar2;
        }
      }
      else {
        ExceptionList = &pvStack_c;
        iVar1 = FUN_0061a5a0(0x44);
        uStack_4 = 1;
        if (iVar1 != 0) {
          iVar1 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
          if (iVar1 == 0) {
            iVar1 = *(int *)(in_ECX + 0xc) + 4;
          }
          else {
            iVar1 = iVar1 + 0x30;
          }
          pvVar3 = (void *)0x0;
          uVar2 = FUN_0065bd20(iVar1,0,DAT_00c18ce8,1000000);
          ExceptionList = pvVar3;
          return uVar2;
        }
      }
    }
    else if (param_1 == 0x2c0) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x34);
      uStack_4 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_0063b8c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),
                             *(undefined4 *)(in_ECX + 0x20),*(undefined1 *)(in_ECX + 0x24),1);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
    else if (param_1 == 900) {
      ExceptionList = &pvStack_c;
      iVar1 = FUN_0061a5a0(0x30);
      uStack_4 = 3;
      if (iVar1 != 0) {
        uVar2 = FUN_00667cd0(6,in_ECX + 0x14,0x3f000000,0,0);
        ExceptionList = pvStack_c;
        return uVar2;
      }
    }
  }
  ExceptionList = pvStack_c;
  return 0;
}

