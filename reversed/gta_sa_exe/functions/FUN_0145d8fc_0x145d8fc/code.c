/*
 * Decompiled function
 * Entry address: 0x145d8fc
 * Signature: undefined FUN_0145d8fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * CALLEE: FUN_0145a94c @ 0x145a94c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d83c @ 0x145d83c | (global)
 * CALLEE: FUN_0145ddec @ 0x145ddec | (global)
 * CALLEE: FUN_0145dafc @ 0x145dafc | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0145d8fc(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uStack_8;
  
  cVar1 = const_iterator__operator__(&stack0x00000008);
  if (cVar1 != '\0') {
    uStack_8 = param_1;
    while( true ) {
      puVar6 = &stack0x00000008;
      FUN_0145a94c(puVar6);
      cVar1 = const_iterator__operator__(puVar6);
      if (cVar1 == '\0') break;
      uVar2 = FUN_0145a92c();
      FUN_0145a92c(uVar2);
      iVar3 = FUN_0145d83c(uVar2);
      uVar2 = uStack_8;
      if (iVar3 == 0) {
        do {
          FUN_0145dafc();
          uVar5 = FUN_0145a92c();
          FUN_0145a92c(uVar5);
          iVar3 = FUN_0145d83c(uVar5);
        } while (iVar3 != 0);
        cVar1 = const_iterator__operator__(&uStack_8);
        if (cVar1 != '\0') {
          puVar4 = (undefined4 *)FUN_0145a94c(uStack_8);
          FUN_0145ddec(uVar2,uStack_8,*puVar4);
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_0145a94c();
        FUN_0145ddec(param_1,uStack_8,*puVar4);
      }
    }
  }
  return;
}

