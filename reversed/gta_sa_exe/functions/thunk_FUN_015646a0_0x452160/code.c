/*
 * Decompiled function
 * Entry address: 0x452160
 * Signature: undefined thunk_FUN_015646a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156a990 @ 0x4504f0 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: uint | uint
 */

void thunk_FUN_015646a0(int param_1,int *param_2,int *param_3,byte param_4,char param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  bVar2 = *(byte *)(param_1 + 0x18);
  if (param_5 == '\0') {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) ^ (param_4 << 5 ^ bVar2) & 0x20;
  }
  else {
    *(byte *)(param_1 + 0x18) = bVar2 ^ (*(char *)(param_1 + 0x19) << 5 ^ bVar2) & 0x20;
  }
  *param_2 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar3 = thunk_FUN_0156a990(param_1);
  if ((iVar3 < 3) && (iVar5 = 0, iVar3 = extraout_ECX, (*(byte *)(param_1 + 0x18) & 0xf) != 0)) {
    do {
      uVar1 = *(uint *)(*(int *)(iVar3 + 0xa44 + (uint)*(ushort *)(param_1 + 0x12) * 4) +
                       (*(short *)(param_1 + 0x10) + iVar5) * 4);
      iVar6 = *(int *)(iVar3 + 0x804 + (uVar1 & 0xffff) * 4);
      if (iVar6 != 0) {
        iVar6 = (uVar1 >> 0x10) * 0x1c + iVar6;
        bVar2 = *(byte *)(iVar6 + 0x1a) >> 4;
        if ((bVar2 != 1) && (bVar2 != 2)) {
          if (param_5 == '\0') {
            bVar7 = (*(byte *)(iVar6 + 0x18) >> 5 & 1) == param_4;
          }
          else {
            bVar7 = ((*(byte *)(iVar6 + 0x18) >> 5 ^ *(byte *)(iVar6 + 0x19)) & 1) == 0;
          }
          if ((!bVar7) && (iVar4 = thunk_FUN_0156a990(iVar6), iVar3 = extraout_ECX_00, iVar4 < 3)) {
            if (*param_2 == 0) {
              *param_2 = iVar6;
            }
            else {
              *param_3 = iVar6;
            }
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(*(byte *)(param_1 + 0x18) & 0xf));
  }
  return;
}

