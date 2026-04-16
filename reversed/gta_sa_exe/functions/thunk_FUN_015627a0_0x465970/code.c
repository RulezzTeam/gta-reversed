/*
 * Decompiled function
 * Entry address: 0x465970
 * Signature: undefined thunk_FUN_015627a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_015627a0(int param_1,int param_2,int param_3,undefined1 param_4,undefined1 param_5,
                       undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  if ((*(char *)(DAT_00b74494[1] + (param_1 >> 8)) == (char)param_1) &&
     (iVar3 = (param_1 >> 8) * 0xa18 + *DAT_00b74494, iVar3 != 0)) {
    uVar2 = 0;
    while (-1 < *(int *)(in_ECX + (uint)uVar2 * 0x24)) {
      uVar2 = uVar2 + 1;
      if (0xf < uVar2) {
        return;
      }
    }
    if (uVar2 < 0x10) {
      piVar1 = (int *)(in_ECX + (uint)uVar2 * 0x24);
      *piVar1 = param_1;
      if (*(int *)(iVar3 + 0x14) == 0) {
        piVar4 = (int *)(iVar3 + 4);
      }
      else {
        piVar4 = (int *)(*(int *)(iVar3 + 0x14) + 0x30);
      }
      piVar1[1] = *piVar4;
      piVar1[2] = piVar4[1];
      piVar1[3] = piVar4[2];
      piVar1[4] = *(int *)(DAT_01560494 + FUN_007172d0 + 1);
      piVar1[5] = param_2;
      piVar1[6] = param_3;
      *(undefined1 *)((int)piVar1 + 0x1d) = param_4;
      *(undefined1 *)((int)piVar1 + 0x1e) = param_5;
      *(undefined1 *)((int)piVar1 + 0x1f) = param_6;
      *(undefined1 *)(piVar1 + 7) = 0;
      *(undefined1 *)(piVar1 + 8) = param_7;
      *(undefined1 *)((int)piVar1 + 0x21) = param_8;
    }
  }
  return;
}

