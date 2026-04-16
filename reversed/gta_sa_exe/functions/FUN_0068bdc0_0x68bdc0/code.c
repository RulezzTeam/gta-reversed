/*
 * Decompiled function
 * Entry address: 0x68bdc0
 * Signature: undefined FUN_0068bdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_0072dd50 @ 0x72dd50 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00562c10 @ 0x562c10 | (global)
 * CALLEE: FUN_0068bd90 @ 0x68bd90 | (global)
 * CALLEE: FUN_00562c40 @ 0x562c40 | (global)
 * CALLEE: FUN_00562330 @ 0x562330 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_0068bdc0(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0056e230(0xffffffff);
  if (*(float *)(param_1 + 0x540) < 0.0 == (*(float *)(param_1 + 0x540) == 0.0)) {
    cVar1 = FUN_0072dd50();
    if ((cVar1 == '\0') || ((*(byte *)(in_ECX + 0xc) & 1) != 0)) {
      if ((*(byte *)(in_ECX + 0xc) & 2) != 0) {
        cVar1 = FUN_0072dd50();
        if (cVar1 == '\0') {
          *(byte *)(in_ECX + 0xc) = *(byte *)(in_ECX + 0xc) & 0xfc;
          goto LAB_0068be1a;
        }
      }
      if (((*(int *)(iVar3 + 0x2c) != 0) || (bVar2 = *(byte *)(in_ECX + 0xc), (bVar2 & 1) == 0)) ||
         ((bVar2 & 2) != 0)) goto LAB_0068be5b;
      bVar2 = bVar2 & 0xfc;
    }
    else {
      if ((*(uint *)(param_1 + 0x46c) & 0x800) == 0) goto LAB_0068be5b;
      bVar2 = *(byte *)(in_ECX + 0xc) | 3;
    }
    *(byte *)(in_ECX + 0xc) = bVar2;
    FUN_0068bd90(param_1);
  }
  else {
LAB_0068be1a:
    iVar3 = FUN_0056e210(0xffffffff);
    if (iVar3 != 0) {
      FUN_0056e230(0xffffffff);
      FUN_00562c10(param_1);
    }
  }
LAB_0068be5b:
  FUN_00562c40();
  FUN_00562330(param_1);
  return;
}

