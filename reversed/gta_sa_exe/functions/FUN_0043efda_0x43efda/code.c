/*
 * Decompiled function
 * Entry address: 0x43efda
 * Signature: undefined FUN_0043efda(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __strnicmp @ 0x835ac7 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: byte | byte
 */

int FUN_0043efda(void)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  char *in_stack_00000014;
  byte in_stack_00000018;
  byte in_stack_0000001c;
  
  iVar3 = unaff_EDI[2];
  if (iVar3 != 0) {
    iVar2 = iVar3 * 0x3c;
    do {
      iVar1 = iVar3 + -1;
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0x3c;
      if ((((-1 < *(char *)(iVar1 + unaff_EDI[1])) &&
           (_Str1 = (char *)(*unaff_EDI + iVar2), _Str1 != (char *)0x0)) &&
          ((*(ushort *)(_Str1 + 0x30) & (ushort)in_stack_00000018) == (ushort)in_stack_00000018)) &&
         (((in_stack_0000001c & (byte)*(ushort *)(_Str1 + 0x30)) == 0 &&
          (iVar1 = __strnicmp(_Str1,in_stack_00000014,8), unaff_EDI = DAT_0096a7d8, iVar1 == 0)))) {
        return iVar3;
      }
    } while (iVar3 != 0);
  }
  return -1;
}

