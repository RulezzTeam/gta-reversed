/*
 * Decompiled function
 * Entry address: 0x6358b0
 * Signature: undefined FUN_006358b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061a3b0 @ 0x61a3b0 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_006358b0(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  FUN_0061a3b0();
  *in_ECX = &PTR_FUN_0086e568;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[6] = 0;
  iVar2 = 0xd - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)in_ECX + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

