/*
 * Decompiled function
 * Entry address: 0xcc1ef0
 * Signature: undefined FUN_00cc1ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_01244700 @ 0x1244700 | (global)
 * CALLEE: FUN_00cc1340 @ 0xcc1340 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_00cc1ef0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uVar5;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar2 = (undefined4 *)FUN_01244c20();
  uStack_c = *puVar2;
  uStack_8 = *(undefined4 *)(in_ECX + 4);
  while (pcVar3 = (char *)FUN_00cc09f0(uStack_c), *pcVar3 == '\0') {
    uVar5 = param_1;
    uVar4 = FUN_01244700(uStack_c,param_1);
    cVar1 = FUN_00cc1340(uVar4,uVar5);
    if (cVar1 == '\0') {
      uStack_8 = uStack_c;
      puVar2 = (undefined4 *)FUN_0113f1c0(uStack_c);
      uStack_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_0113f660(uStack_c);
      uStack_c = *puVar2;
    }
  }
  return uStack_8;
}

