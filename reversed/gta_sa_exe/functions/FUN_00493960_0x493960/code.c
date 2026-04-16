/*
 * Decompiled function
 * Entry address: 0x493960
 * Signature: undefined FUN_00493960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00493280 @ 0x493280 | (global)
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

uint FUN_00493960(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint uStack_4;
  
  *param_2 = 0xffffffff;
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar1 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uStack_c = *puVar1;
  uStack_8 = puVar1[1];
  uVar2 = puVar1[2];
  pcVar3 = &DAT_00a94d68;
  uVar4 = 0;
  uStack_4 = uVar2;
  do {
    if (*pcVar3 != '\0') {
      uVar2 = FUN_00493280(&uStack_c,uVar4);
      if ((char)uVar2 != '\0') {
        uVar4 = (uint)(ushort)(&DAT_00a94d6c)[uVar4 * 0x3e] << 0x10 | uVar4;
        *param_2 = uVar4;
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
    pcVar3 = pcVar3 + 0x7c;
    uVar4 = uVar4 + 1;
  } while ((int)pcVar3 < 0xa95148);
  return uVar2 & 0xffffff00;
}

