/*
 * Decompiled function
 * Entry address: 0x80aed0
 * Signature: undefined FUN_0080aed0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_0080aed0(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_4 == 0) {
    return param_2;
  }
  do {
    piVar1 = (int *)(param_2 + 0x1c + (param_3 & 0xf) * 4);
    if (*piVar1 == 0) {
      puVar2 = (undefined4 *)
               (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(param_1 + 0x4004),0x30411);
      *piVar1 = (int)puVar2;
      puVar4 = puVar2 + 7;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      if (param_4 == 1) {
        *(undefined1 *)(puVar2 + 6) = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
      }
    }
    param_2 = *piVar1;
    param_4 = param_4 + -1;
    param_3 = param_3 >> 4;
  } while (param_4 != 0);
  return param_2;
}

