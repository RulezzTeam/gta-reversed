/*
 * Decompiled function
 * Entry address: 0x5386f0
 * Signature: undefined FUN_005386f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00836e91 @ 0x836e91 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: char * | char
 */

void FUN_005386f0(void)

{
  char *pcVar1;
  undefined2 *puVar2;
  
  FUN_00836e91(&DAT_00b71ae0,0x80);
  puVar2 = (undefined2 *)0xb71adf;
  do {
    pcVar1 = (char *)((int)puVar2 + 1);
    puVar2 = (undefined2 *)((int)puVar2 + 1);
  } while (*pcVar1 != '\0');
  *puVar2 = 0x5c;
  return;
}

