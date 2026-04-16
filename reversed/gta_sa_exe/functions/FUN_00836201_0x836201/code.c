/*
 * Decompiled function
 * Entry address: 0x836201
 * Signature: undefined FUN_00836201(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __lseek_lk @ 0x82b912 | (global)
 * CALLEE: _memset @ 0x82d4c0 | (global)
 * CALLEE: FUN_008369f1 @ 0x8369f1 | (global)
 * CALLEE: FUN_0082b6c2 @ 0x82b6c2 | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: __get_osfhandle @ 0x833d2c | (global)
 * CALLEE: ? @ 0x85823c | (global)
 * CALLEE: ? @ 0x858094 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 * TYPE: DWORD * | DWORD
 * TYPE: typedef BOOL int | typedef BOOL int
 * TYPE: typedef HANDLE void * | typedef HANDLE void
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00836201(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  HANDLE hFile;
  BOOL BVar5;
  DWORD *pDVar6;
  DWORD DVar7;
  int iVar8;
  uint unaff_retaddr;
  undefined1 auStack_1010 [4096];
  undefined4 uStack_10;
  int iStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iVar8 = 0;
  iStack_c = __lseek_lk(param_1,0,1);
  if ((iStack_c == -1) || (iVar1 = __lseek_lk(param_1,0,2), iVar1 == -1)) {
    iVar8 = -1;
  }
  else {
    iVar1 = param_2 - iVar1;
    if (iVar1 < 1) {
      if (iVar1 < 0) {
        __lseek_lk(param_1,param_2,0);
        hFile = (HANDLE)__get_osfhandle(param_1);
        BVar5 = SetEndOfFile(hFile);
        iVar8 = (BVar5 != 0) - 1;
        if (iVar8 == -1) {
          puVar4 = (undefined4 *)FUN_0082b181();
          *puVar4 = 0xd;
          pDVar6 = (DWORD *)FUN_0082b18a();
          DVar7 = GetLastError();
          *pDVar6 = DVar7;
        }
      }
    }
    else {
      _memset(auStack_1010,0,0x1000);
      uStack_10 = FUN_008369f1(param_1,0x8000);
      do {
        iVar2 = 0x1000;
        if (iVar1 < 0x1000) {
          iVar2 = iVar1;
        }
        iVar2 = FUN_0082b6c2(param_1,auStack_1010,iVar2);
        if (iVar2 == -1) {
          piVar3 = (int *)FUN_0082b18a();
          if (*piVar3 == 5) {
            puVar4 = (undefined4 *)FUN_0082b181();
            *puVar4 = 0xd;
          }
          iVar8 = -1;
          break;
        }
        iVar1 = iVar1 - iVar2;
      } while (0 < iVar1);
      FUN_008369f1(param_1,uStack_10);
    }
    __lseek_lk(param_1,iStack_c,0);
  }
  return iVar8;
}

