/*
 * Decompiled function
 * Entry address: 0x12a6850
 * Signature: undefined FUN_012a6850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: exception @ 0x115b875 | exception
 * TYPE: exception * | exception
 * TYPE: int | int
 */

exception * FUN_012a6850(exception *param_1)

{
  exception *in_ECX;
  int iVar1;
  exception *peVar2;
  exception *peVar3;
  
  exception::exception(in_ECX,param_1);
  *(undefined ***)in_ECX = &PTR_FUN_0154f144;
  peVar2 = param_1 + 0xc;
  peVar3 = in_ECX + 0xc;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)peVar3 = *(undefined4 *)peVar2;
    peVar2 = peVar2 + 4;
    peVar3 = peVar3 + 4;
  }
  return in_ECX;
}

