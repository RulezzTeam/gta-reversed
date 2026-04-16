/*
 * Decompiled function
 * Entry address: 0x64d9a0
 * Signature: undefined FUN_0064d9a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646410 @ 0x646410 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0064afb0 @ 0x64afb0 | (global)
 * CALLEE: FUN_006e3b00 @ 0x6e3b00 | (global)
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_0064d9a0(int param_1)

{
  undefined4 in_EAX;
  undefined3 uVar3;
  undefined3 extraout_var;
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  if ((*(char *)(in_ECX + 8) == '\0') && (uVar3 = 0, *(int *)(in_ECX + 0x10) != 0)) {
    if ((~(byte)(*(uint *)(&DAT_00c1cdc8 +
                          (uint)*(byte *)(*(int *)(*(int *)(in_ECX + 0x10) + 900) + 0xde) * 0x94) >>
                1) & 1) != 0) {
      if (*(int *)(in_ECX + 0xc) == 0) {
        if (*(int *)(param_1 + 0x530) == 0x3f) {
          return 1;
        }
        FUN_0064afb0(param_1);
      }
      uVar1 = FUN_006e3b00((int)*(short *)(*(int *)(in_ECX + 0xc) + 0x2c));
      uVar2 = (**(code **)(**(int **)(in_ECX + 0x10) + 0x70))
                        (param_1,*(undefined4 *)(in_ECX + 0x14),uVar1,
                         (int)*(short *)(*(int *)(in_ECX + 0xc) + 0x2c),
                         *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x20));
      return uVar2 & 0xffffff00;
    }
    FUN_00646410(&uStack_4,&uStack_8);
    (**(code **)(**(int **)(in_ECX + 0x10) + 0x70))
              (param_1,*(undefined4 *)(in_ECX + 0x14),uStack_4,uStack_8,0x3f800000);
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}

