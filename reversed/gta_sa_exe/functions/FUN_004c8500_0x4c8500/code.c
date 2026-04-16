/*
 * Decompiled function
 * Entry address: 0x4c8500
 * Signature: undefined FUN_004c8500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char * | char
 */

void FUN_004c8500(char *param_1,char *param_2,char *param_3,char *param_4,int param_5)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  if ((*(byte *)(in_ECX + 0x2d0) == 0) || (DAT_00969151 != '\0')) {
    *param_1 = '\0';
    *param_2 = '\0';
    *param_3 = '\0';
    *param_4 = '\0';
  }
  else {
    if (DAT_00969150 != '\0') {
      *param_1 = '~';
      *param_2 = '~';
      *param_3 = '~';
      *param_4 = '~';
      return;
    }
    uVar2 = (int)((uint)*(byte *)(in_ECX + 0x2d1) + param_5) % (int)(uint)*(byte *)(in_ECX + 0x2d0);
    *(char *)(in_ECX + 0x2d1) = (char)uVar2;
    *param_1 = *(char *)((uVar2 & 0xff) + 0x2b0 + in_ECX);
    *param_2 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2b8 + in_ECX);
    *param_3 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2c0 + in_ECX);
    *param_4 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2c8 + in_ECX);
    if (1 < *(byte *)(in_ECX + 0x2d0)) {
      iVar1 = FUN_0056e0d0(0xffffffff,0);
      if ((((iVar1 != 0) && ((&DAT_00a9b0c8)[*(short *)(iVar1 + 0x22)] == in_ECX)) &&
          (*(char *)(iVar1 + 0x434) == *param_1)) &&
         (((*(char *)(iVar1 + 0x435) == *param_2 && (*(char *)(iVar1 + 0x436) == *param_3)) &&
          (*(char *)(iVar1 + 0x437) == *param_4)))) {
        uVar2 = (int)((uint)*(byte *)(in_ECX + 0x2d1) + param_5) %
                (int)(uint)*(byte *)(in_ECX + 0x2d0);
        *(char *)(in_ECX + 0x2d1) = (char)uVar2;
        *param_1 = *(char *)((uVar2 & 0xff) + 0x2b0 + in_ECX);
        *param_2 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2b8 + in_ECX);
        *param_3 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2c0 + in_ECX);
        *param_4 = *(char *)(*(byte *)(in_ECX + 0x2d1) + 0x2c8 + in_ECX);
        return;
      }
    }
  }
  return;
}

