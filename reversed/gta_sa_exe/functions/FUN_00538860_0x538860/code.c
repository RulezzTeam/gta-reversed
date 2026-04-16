/*
 * Decompiled function
 * Entry address: 0x538860
 * Signature: undefined FUN_00538860(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00744fb0 @ 0x744fb0 | (global)
 * CALLEE: FUN_00836f1e @ 0x836f1e | (global)
 * TYPE: char * | char
 * TYPE: LPCSTR * | LPCSTR
 */

void FUN_00538860(void)

{
  char cVar1;
  char *pcVar2;
  LPCSTR *ppCVar3;
  
  pcVar2 = (char *)FUN_00744fb0();
  ppCVar3 = &lpString_00b71a60;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *(char *)ppCVar3 = cVar1;
    ppCVar3 = (LPCSTR *)((int)ppCVar3 + 1);
  } while (cVar1 != '\0');
  FUN_00836f1e(&lpString_00b71a60);
  return;
}

