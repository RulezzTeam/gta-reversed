/*
 * Decompiled function
 * Entry address: 0x14a958c
 * Signature: undefined FUN_014a958c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x3824548d, 4) | (global)
 * CALLEE: ? @ (const, 0xf6e0df14, 4) | (global)
 * CALLEE: ? @ (const, 0xc4831824, 4) | (global)
 * CALLEE: ? @ (const, 0xc483204e, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_014a958c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_c;
  int iStack_8;
  
  uStack_14 = 0;
  iStack_8 = (*(code *)0x3824548d)(0,0,0x408de0,param_1,0,0);
  if (iStack_8 == 0) {
    uStack_14 = 0;
  }
  else {
    iVar1 = (*(code *)0xf6e0df14)(iStack_8,10000);
    iVar2 = (*(code *)0xc4831824)(iStack_8,&iStack_c);
    if (iVar2 != 0) {
      if ((iVar1 == 0) && (iStack_c == 1)) {
        uStack_18 = 1;
      }
      else {
        uStack_18 = 0;
      }
      uStack_14 = uStack_18;
    }
    (*(code *)0xc483204e)(iStack_8);
  }
  return uStack_14;
}

