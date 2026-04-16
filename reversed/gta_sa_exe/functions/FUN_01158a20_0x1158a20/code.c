/*
 * Decompiled function
 * Entry address: 0x1158a20
 * Signature: undefined FUN_01158a20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

uint FUN_01158a20(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uStack_10c;
  undefined4 auStack_108 [65];
  
  DAT_01421e34 = *(undefined4 *)(param_1 + 4);
  puVar3 = auStack_108;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar4 = 0;
  uStack_10c = 0;
  iVar2 = (*DAT_0155783a)(DAT_01421e34,0x24038,0,0,auStack_108,0x100,&uStack_10c,0);
  uVar1 = 0xfffffff4;
  if (iVar2 != 0) {
    uVar1 = uVar4 >> 0x18;
  }
  return uVar1;
}

