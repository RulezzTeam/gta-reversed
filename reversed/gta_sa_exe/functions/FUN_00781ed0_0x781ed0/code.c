/*
 * Decompiled function
 * Entry address: 0x781ed0
 * Signature: undefined FUN_00781ed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_00781ed0(void)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = &PTR_FUN_0087ae70;
  if (puVar1 == (undefined4 *)0x0) goto LAB_00781ef5;
  while( true ) {
    (**(code **)*puVar1)(1);
LAB_00781ef5:
    if (in_ECX[3] == 0) break;
    puVar1 = (undefined4 *)in_ECX[3];
    in_ECX[3] = puVar1[3];
    puVar1[3] = 0;
  }
  return;
}

