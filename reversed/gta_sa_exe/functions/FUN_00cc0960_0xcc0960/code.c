/*
 * Decompiled function
 * Entry address: 0xcc0960
 * Signature: undefined FUN_00cc0960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc0aa0 @ 0xcc0aa0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_00e3d3a0 @ 0xe3d3a0 | (global)
 * CALLEE: FUN_01244700 @ 0x1244700 | (global)
 * CALLEE: FUN_00cc1340 @ 0xcc1340 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 */

undefined4 * FUN_00cc0960(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puStack_1c;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  
  FUN_00cc0aa0(&uStack_8,param_2);
  uVar2 = FUN_011696c0(auStack_10);
  cVar1 = const_iterator__operator__(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_00e3d3a0();
    uVar2 = FUN_01244700(uVar2);
    cVar1 = FUN_00cc1340(param_2,uVar2);
    if (cVar1 == '\0') {
      puStack_1c = &uStack_8;
      goto LAB_00cc09d1;
    }
  }
  puStack_1c = (undefined4 *)FUN_011696c0(auStack_14);
LAB_00cc09d1:
  *param_1 = *puStack_1c;
  return param_1;
}

