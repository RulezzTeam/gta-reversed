/*
 * Decompiled function
 * Entry address: 0x14849bc
 * Signature: undefined FUN_014849bc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10011034, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011030, 4) | (global)
 * CALLEE: ? @ (ram, 0x1001102c, 4) | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014849bc(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcStack_18;
  char acStack_10 [8];
  int iStack_8;
  
  iStack_8 = 0;
  uVar1 = (*_DAT_10011034)();
  iVar2 = (*_DAT_10011030)(uVar1,0x1004,acStack_10,7);
  if (iVar2 != 0) {
    for (pcStack_18 = acStack_10; *pcStack_18 != '\0'; pcStack_18 = pcStack_18 + 1) {
      iStack_8 = iStack_8 * 10 + -0x30 + (int)*pcStack_18;
    }
  }
  if (iStack_8 == 0) {
    iStack_8 = (*_DAT_1001102c)();
  }
  return iStack_8;
}

