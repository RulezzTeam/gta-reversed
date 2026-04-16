/*
 * Decompiled function
 * Entry address: 0x836da3
 * Signature: undefined FUN_00836da3(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00836d6c @ 0x836d6c | (global)
 * CALLEE: FUN_0082b18a @ 0x82b18a | (global)
 * CALLEE: FUN_0082b181 @ 0x82b181 | (global)
 * CALLEE: ? @ 0x85814c | (global)
 * CALLEE: ? @ 0x858244 | (global)
 * CALLEE: _malloc @ 0x824257 | (global)
 * CALLEE: FUN_00826590 @ 0x826590 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: typedef DWORD ulong | typedef DWORD ulong
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00836da3(uint param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint unaff_retaddr;
  CHAR aCStack_110 [260];
  LPSTR pCStack_c;
  uint uStack_8;
  
  uVar4 = param_1;
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  if (param_1 == 0) {
    DVar3 = GetCurrentDirectoryA(0x104,aCStack_110);
  }
  else {
    iVar1 = FUN_00836d6c(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_0082b18a();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_0082b181();
      *puVar2 = 0xd;
      return 0;
    }
    param_1 = (uint)CONCAT12(0x2e,CONCAT11(0x3a,(char)uVar4 + '@'));
    DVar3 = GetFullPathNameA((LPCSTR)&param_1,0x104,aCStack_110,&pCStack_c);
  }
  if ((DVar3 != 0) && (uVar4 = DVar3 + 1, uVar4 < 0x105)) {
    if (param_2 == (void *)0x0) {
      if ((int)uVar4 <= (int)param_3) {
        uVar4 = param_3;
      }
      pvVar5 = _malloc(uVar4);
      if (pvVar5 != (void *)0x0) {
LAB_00836e7d:
        uVar6 = FUN_00826590(pvVar5,aCStack_110);
        return uVar6;
      }
      puVar2 = (undefined4 *)FUN_0082b181();
      *puVar2 = 0xc;
    }
    else {
      pvVar5 = param_2;
      if ((int)uVar4 <= (int)param_3) goto LAB_00836e7d;
      puVar2 = (undefined4 *)FUN_0082b181();
      *puVar2 = 0x22;
    }
  }
  return 0;
}

