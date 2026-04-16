/*
 * Decompiled function
 * Entry address: 0x7f58d0
 * Signature: undefined FUN_007f58d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f5940 @ 0x7f5940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

undefined4 FUN_007f58d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = 0;
  puVar2 = DAT_00c97b8c;
  if ((DAT_00c9bf1c & 0x10000) != 0) {
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar2[4];
      if (puVar2[2] == 0) {
        iVar3 = (**(code **)(*DAT_00c97c28 + 0x68))(DAT_00c97c28,*puVar2,0x208,0,0,puVar2 + 2,0);
        if ((undefined4 *)puVar2[3] != (undefined4 *)0x0) {
          *(undefined4 *)puVar2[3] = puVar2[2];
        }
      }
      puVar2 = puVar1;
      if (iVar3 < 0) {
        return 0;
      }
    }
  }
  uVar4 = FUN_007f5940();
  return uVar4;
}

