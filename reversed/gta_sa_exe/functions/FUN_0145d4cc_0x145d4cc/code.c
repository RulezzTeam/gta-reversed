/*
 * Decompiled function
 * Entry address: 0x145d4cc
 * Signature: undefined FUN_0145d4cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145d0ac @ 0x145d0ac | (global)
 * CALLEE: FUN_0145d07c @ 0x145d07c | (global)
 * CALLEE: FID_conflict:operator- @ 0x145db1c | (global)
 * CALLEE: FUN_0145dbbc @ 0x145dbbc | (global)
 * CALLEE: FUN_0145db4c @ 0x145db4c | (global)
 * CALLEE: FUN_0145a92c @ 0x145a92c | (global)
 * CALLEE: FUN_0145d83c @ 0x145d83c | (global)
 * CALLEE: FUN_0145dafc @ 0x145dafc | (global)
 * CALLEE: FUN_0145a94c @ 0x145a94c | (global)
 * CALLEE: FUN_0145a62c @ 0x145a62c | (global)
 * CALLEE: FUN_0145dcdc @ 0x145dcdc | (global)
 * CALLEE: const_iterator::operator== @ 0x145ff2c | const_iterator
 * CALLEE: FUN_0145db6c @ 0x145db6c | (global)
 * CALLEE: const_iterator::operator!= @ 0x145fc8c | const_iterator
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 FUN_0145d4cc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar2 = FUN_0145d0ac(&param_2);
  FUN_0145d07c(&uStack_8,iVar2 / 2);
  puVar3 = (undefined4 *)FID_conflict_operator_(auStack_1c,1);
  FUN_0145dbbc(param_2,uStack_8,*puVar3);
  uStack_10 = uStack_8;
  FUN_0145d07c(&uStack_18,1);
  while (cVar1 = FUN_0145db4c(&uStack_10), cVar1 != '\0') {
    uVar4 = FUN_0145a92c();
    FID_conflict_operator_(auStack_20,1);
    FUN_0145a92c(uVar4);
    iVar2 = FUN_0145d83c(uVar4);
    if (iVar2 != 0) break;
    FID_conflict_operator_(auStack_24,1);
    uVar4 = FUN_0145a92c();
    FUN_0145a92c(uVar4);
    iVar2 = FUN_0145d83c(uVar4);
    if (iVar2 != 0) break;
    FUN_0145dafc();
  }
  do {
    cVar1 = FUN_0145db4c(&stack0x0000000c);
    if (cVar1 == '\0') break;
    uVar4 = FUN_0145a92c();
    FUN_0145a92c(uVar4);
    iVar2 = FUN_0145d83c(uVar4);
    if (iVar2 != 0) break;
    uVar4 = FUN_0145a92c();
    FUN_0145a92c(uVar4);
    iVar2 = FUN_0145d83c(uVar4);
    if (iVar2 != 0) break;
    FUN_0145a94c();
  } while( true );
  uStack_c = uStack_18;
  uStack_14 = uStack_10;
  do {
    while (cVar1 = FUN_0145db4c(&stack0x0000000c), cVar1 == '\0') {
LAB_0145d677:
      while (cVar1 = FUN_0145db4c(&uStack_14), cVar1 != '\0') {
        uVar4 = FUN_0145a92c();
        FID_conflict_operator_(auStack_2c,1);
        FUN_0145a92c(uVar4);
        iVar2 = FUN_0145d83c(uVar4);
        if (iVar2 == 0) {
          FID_conflict_operator_(auStack_30,1);
          uVar4 = FUN_0145a92c();
          FUN_0145a92c(uVar4);
          iVar2 = FUN_0145d83c(uVar4);
          if (iVar2 != 0) break;
          puVar3 = (undefined4 *)FID_conflict_operator_(auStack_34,1);
          puVar3 = (undefined4 *)FUN_0145dafc(*puVar3);
          FUN_0145dcdc(*puVar3);
        }
        FUN_0145dafc();
      }
      cVar1 = const_iterator__operator__(&param_2);
      if ((cVar1 != '\0') && (cVar1 = const_iterator__operator__(&stack0x0000000c), cVar1 != '\0'))
      {
        FUN_0145db6c(&uStack_10,&uStack_18);
        return param_1;
      }
      cVar1 = const_iterator__operator__(&param_2);
      if (cVar1 == '\0') {
        cVar1 = const_iterator__operator__(&stack0x0000000c);
        if (cVar1 == '\0') {
          puVar3 = (undefined4 *)FUN_0145dafc();
          uVar4 = *puVar3;
          puVar3 = (undefined4 *)FUN_0145a62c(auStack_40,0);
          FUN_0145dcdc(*puVar3,uVar4);
        }
        else {
          uVar4 = FUN_0145dafc();
          FUN_0145dafc(uVar4);
          cVar1 = const_iterator__operator__(uVar4);
          if (cVar1 != '\0') {
            FUN_0145dcdc(uStack_14,uStack_10);
          }
          puVar3 = (undefined4 *)FUN_0145dafc();
          FUN_0145dcdc(uStack_10,*puVar3);
        }
      }
      else {
        cVar1 = const_iterator__operator__(&uStack_c);
        if (cVar1 != '\0') {
          FUN_0145dcdc(uStack_10,uStack_18);
        }
        FUN_0145a94c();
        puVar3 = (undefined4 *)FUN_0145a62c(auStack_38,0);
        uVar4 = *puVar3;
        puVar3 = (undefined4 *)FUN_0145a62c(auStack_3c,0);
        FUN_0145dcdc(*puVar3,uVar4);
      }
    }
    uVar4 = FUN_0145a92c();
    FUN_0145a92c(uVar4);
    iVar2 = FUN_0145d83c(uVar4);
    if (iVar2 == 0) {
      uVar4 = FUN_0145a92c();
      FUN_0145a92c(uVar4);
      iVar2 = FUN_0145d83c(uVar4);
      if (iVar2 != 0) goto LAB_0145d677;
      uVar4 = uStack_c;
      puVar3 = (undefined4 *)FUN_0145a62c(auStack_28,0);
      FUN_0145dcdc(*puVar3,uVar4);
    }
    FUN_0145a94c();
  } while( true );
}

