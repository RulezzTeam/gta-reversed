/*
 * Decompiled function
 * Entry address: 0x69f940
 * Signature: undefined FUN_0069f940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00538950 @ 0x538950 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

uint FUN_0069f940(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  
  piVar1 = param_3;
  uVar3 = 0;
  uVar2 = param_4;
  while( true ) {
    if ((char)param_4 == '\0') {
      uVar2 = FUN_00538950(param_2,&param_3,1);
    }
    if (uVar2 != 1) break;
    *(undefined1 *)((uint)uVar3 + param_1) = param_3._0_1_;
    uVar3 = uVar3 + 1;
    *piVar1 = *piVar1 + 1;
    if (7 < uVar3) {
      return 1;
    }
  }
  return uVar2 & 0xffffff00;
}

