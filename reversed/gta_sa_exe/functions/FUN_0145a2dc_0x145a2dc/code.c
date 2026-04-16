/*
 * Decompiled function
 * Entry address: 0x145a2dc
 * Signature: undefined FUN_0145a2dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a51c @ 0x145a51c | (global)
 * CALLEE: ? @ (const, 0x718d2b75, 4) | (global)
 * CALLEE: ? @ (const, 0x30708dc0, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 * FUN_0145a2dc(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_0041c75e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *in_ECX = &DAT_0041ddec;
  FUN_0145a51c();
  uStack_8 = 0;
  FUN_0145a51c();
  in_ECX[0x89] = 0;
  uVar1 = (*(code *)0x718d2b75)(&DAT_0041dd60);
  in_ECX[0x28b] = uVar1;
  if (in_ECX[0x28b] != 0) {
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041dd70);
    in_ECX[0x28c] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041dd8c);
    in_ECX[0x28d] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041dd9c);
    in_ECX[0x28e] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041ddac);
    in_ECX[0x28f] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041ddbc);
    in_ECX[0x290] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041ddcc);
    in_ECX[0x291] = uVar1;
    uVar1 = (*(code *)0x30708dc0)(in_ECX[0x28b],&DAT_0041dddc);
    in_ECX[0x292] = uVar1;
  }
  ExceptionList = pvStack_10;
  return in_ECX;
}

