/*
 * Decompiled function
 * Entry address: 0x8308c9
 * Signature: undefined FUN_008308c9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0xc9af24, 4) | (global)
 * CALLEE: _LcidFromHexString @ 0x8307dd | (global)
 * CALLEE: _strlen @ 0x826330 | (global)
 * CALLEE: _GetPrimaryLen @ 0x830812 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_008308c9(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint unaff_retaddr;
  undefined1 auStack_80 [120];
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  iVar1 = (*DAT_00c9af24)(param_1 & 0x3ff | 0x400,1,auStack_80,0x78);
  if (iVar1 == 0) {
LAB_0083092c:
    uVar5 = 0;
  }
  else {
    uVar2 = _LcidFromHexString();
    if ((param_1 != uVar2) && (param_2 != 0)) {
      sVar3 = _strlen(DAT_00c9af20);
      sVar4 = _GetPrimaryLen();
      if (sVar4 == sVar3) goto LAB_0083092c;
    }
    uVar5 = 1;
  }
  return uVar5;
}

