/*
 * Decompiled function
 * Entry address: 0x6a0064
 * Signature: undefined FUN_006a0064(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006a0000 @ 0x6a0000 | (global)
 * CALLEE: FUN_00821bb5 @ 0x821bb5 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: bool | bool
 */

undefined4 * FUN_006a0064(undefined4 param_1,undefined4 param_2)

{
  char in_AL;
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar3;
  bool in_ZF;
  
  if (((in_ZF) || (in_AL == '\0')) ||
     ((puVar1 = (undefined4 *)FUN_006a0000(unaff_EDI,(int)&param_2 + 3), param_2._3_1_ == '\0' &&
      ((((DAT_00b72910 == '\0' || (*(char *)(unaff_ESI + 0x23) == '\0')) &&
        ((*(char *)(unaff_ESI + 0x21) == '\0' || (*(char *)(unaff_ESI + 0x23) == '\0')))) ||
       (puVar1 = (undefined4 *)FUN_006a0000(unaff_EDI,(int)&param_2 + 3), param_2._3_1_ == '\0')))))
     ) {
    FUN_00821bb5(&stack0x0000000c,&DAT_00858b54);
    puVar1 = (undefined4 *)&stack0x0000000c;
    puVar3 = &DAT_00c1aeb8;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)puVar3 = *(undefined1 *)puVar1;
    puVar1 = &DAT_00c1aeb8;
  }
  return puVar1;
}

