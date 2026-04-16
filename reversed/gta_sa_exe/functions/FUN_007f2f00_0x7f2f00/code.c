/*
 * Decompiled function
 * Entry address: 0x7f2f00
 * Signature: undefined FUN_007f2f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f2ab0 @ 0x7f2ab0 | (global)
 * CALLEE: ? @ (ram, 0xc97b00, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

int FUN_007f2f00(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_007f2ab0(DAT_00c97b24 + 4,1,0,0,0);
  puVar1 = DAT_00c97b24;
  if (iVar2 != 0) {
    DAT_00c97b24 = &DAT_00c979c8;
    puVar4 = puVar1;
    puVar5 = &DAT_00c979c8;
    for (iVar3 = 0x56; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    (*DAT_00c97b00)(puVar1);
    DAT_00c97b20 = DAT_00c97b20 + -1;
    DAT_00c97b24[0x54] = 1;
  }
  return iVar2;
}

