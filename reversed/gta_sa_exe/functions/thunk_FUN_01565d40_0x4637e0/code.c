/*
 * Decompiled function
 * Entry address: 0x4637e0
 * Signature: undefined thunk_FUN_01565d40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: char * | char
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

void thunk_FUN_01565d40(undefined4 param_1,char param_2)

{
  char *pcVar1;
  char *in_ECX;
  ushort uVar2;
  
  uVar2 = 0;
  pcVar1 = in_ECX;
  do {
    if (*pcVar1 == '\0') {
      *(undefined4 *)(pcVar1 + 4) = param_1;
      *pcVar1 = param_2;
      in_ECX[600] = in_ECX[600] + '\x01';
      return;
    }
    pcVar1 = pcVar1 + 8;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x4b);
  return;
}

