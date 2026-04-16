/*
 * Decompiled function
 * Entry address: 0x824046
 * Signature: undefined __getenv_lk(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0082c3ec @ 0x82c3ec | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: __mbsnbicoll @ 0x82c39e | (global)
 * TYPE: int * | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uchar * | uchar
 */

/* Library Function - Single Match
    __getenv_lk
   
   Library: Visual Studio 2003 Release */

int __getenv_lk(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (DAT_00c9d424 == 0) {
    return 0;
  }
  if (((DAT_00c9ac28 != (int *)0x0) ||
      (((DAT_00c9ac30 != 0 && (iVar1 = FUN_0082c3ec(), iVar1 == 0)) && (DAT_00c9ac28 != (int *)0x0))
      )) && (piVar3 = DAT_00c9ac28, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}

