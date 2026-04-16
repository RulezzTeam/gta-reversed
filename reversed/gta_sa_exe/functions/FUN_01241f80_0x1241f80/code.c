/*
 * Decompiled function
 * Entry address: 0x1241f80
 * Signature: undefined FUN_01241f80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012432b0 @ 0x12432b0 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: FUN_012433a0 @ 0x12433a0 | (global)
 * CALLEE: FUN_011696c0 @ 0x11696c0 | (global)
 * CALLEE: const_iterator::operator!= @ 0x12432d0 | const_iterator
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_01243380 @ 0x1243380 | (global)
 * CALLEE: FUN_00e3bb70 @ 0xe3bb70 | (global)
 * CALLEE: FUN_011f68a0 @ 0x11f68a0 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

char FUN_01241f80(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_64 [40];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  char *pcStack_34;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined1 *puStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined4 *puStack_10;
  char cStack_9;
  undefined4 uStack_8;
  
  pcStack_34 = (char *)0x1241f91;
  FUN_012432b0();
  cStack_9 = '\x01';
  pcStack_34 = auStack_14;
  puStack_38 = (undefined1 *)0x1241fa1;
  puVar2 = (undefined4 *)FUN_01242b50();
  uStack_8 = *puVar2;
  while( true ) {
    pcStack_34 = auStack_1c;
    puStack_38 = (undefined1 *)0x1241fc2;
    pcStack_34 = (char *)FUN_011696c0();
    puStack_38 = (undefined1 *)0x1241fcb;
    cVar1 = const_iterator__operator__();
    if ((cVar1 == '\0') || (cStack_9 == '\0')) break;
    pcStack_34 = auStack_20;
    puStack_38 = (undefined1 *)0x1241fe6;
    pcStack_34 = (char *)FUN_01242b50();
    puStack_38 = (undefined1 *)0x1241fef;
    cVar1 = const_iterator__operator__();
    if (cVar1 != '\0') {
      pcStack_34 = s_7001FE096855D739A588_0154c820;
      puStack_38 = (undefined1 *)0x1242005;
      (**(code **)*param_3)();
    }
    pcStack_34 = (char *)0x124200d;
    iVar3 = FUN_01243380();
    puStack_10 = *(undefined4 **)(iVar3 + 4);
    puStack_24 = auStack_64;
    uStack_2c = FUN_00e3bb70(param_4);
    cStack_2d = FUN_011f68a0(*puStack_10,param_2);
    pcStack_34 = (char *)0x0;
    puStack_38 = auStack_18;
    uStack_3c = 0x1241fb6;
    cStack_9 = cStack_2d;
    FUN_012433a0();
  }
  return cStack_9;
}

