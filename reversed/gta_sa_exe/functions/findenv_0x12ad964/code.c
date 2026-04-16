/*
 * Decompiled function
 * Entry address: 0x12ad964
 * Signature: undefined findenv(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __mbsnbicoll @ 0x12ad3d0 | (global)
 * TYPE: int * | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uchar * | uchar
 */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Release */

int __cdecl findenv(uchar *param_1)

{
  int iVar1;
  int *piVar2;
  size_t unaff_EDI;
  
  piVar2 = DAT_01422814;
  while( true ) {
    if ((uchar *)*piVar2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_01422814 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,unaff_EDI);
    if ((iVar1 == 0) &&
       ((*(char *)(unaff_EDI + *piVar2) == '=' || (*(char *)(unaff_EDI + *piVar2) == '\0')))) break;
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_01422814 >> 2;
}

