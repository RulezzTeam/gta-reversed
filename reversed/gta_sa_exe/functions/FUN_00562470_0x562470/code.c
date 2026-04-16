/*
 * Decompiled function
 * Entry address: 0x562470
 * Signature: undefined FUN_00562470(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00561c90 @ 0x561c90 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_00562470(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  if (DAT_00969171 == '\0') {
    if (DAT_008cdee4 < param_1) {
      param_1 = DAT_008cdee4;
    }
    puVar1 = in_ECX + 0xd;
    iVar2 = 0x10;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 7;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    switch(param_1) {
    case 0:
      *in_ECX = 0;
      break;
    case 1:
      *in_ECX = 0x46;
      FUN_00561c90();
      return;
    case 2:
      *in_ECX = 200;
      FUN_00561c90();
      return;
    case 3:
      *in_ECX = 0x23a;
      FUN_00561c90();
      return;
    case 4:
      *in_ECX = 0x4c4;
      FUN_00561c90();
      return;
    case 5:
      *in_ECX = 0x974;
      FUN_00561c90();
      return;
    case 6:
      *in_ECX = 0x120c;
      FUN_00561c90();
      return;
    }
    FUN_00561c90();
  }
  return;
}

