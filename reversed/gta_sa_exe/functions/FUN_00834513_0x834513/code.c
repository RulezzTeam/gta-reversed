/*
 * Decompiled function
 * Entry address: 0x834513
 * Signature: undefined FUN_00834513(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ 0x858058 | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: ? @ 0x8580f4 | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * CALLEE: _calloc @ 0x824416 | (global)
 * CALLEE: ? @ 0x858150 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * TYPE: uint | uint
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef LPSTR CHAR * | typedef LPSTR CHAR
 * TYPE: size_t * | size_t
 * TYPE: /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   | /winnls.h/_cpinfo
pack()
Structure _cpinfo {
   0   UINT   4   MaxCharSize   ""
   4   BYTE[2]   2   DefaultChar   ""
   6   BYTE[12]   12   LeadByte   ""
}
Length: 20 Alignment: 4
 * TYPE: undefined * | undefined
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: typedef UINT uint | typedef UINT uint
 */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

LPSTR FUN_00834513(UINT param_1,UINT param_2,char *param_3,size_t *param_4,LPSTR param_5,int param_6
                  )

{
  BOOL BVar1;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  uint unaff_retaddr;
  LPCWSTR pWStack_4c;
  size_t sStack_48;
  _cpinfo _Stack_44;
  int iStack_30;
  size_t sStack_2c;
  int iStack_28;
  LPSTR pCStack_24;
  uint uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_8 = &DAT_0088ddc8;
  uStack_c = 0x83451f;
  uStack_20 = DAT_008e31bc ^ unaff_retaddr;
  pCStack_24 = (LPSTR)0x0;
  iStack_28 = 0;
  sVar4 = *param_4;
  iStack_30 = 0;
  sStack_2c = sVar4;
  if (param_1 != param_2) {
    BVar1 = GetCPInfo(param_1,&_Stack_44);
    if ((((BVar1 != 0) && (_Stack_44.MaxCharSize == 1)) &&
        (BVar1 = GetCPInfo(param_2,&_Stack_44), BVar1 != 0)) && (_Stack_44.MaxCharSize == 1)) {
      iStack_30 = 1;
    }
    if ((iStack_30 != 0) && (sStack_48 = sVar4, sVar4 == 0xffffffff)) {
      sVar2 = _strlen(param_3);
      sStack_48 = sVar2 + 1;
    }
    if ((iStack_30 == 0) &&
       (sStack_48 = MultiByteToWideChar(param_1,1,param_3,sVar4,(LPWSTR)0x0,0), sStack_48 == 0)) {
      return (LPSTR)0x0;
    }
    puStack_8 = (undefined *)0x0;
    puStack_1c = &stack0xffffffa8;
    pWStack_4c = (LPCWSTR)&stack0xffffffa8;
    _memset(&stack0xffffffa8,0,sStack_48 * 2);
    puStack_8 = (undefined *)0xffffffff;
    if (&stack0x00000000 == (undefined1 *)0x58) {
      pWStack_4c = _calloc(2,sStack_48);
      if (pWStack_4c == (LPCWSTR)0x0) {
        return (LPSTR)0x0;
      }
      iStack_28 = 1;
    }
    iVar3 = MultiByteToWideChar(param_1,1,param_3,sStack_2c,pWStack_4c,sStack_48);
    if (iVar3 != 0) {
      if (param_5 == (LPSTR)0x0) {
        if (((iStack_30 != 0) ||
            (sStack_48 = WideCharToMultiByte(param_2,0,pWStack_4c,sStack_48,(LPSTR)0x0,0,(LPCSTR)0x0
                                             ,(LPBOOL)0x0), sStack_48 != 0)) &&
           (pCStack_24 = _calloc(1,sStack_48), pCStack_24 != (LPSTR)0x0)) {
          sVar4 = WideCharToMultiByte(param_2,0,pWStack_4c,sStack_48,pCStack_24,sStack_48,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
          if (sVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            _free(pCStack_24);
          }
          if (sStack_2c != 0xffffffff) {
            *param_4 = sVar4;
          }
        }
      }
      else {
        iVar3 = WideCharToMultiByte(param_2,0,pWStack_4c,sStack_48,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar3 != 0) {
          pCStack_24 = param_5;
        }
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    _free(pWStack_4c);
  }
  return pCStack_24;
}

