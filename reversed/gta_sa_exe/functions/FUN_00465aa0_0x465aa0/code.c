/*
 * Decompiled function
 * Entry address: 0x465aa0
 * Signature: undefined FUN_00465aa0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00470910 @ 0x470910 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: thunk_FUN_0156f250 @ 0x463640 | (global)
 * CALLEE: FUN_00635720 @ 0x635720 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_00465aa0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837cfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)(in_ECX + 0xc4) = 0;
  if (*(char *)(in_ECX + 199) != '\0') {
    iVar1 = FUN_00470910(*(undefined4 *)(in_ECX + 0x10));
    (&DAT_00a47b64)[iVar1 * 0x20] = (&DAT_00a47b64)[iVar1 * 0x20] + -1;
  }
  switch(*(undefined1 *)(in_ECX + 0xc9)) {
  case 0:
  case 2:
  case 3:
  case 5:
    piVar2 = &DAT_00a48960;
    if (*(char *)(in_ECX + 0xdc) == '\0') {
      piVar2 = (int *)(in_ECX + 0x3c);
    }
    iVar1 = *piVar2 >> 8;
    if (((*(char *)(iVar1 + DAT_00b74490[1]) == (char)*piVar2) &&
        (iVar1 = iVar1 * 0x7c4 + *DAT_00b74490, iVar1 != 0)) &&
       (*(uint *)(iVar1 + 0x474) = *(uint *)(iVar1 + 0x474) & 0xff7fffff,
       *(char *)(in_ECX + 0xc9) == '\x05')) {
      iVar3 = FUN_0061a5a0(8);
      uStack_4 = 0;
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = thunk_FUN_0156f250();
      }
      uStack_4 = 0xffffffff;
      FUN_00635720(iVar1,uVar4);
      ExceptionList = pvStack_c;
      return;
    }
    break;
  case 1:
  case 4:
    piVar2 = &DAT_00a48960;
    if (*(char *)(in_ECX + 0xdc) == '\0') {
      piVar2 = (int *)(in_ECX + 0x3c);
    }
    iVar1 = *piVar2 >> 8;
    if ((*(char *)(iVar1 + DAT_00b7449c[1]) == (char)*piVar2) &&
       (iVar1 = iVar1 * 0x19c + *DAT_00b7449c, iVar1 != 0)) {
      *(uint *)(iVar1 + 0x140) = *(uint *)(iVar1 + 0x140) & 0xffdfffff | 0x100000;
    }
  }
  ExceptionList = pvStack_c;
  return;
}

