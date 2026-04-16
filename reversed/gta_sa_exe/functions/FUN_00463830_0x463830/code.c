/*
 * Decompiled function
 * Entry address: 0x463830
 * Signature: undefined FUN_00463830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int * | int
 */

undefined4 FUN_00463830(int *param_1)

{
  char cVar1;
  byte bVar2;
  
  bVar2 = 0;
  if (param_1[0x164] == 0) {
    bVar2 = *(byte *)(param_1 + 600);
  }
  else if (param_1[0x164] == 9) {
    bVar2 = *(byte *)(param_1 + 0x201);
  }
  if (((0.3 <= *(float *)(param_1[5] + 0x28)) || (3 < bVar2)) &&
     (0.0 <= *(float *)(param_1[5] + 0x28))) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0xe4))(0);
  if (cVar1 == '\0') {
    return 0;
  }
  return 1;
}

