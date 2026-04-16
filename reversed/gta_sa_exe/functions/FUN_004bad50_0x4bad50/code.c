/*
 * Decompiled function
 * Entry address: 0x4bad50
 * Signature: undefined FUN_004bad50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00633560 @ 0x633560 | (global)
 * CALLEE: FUN_00633390 @ 0x633390 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_004bad50(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ac96;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar1 = FUN_005df8f0();
  if (cVar1 == '\0') {
    iVar2 = FUN_0061a5a0(0xc);
    uStack_4 = 1;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00633390();
    }
    *(undefined4 *)(in_ECX + 0x24) = uVar3;
  }
  else {
    iVar2 = FUN_00681810(4);
    if (iVar2 == 0) {
      iVar2 = FUN_0061a5a0(0x18);
      uStack_4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_00633560();
        *(undefined4 *)(in_ECX + 0x30) = uVar3;
        ExceptionList = pvStack_c;
        return;
      }
      *(undefined4 *)(in_ECX + 0x30) = 0;
      ExceptionList = pvStack_c;
      return;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

