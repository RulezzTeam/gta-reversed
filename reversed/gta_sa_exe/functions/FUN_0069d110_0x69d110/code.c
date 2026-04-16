/*
 * Decompiled function
 * Entry address: 0x69d110
 * Signature: undefined FUN_0069d110(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0069c3f0 @ 0x69c3f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

uint FUN_0069d110(undefined4 param_1)

{
  char cVar1;
  int *in_ECX;
  
  if ((char)in_ECX[6] != '\0') {
    if ((char)in_ECX[6] == '\0') goto LAB_0069d155;
    if (*(char *)((int)in_ECX + 0x19) != '\0') {
      in_ECX[4] = DAT_00b7cb84;
      *(undefined1 *)((int)in_ECX + 0x19) = 0;
    }
    if (DAT_00b7cb84 < (uint)(in_ECX[5] + in_ECX[4])) goto LAB_0069d155;
  }
  FUN_0069c3f0(param_1);
LAB_0069d155:
  cVar1 = (**(code **)(*in_ECX + 0xc))(param_1);
  return ~-(uint)(cVar1 != '\0') & (uint)in_ECX;
}

