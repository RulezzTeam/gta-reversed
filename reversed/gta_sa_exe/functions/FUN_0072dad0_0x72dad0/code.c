/*
 * Decompiled function
 * Entry address: 0x72dad0
 * Signature: undefined FUN_0072dad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0072d850 @ 0x72d850 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined * | undefined
 */

undefined * FUN_0072dad0(void)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_0056e010(&uStack_c,0xffffffff);
  if (0 < DAT_00c87ac8) {
    puVar2 = &DAT_00c81f50;
    iVar3 = 0;
    do {
      if ((puVar2[0x10] & 2) != 0) {
        cVar1 = FUN_0072d850(uStack_c,uStack_8,uStack_4);
        if (cVar1 != '\0') {
          return &DAT_00c81f50 + iVar3 * 0x12;
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x12;
    } while (iVar3 < DAT_00c87ac8);
  }
  return (undefined *)0x0;
}

