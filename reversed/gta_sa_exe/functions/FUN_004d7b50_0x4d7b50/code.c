/*
 * Decompiled function
 * Entry address: 0x4d7b50
 * Signature: undefined FUN_004d7b50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 * TYPE: undefined4[2] | undefined4[2
 */

void FUN_004d7b50(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  undefined *puStack_10;
  undefined1 *puStack_c;
  undefined4 auStack_8 [2];
  
  puStack_c = (undefined1 *)auStack_8;
  if (((*(int *)(in_ECX + 8) != 0) && (piVar2 = *(int **)(in_ECX + 0xc), piVar2 != (int *)0x0)) &&
     (DAT_00b60660 == '\x01')) {
    puStack_10 = &DAT_00859340;
    auStack_8[0] = 0;
    iVar1 = (**(code **)*piVar2)();
    if (iVar1 == 0) {
      puStack_10 = (undefined *)0xffffd8f0;
      if ((char)auStack_8[0] != '\0') {
        puStack_10 = (undefined *)0x0;
      }
      (**(code **)(*piVar2 + 0x10))(piVar2,&DAT_0085ef9c,7,0,0,&puStack_10,4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
  }
  return;
}

