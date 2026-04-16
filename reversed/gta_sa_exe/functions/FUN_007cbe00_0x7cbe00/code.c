/*
 * Decompiled function
 * Entry address: 0x7cbe00
 * Signature: undefined FUN_007cbe00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007cce40 @ 0x7cce40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: FUN_007cc810 @ 0x7cc810 | (global)
 * TYPE: int * | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

int * FUN_007cbe00(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *_Dest;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar3 = (int *)FUN_007cce40(DAT_008ded84,2,0,0x3f800000);
  if (piVar3 != (int *)0x0) {
    _Dest = (char *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c978f4,0x30135);
    if (_Dest != (char *)0x0) {
      _strncpy(_Dest,param_1,0x20);
      _Dest[0x1f] = '\0';
      _Dest[0x20] = '\0';
      _Dest[0x21] = '\0';
      _Dest[0x22] = '\0';
      _Dest[0x23] = '\0';
      _Dest[0x40] = '\x01';
      _Dest[0x41] = '\0';
      _Dest[0x42] = '\0';
      _Dest[0x43] = '\0';
      piVar3[5] = (int)_Dest;
      iVar1 = piVar3[4];
      iVar2 = *(int *)(*piVar3 + 8);
      uStack_34 = uStack_34 | 0x20003;
      uStack_18 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_30 = 0;
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_1c = 0;
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_8 = 0;
      uStack_c = 0;
      uStack_10 = 0;
      FUN_007cc810(piVar3,iVar1,0,0,&uStack_40);
      FUN_007cc810(piVar3,iVar2 + iVar1,iVar1,0x3f800000,&uStack_40);
      return piVar3;
    }
  }
  return (int *)0x0;
}

