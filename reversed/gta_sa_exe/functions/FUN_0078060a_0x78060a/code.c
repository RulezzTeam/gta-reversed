/*
 * Decompiled function
 * Entry address: 0x78060a
 * Signature: undefined FUN_0078060a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0077f23d @ 0x77f23d | (global)
 * CALLEE: FUN_0077f17e @ 0x77f17e | (global)
 * CALLEE: FUN_0077f381 @ 0x77f381 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 */

undefined4 FUN_0078060a(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_2c;
  short sStack_26;
  short sStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined4 *puStack_8;
  
  iVar2 = FUN_0077f23d(param_2,&puStack_8,&param_2,0);
  uVar1 = param_3;
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else if (param_3 < *(ushort *)(param_2 + 2)) {
    sStack_24 = FUN_0077f17e(puStack_8,param_2);
    puVar4 = &uStack_2c;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puStack_8;
      puStack_8 = puStack_8 + 1;
      puVar4 = puVar4 + 1;
    }
    sStack_26 = sStack_26 + (short)uVar1 * sStack_24;
    uStack_1c = 0;
    uStack_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_c = param_2[3];
    _uStack_10 = CONCAT22((short)((uint)param_2[2] >> 0x10),1);
    uVar3 = FUN_0077f381(&uStack_2c,&uStack_18);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

