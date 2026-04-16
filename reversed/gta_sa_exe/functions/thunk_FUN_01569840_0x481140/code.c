/*
 * Decompiled function
 * Entry address: 0x481140
 * Signature: undefined thunk_FUN_01569840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 */

void thunk_FUN_01569840(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  ushort uVar3;
  
  if (*(char *)(param_1 + 0x2e) == '\0') {
    uVar3 = 0;
    bVar1 = false;
    do {
      if (bVar1) goto LAB_01569877;
      if ((&DAT_00a44a30)[(uint)uVar3 * 3] == param_1) {
        bVar1 = true;
      }
      else {
        uVar3 = uVar3 + 1;
      }
    } while (uVar3 < 0x19);
    if (bVar1) {
LAB_01569877:
      uVar2 = (uint)uVar3;
      if (param_3 == (&DAT_00a44a38)[uVar2 * 3]) {
        (&DAT_00a44a30)[uVar2 * 3] = 0;
        (&DAT_00a44a38)[uVar2 * 3] = 0xffffffff;
        (&DAT_00a44a34)[uVar2 * 3] = 0xffffffff;
        return;
      }
    }
    else {
      uVar3 = 0;
      do {
        if (bVar1) goto LAB_015698d0;
        if ((&DAT_00a44a30)[(uint)uVar3 * 3] == 0) {
          bVar1 = true;
        }
        else {
          uVar3 = uVar3 + 1;
        }
      } while (uVar3 < 0x19);
      if (!bVar1) {
        return;
      }
LAB_015698d0:
      uVar2 = (uint)uVar3;
      (&DAT_00a44a30)[uVar2 * 3] = param_1;
      (&DAT_00a44a38)[uVar2 * 3] = param_2;
    }
    (&DAT_00a44a34)[uVar2 * 3] = param_3;
  }
  return;
}

