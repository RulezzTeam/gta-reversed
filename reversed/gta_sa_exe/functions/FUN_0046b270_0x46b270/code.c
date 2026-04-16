/*
 * Decompiled function
 * Entry address: 0x46b270
 * Signature: undefined FUN_0046b270(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156bfb0 @ 0x470890 | (global)
 * CALLEE: thunk_FUN_01569cd0 @ 0x46abc0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: short * | short
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 * GLOBAL: 0xb7449c | DAT_00b7449c | read | type:— | value:../../data/globals/DAT_00b7449c/code.c | xrefs:../../data/globals/DAT_00b7449c/references.md
 */

void FUN_0046b270(byte param_1,int param_2,byte param_3)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  psVar1 = (short *)(in_ECX + (uint)param_1 * 0x14);
  iVar3 = thunk_FUN_0156bfb0((int)*psVar1);
  *(char *)(iVar3 + 0xc9) = (char)psVar1[1];
  switch((char)psVar1[1]) {
  case '\0':
  case '\x03':
  case '\x05':
    iVar2 = (param_2 - *DAT_00b74490) / 0x7c4;
    *(uint *)(iVar3 + 0x3c) = (uint)*(byte *)(DAT_00b74490[1] + iVar2) + iVar2 * 0x100;
    *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) | 0x800000;
    if ((char)psVar1[1] == '\x05') {
      *(uint *)(iVar3 + 0x40) = (uint)param_3;
    }
    *(uint *)(param_2 + 0x474) = *(uint *)(param_2 + 0x474) & 0xfeffffff;
    thunk_FUN_01569cd0(param_2,*(undefined2 *)(param_2 + 0x794));
    *(undefined2 *)(param_2 + 0x794) = 0xffff;
    return;
  case '\x01':
  case '\x04':
    iVar2 = (param_2 - *DAT_00b7449c) / 0x19c;
    *(uint *)(iVar3 + 0x3c) = (uint)*(byte *)(DAT_00b7449c[1] + iVar2) + iVar2 * 0x100;
    *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) | 0x300000;
  case '\x02':
  default:
    return;
  }
}

