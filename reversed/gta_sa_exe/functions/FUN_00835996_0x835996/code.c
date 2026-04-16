/*
 * Decompiled function
 * Entry address: 0x835996
 * Signature: undefined FUN_00835996(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00836842 @ 0x836842 | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_00836712 @ 0x836712 | (global)
 * CALLEE: _isdigit @ 0x822789 | (global)
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef size_t uint | typedef size_t uint
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00835996(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  bool bVar2;
  size_t sVar3;
  DWORD DVar4;
  char *_Source;
  char *_Dest;
  int iVar5;
  byte *pbVar6;
  uint unaff_retaddr;
  char acStack_88 [128];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (param_1 == 1) {
    _Source = acStack_88;
    bVar2 = false;
    sVar3 = FUN_00836842(param_2,param_3,acStack_88,0x80,0);
    if (sVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 != 0x7a) {
        return 0xffffffff;
      }
      sVar3 = FUN_00836842(param_2,param_3,0,0,0);
      if (sVar3 == 0) {
        return 0xffffffff;
      }
      _Source = _malloc(sVar3);
      if (_Source == (char *)0x0) {
        return 0xffffffff;
      }
      bVar2 = true;
      sVar3 = FUN_00836842(param_2,param_3,_Source,sVar3,0);
      if (sVar3 == 0) goto LAB_00835a45;
    }
    _Dest = _malloc(sVar3);
    *(char **)param_4 = _Dest;
    if (_Dest != (char *)0x0) {
      _strncpy(_Dest,_Source,sVar3);
      if (!bVar2) {
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      _free(_Source);
    }
    if (bVar2) {
LAB_00835a45:
                    /* WARNING: Subroutine does not return */
      _free(_Source);
    }
  }
  else if (param_1 == 0) {
    pbVar6 = &DAT_00c9b070;
    iVar5 = FUN_00836712(param_2,param_3,&DAT_00c9b070,4,0);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    *param_4 = '\0';
    do {
      bVar1 = *pbVar6;
      iVar5 = _isdigit((uint)bVar1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar6 = pbVar6 + 2;
      *param_4 = *param_4 * '\n' + bVar1 + -0x30;
    } while ((int)pbVar6 < 0xc9b078);
    return 0;
  }
  return 0xffffffff;
}

