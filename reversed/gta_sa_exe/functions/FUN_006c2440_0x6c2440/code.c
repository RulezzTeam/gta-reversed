/*
 * Decompiled function
 * Entry address: 0x6c2440
 * Signature: undefined FUN_006c2440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006c2440(byte param_1)

{
  char *pcVar1;
  char cVar2;
  int in_ECX;
  
  pcVar1 = (char *)(param_1 + 5 + in_ECX);
  cVar2 = *pcVar1;
  if (cVar2 == '\x02') {
    return 0;
  }
  *pcVar1 = cVar2 + '\x01';
  return 1;
}

