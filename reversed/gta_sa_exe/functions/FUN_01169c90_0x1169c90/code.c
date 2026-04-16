/*
 * Decompiled function
 * Entry address: 0x1169c90
 * Signature: undefined FUN_01169c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: _strcmp @ 0x115ce50 | (global)
 * CALLEE: FUN_01134cb0 @ 0x1134cb0 | (global)
 * CALLEE: ? @ (ram, 0x155762a, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557626, 4) | (global)
 * CALLEE: FUN_01169bc0 @ 0x1169bc0 | (global)
 * CALLEE: operator_new @ 0x115c14d | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_01169bf0 @ 0x1169bf0 | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff0, 4) | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * CALLEE: ? @ (stack, 0xfffffffffffffff4, 4) | (global)
 * CALLEE: ? @ (ram, 0x15576ca, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01169c90(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  void *_Dst_00;
  undefined4 uStack_1018;
  undefined1 auStack_1014 [4100];
  code *pcStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x1169c9d;
  if (param_3 == (char *)0x0) {
    param_3 = &DAT_01547363;
  }
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_01547363;
  }
  sVar1 = _strlen(param_2);
  if ((sVar1 == 0) || (iVar2 = _strcmp(&DAT_01547364,param_2), iVar2 == 0)) {
    uStack_1018 = 0xffffffff;
  }
  else {
    uVar3 = FUN_01134cb0(&DAT_01547368,auStack_1014,0x1000);
    uStack_8 = (*DAT_0155762a)(uVar3);
    uVar3 = FUN_01134cb0(&DAT_01547378,auStack_1014,0x1000);
    pcStack_c = (code *)(*DAT_01557626)(uStack_8,uVar3);
    uVar3 = FUN_01134cb0(&DAT_01547388,auStack_1014,0x1000);
    pcStack_10 = (code *)(*DAT_01557626)(uStack_8,uVar3);
    uStack_1018 = 0;
    iVar2 = FUN_01169bc0(param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_01169bc0(param_3), iVar2 == 0)) {
      if (pcStack_c != (code *)0x0) {
        uStack_1018 = (*pcStack_c)(param_1,param_2,param_3,param_4);
      }
    }
    else {
      sVar1 = _strlen(param_2);
      _Dst = operator_new(sVar1 * 2 + 4);
      sVar1 = _strlen(param_3);
      _Dst_00 = operator_new(sVar1 * 2 + 4);
      sVar1 = _strlen(param_2);
      _memset(_Dst,0,sVar1 * 2 + 4);
      sVar1 = _strlen(param_3);
      _memset(_Dst_00,0,sVar1 * 2 + 4);
      FUN_01169bf0(param_2,_Dst);
      FUN_01169bf0(param_3,_Dst_00);
      if (pcStack_10 != (code *)0x0) {
        uStack_1018 = (*pcStack_10)(param_1,_Dst,_Dst_00,param_4);
      }
      if (_Dst_00 != (void *)0x0) {
        _free(_Dst_00);
      }
      if (_Dst != (void *)0x0) {
        _free(_Dst);
      }
    }
    (*DAT_015576ca)(uStack_8);
  }
  return uStack_1018;
}

