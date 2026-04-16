/*
 * Decompiled function
 * Entry address: 0x6e3400
 * Signature: undefined FUN_006e3400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006e3290 @ 0x6e3290 | (global)
 * TYPE: short | short
 * TYPE: int | int
 */

void FUN_006e3400(void)

{
  short sVar1;
  int in_ECX;
  int iVar2;
  short *psVar3;
  
  psVar3 = (short *)(in_ECX + 0x43a);
  iVar2 = 0xf;
  do {
    sVar1 = *psVar3;
    if (sVar1 != -1) {
      *psVar3 = -1;
      FUN_006e3290((int)sVar1);
    }
    psVar3 = psVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

