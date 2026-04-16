/*
 * Decompiled function
 * Entry address: 0xcbee90
 * Signature: undefined FUN_00cbee90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01243980 @ 0x1243980 | (global)
 * CALLEE: ? @ (ram, 0x15576a6, 4) | (global)
 * CALLEE: FUN_00cc0960 @ 0xcc0960 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: ? @ (ram, 0x15576a2, 4) | (global)
 * CALLEE: FUN_012446a0 @ 0x12446a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00cbee90(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_01243980();
  (*DAT_015576a6)(&DAT_01301328);
  uStack_10 = param_1;
  puVar2 = (undefined4 *)FUN_00cc0960(auStack_14,&uStack_10);
  uStack_8 = *puVar2;
  uVar3 = FUN_011696c0(auStack_18);
  cVar1 = const_iterator__operator__(uVar3);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_012446a0();
    uStack_c = *puVar2;
    (*DAT_015576a2)(&DAT_01301328);
  }
  else {
    (*DAT_015576a2)(&DAT_01301328);
    uStack_c = 0xffffffff;
  }
  return uStack_c;
}

