/*
 * Decompiled function
 * Entry address: 0x4efb20
 * Signature: undefined FUN_004efb20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004018e7 @ 0x4018e7 | (global)
 * CALLEE: FUN_004ef680 @ 0x4ef680 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_004ef7a0 @ 0x4ef7a0 | (global)
 * CALLEE: FUN_004d8e60 @ 0x4d8e60 | (global)
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

undefined2 * FUN_004efb20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int in_ECX;
  short sVar3;
  undefined4 unaff_ESI;
  bool in_ZF;
  
  sVar3 = (short)unaff_ESI;
  if (in_ZF) {
    iVar1 = sVar3 * 0x74 + in_ECX;
    puVar2 = (undefined2 *)(iVar1 + 4);
    FUN_004ef680(param_3);
    if (*(int *)(param_3 + 8) != 0) {
      FUN_00571a00((undefined4 *)(param_3 + 8));
      *(undefined4 *)(param_3 + 8) = 0;
    }
    FUN_004ef7a0();
    FUN_004d8e60(unaff_ESI,*(undefined2 *)(iVar1 + 6),*puVar2);
    if (sVar3 < 300) {
      return puVar2;
    }
  }
  else if ((short)(sVar3 + 1) < 300) {
    puVar2 = (undefined2 *)FUN_004018e7();
    return puVar2;
  }
  return (undefined2 *)0x0;
}

