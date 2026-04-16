/*
 * Decompiled function
 * Entry address: 0xcc2660
 * Signature: undefined FUN_00cc2660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_01244700 @ 0x1244700 | (global)
 * CALLEE: FUN_00cc1340 @ 0xcc1340 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_00cc2660(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar2 = (undefined4 *)FUN_01244c20();
  uStack_c = *puVar2;
  uStack_8 = *(undefined4 *)(in_ECX + 4);
  while (pcVar3 = (char *)FUN_00cc09f0(uStack_c), *pcVar3 == '\0') {
    uVar4 = FUN_01244700(uStack_c);
    cVar1 = FUN_00cc1340(param_1,uVar4);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_0113f660(uStack_c);
      uStack_c = *puVar2;
    }
    else {
      uStack_8 = uStack_c;
      puVar2 = (undefined4 *)FUN_0113f1c0(uStack_c);
      uStack_c = *puVar2;
    }
  }
  return uStack_8;
}

