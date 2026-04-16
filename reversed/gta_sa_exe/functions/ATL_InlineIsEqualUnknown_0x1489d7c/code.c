/*
 * Decompiled function
 * Entry address: 0x1489d7c
 * Qualified namespace: ATL
 * Class / struct (namespace): ATL
 * Signature: int InlineIsEqualUnknown(_GUID * param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: _GUID * | _GUID
 */

/* Library Function - Single Match
    int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int iVar1;
  int iStack_8;
  
  if ((((param_1->Data1 == 0) &&
       (iVar1._0_2_ = param_1->Data2, iVar1._2_2_ = param_1->Data3, iVar1 == 0)) &&
      (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
    iStack_8 = 1;
  }
  else {
    iStack_8 = 0;
  }
  return iStack_8;
}

