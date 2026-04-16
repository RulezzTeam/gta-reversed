/*
 * Decompiled function
 * Entry address: 0x572b80
 * Signature: undefined FUN_00572b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00401e8a @ 0x401e8a | (global)
 * CALLEE: FUN_00572270 @ 0x572270 | (global)
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

undefined4 FUN_00572b80(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  
  uVar1 = DAT_00ba3794;
  if (param_4 == 0) {
    uVar5 = 0;
    if (DAT_00ba3794 != 0) {
      do {
        uVar4 = (uint)uVar5;
        if ((((&DAT_00ba37a0)[uVar4 * 8] == param_2) && ((&DAT_00ba37a4)[uVar4 * 8] == param_3)) &&
           (cVar2 = FUN_00572270(param_1,&DAT_00ba3798 + uVar4 * 8), cVar2 != '\0')) {
          return 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
  }
  else if (param_4 == 2) {
    uVar3 = FUN_00401e8a();
    return uVar3;
  }
  return 0;
}

