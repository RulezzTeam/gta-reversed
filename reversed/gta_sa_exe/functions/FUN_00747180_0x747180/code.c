/*
 * Decompiled function
 * Entry address: 0x747180
 * Signature: undefined FUN_00747180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f9d50 @ 0x7f9d50 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007fad20 @ 0x7fad20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: char | char
 */

void FUN_00747180(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  char cVar3;
  undefined1 auStack_130 [4];
  uint uStack_12c;
  
  *in_ECX = 1;
  in_ECX[1] = 0x3f000000;
  in_ECX[2] = 0xc47a0000;
  in_ECX[3] = 0x447a0000;
  piVar1 = (int *)FUN_007f9d50();
  (**(code **)(*piVar1 + 0x1c))(piVar1,auStack_130);
  iVar2 = FUN_007fad20();
  if ((char)*(uint *)(iVar2 + 0xec) < '\0') {
    *(uint *)(iVar2 + 0xec) = *(uint *)(iVar2 + 0xec) & 0xffffff7f;
  }
  cVar3 = (uStack_12c & 0x20000) != 0;
  if ((uStack_12c & 0x100000) != 0) {
    cVar3 = cVar3 + '\x01';
  }
  if (cVar3 == '\0') {
    *in_ECX = 0;
  }
  return;
}

