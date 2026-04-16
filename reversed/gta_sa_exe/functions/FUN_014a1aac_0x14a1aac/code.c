/*
 * Decompiled function
 * Entry address: 0x14a1aac
 * Signature: undefined FUN_014a1aac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x244e8d00, 4) | (global)
 * CALLEE: ? @ (const, 0x8d0c2444, 4) | (global)
 * CALLEE: _sprintf @ 0x14b01fb | (global)
 * CALLEE: ? @ (const, 0x890c2444, 4) | (global)
 * CALLEE: ? @ (const, 0xdb74245c, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_014a1aac(undefined4 param_1)

{
  char *pcStack_214;
  undefined4 uStack_210;
  char acStack_20c [516];
  int iStack_8;
  
  DAT_0041c5c8 = (*(code *)0x244e8d00)();
  iStack_8 = (*(code *)0x8d0c2444)(0,&DAT_00416198);
  _sprintf(acStack_20c,&DAT_004161b0,&DAT_004161a4,DAT_0041c5c8);
  pcStack_214 = acStack_20c;
  uStack_210 = param_1;
  if (iStack_8 != 0) {
    (*(code *)0x890c2444)(iStack_8,1,0,0,0,2,0,&pcStack_214,0);
    (*(code *)0xdb74245c)(iStack_8);
  }
  return;
}

