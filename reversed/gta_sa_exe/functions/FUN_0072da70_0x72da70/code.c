/*
 * Decompiled function
 * Entry address: 0x72da70
 * Signature: undefined FUN_0072da70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072d850 @ 0x72d850 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined * FUN_0072da70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = DAT_00c87ac4;
  iVar3 = 0;
  if (0 < DAT_00c87ac4) {
    do {
      cVar2 = FUN_0072d850(param_1,param_2,param_3);
      if (cVar2 != '\0') {
        return &DAT_00c815c0 + iVar3 * 0x18;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return (undefined *)0x0;
}

