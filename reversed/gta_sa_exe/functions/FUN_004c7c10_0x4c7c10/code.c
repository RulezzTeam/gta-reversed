/*
 * Decompiled function
 * Entry address: 0x4c7c10
 * Signature: undefined FUN_004c7c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004c7c10(undefined4 param_1,uint param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (uint)*(byte *)(in_ECX + 0x4a) * 0xe0;
  if ((param_2 & 0x1000) != 0) {
    FUN_007f1200(param_1,&LAB_004c7b90,0x80);
  }
  if ((param_2 & 0x400000) != 0) {
    FUN_007f1200(param_1,&LAB_004c7b90,0x400);
  }
  if ((param_2 & 0x40000) != 0) {
    FUN_007f1200(param_1,&LAB_004c7b90,0x2000);
  }
  if ((char)param_2 < '\0') {
    uVar2 = 0x10;
LAB_004c7ca8:
    FUN_007f1200(param_1,&LAB_004c7b90,uVar2);
  }
  else {
    if (((param_2 & 0x100) != 0) && ((((&DAT_00c2baa8)[iVar1] & 1) != 0 || ((param_2 & 0x60) == 0)))
       ) {
      uVar2 = 0x20;
      goto LAB_004c7ca8;
    }
    if ((param_2 & 0x20) != 0) {
      uVar2 = 4;
      goto LAB_004c7ca8;
    }
    if ((param_2 & 0x40) != 0) {
      uVar2 = 8;
      goto LAB_004c7ca8;
    }
  }
  if (((char)(param_2 >> 8) < '\0') &&
     ((*(int *)(&DAT_00c2baa8 + iVar1) < 0 || ((param_2 & 0x6000) != 0)))) {
    FUN_007f1200(param_1,&LAB_004c7b90,0x8000);
  }
  if ((param_2 & 0x2000) == 0) {
    if ((param_2 & 0x4000) == 0) goto LAB_004c7d00;
    uVar2 = 0x200;
  }
  else {
    uVar2 = 0x100;
  }
  FUN_007f1200(param_1,&LAB_004c7b90,uVar2);
LAB_004c7d00:
  if ((param_2 & 0x400) != 0) {
    FUN_007f1200(param_1,&LAB_004c7b90,0x40);
  }
  return;
}

