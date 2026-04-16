/*
 * Decompiled function
 * Entry address: 0x66c1f0
 * Signature: undefined FUN_0066c1f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

undefined4 FUN_0066c1f0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x30) == '\0') {
LAB_0066c226:
    if ((*(int *)(in_ECX + 0xc) != 0) || ((*(byte *)(in_ECX + 0x34) & 1) == 0)) goto LAB_0066c26b;
  }
  else {
    if (*(char *)(in_ECX + 0x31) != '\0') {
      *(uint *)(in_ECX + 0x28) = DAT_00b7cb84;
      *(undefined1 *)(in_ECX + 0x31) = 0;
    }
    if (DAT_00b7cb84 < (uint)(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28))) goto LAB_0066c226;
  }
  cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,1,0);
  if (cVar1 != '\0') {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      iVar2 = FUN_0053fb70(0);
      *(byte *)(iVar2 + 0x10e) = *(byte *)(iVar2 + 0x10e) | 8;
    }
    return 0;
  }
LAB_0066c26b:
  return *(undefined4 *)(in_ECX + 8);
}

