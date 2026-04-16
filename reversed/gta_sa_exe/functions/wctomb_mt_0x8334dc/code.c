/*
 * Decompiled function
 * Entry address: 0x8334dc
 * Signature: undefined ___wctomb_mt(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: int | int
 * TYPE: typedef WCHAR wchar_t | typedef WCHAR wchar_t
 */

/* Library Function - Single Match
    ___wctomb_mt
   
   Library: Visual Studio 2003 Release */

int ___wctomb_mt(int param_1,LPSTR param_2,WCHAR param_3)

{
  LPSTR lpMultiByteStr;
  int iVar1;
  undefined4 *puVar2;
  
  lpMultiByteStr = param_2;
  if (param_2 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      if ((ushort)param_3 < 0x100) {
        *param_2 = (CHAR)param_3;
        return 1;
      }
    }
    else {
      param_2 = (LPSTR)0x0;
      iVar1 = WideCharToMultiByte(*(UINT *)(param_1 + 4),0,&param_3,1,lpMultiByteStr,
                                  *(int *)(param_1 + 0x28),(LPCSTR)0x0,(LPBOOL)&param_2);
      if ((iVar1 != 0) && (param_2 == (LPSTR)0x0)) {
        return iVar1;
      }
    }
    puVar2 = (undefined4 *)FUN_0082b181();
    *puVar2 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}

