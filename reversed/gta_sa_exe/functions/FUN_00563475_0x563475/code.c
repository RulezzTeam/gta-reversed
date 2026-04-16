/*
 * Decompiled function
 * Entry address: 0x563475
 * Signature: undefined FUN_00563475(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_00563475(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  do {
    for (piVar1 = (int *)*in_ECX; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      *(undefined2 *)(*piVar1 + 0x2c) = 0;
    }
    for (piVar1 = (int *)in_ECX[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      *(undefined2 *)(*piVar1 + 0x2c) = 0;
    }
    in_ECX = in_ECX + 2;
  } while ((int)in_ECX < 0xb992b8);
  puVar2 = &DAT_00b992b8;
  do {
    for (piVar1 = (int *)*puVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      *(undefined2 *)(*piVar1 + 0x2c) = 0;
    }
    for (piVar1 = (int *)puVar2[1]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      *(undefined2 *)(*piVar1 + 0x2c) = 0;
    }
    for (piVar1 = (int *)puVar2[2]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      *(undefined2 *)(*piVar1 + 0x2c) = 0;
    }
    puVar2 = puVar2 + 3;
  } while ((int)puVar2 < 0xb99eb8);
  return;
}

