/*
 * Decompiled function
 * Entry address: 0x11556a8
 * Signature: undefined FUN_011556a8(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01166ad0 @ 0x1166ad0 | (global)
 * CALLEE: FUN_0115435f @ 0x115435f | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 */

undefined8 FUN_011556a8(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  undefined1 *puVar3;
  
  DAT_0141e36c = 0x400;
  puVar3 = &DAT_0141eb89;
  iVar1 = FUN_01166ad0(DAT_0141c752,param_1,0,&DAT_01420389,&DAT_0141eb89,&DAT_0141e36c);
  if ((iVar1 == 0) && (param_2 != -1)) {
    *(undefined1 **)(param_2 + unaff_ESI) = unaff_EDI;
    puVar2 = &DAT_0141eb89;
    for (iVar1 = DAT_0141e36c + 1; iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
    FUN_0115435f();
  }
  return CONCAT44(param_1,puVar3);
}

