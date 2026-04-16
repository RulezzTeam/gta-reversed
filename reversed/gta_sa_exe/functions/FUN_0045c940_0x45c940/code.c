/*
 * Decompiled function
 * Entry address: 0x45c940
 * Signature: undefined FUN_0045c940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0059bad0 @ 0x59bad0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0045b170 @ 0x45b170 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: byte | byte
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74494 | DAT_00b74494 | read | type:— | value:../../data/globals/DAT_00b74494/code.c | xrefs:../../data/globals/DAT_00b74494/references.md
 */

void FUN_0045c940(int param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  
  puVar1 = (undefined1 *)(DAT_0097fb70 + DAT_0097fb74);
  puVar1[1] = param_2;
  *puVar1 = 4;
  uVar2 = FUN_00821b40();
  puVar1[2] = uVar2;
  FUN_0059bad0(*(undefined4 *)(param_1 + 0x14));
  *(undefined2 *)(puVar1 + 0x2e) = *(undefined2 *)(param_1 + 0x4d4);
  uVar2 = FUN_00821b40();
  puVar1[0x30] = uVar2;
  bVar3 = puVar1[0x31] ^ ((byte)(*(uint *)(param_1 + 0x1c) >> 7) ^ puVar1[0x31]) & 1;
  puVar1[0x31] = bVar3;
  bVar3 = ((byte)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x1e) << 1 ^ bVar3) & 2 ^ bVar3;
  puVar1[0x31] = bVar3;
  puVar1[0x31] = ((byte)((uint)*(undefined4 *)(param_1 + 0x1c) >> 0x1f) << 2 ^ bVar3) & 4 ^ bVar3;
  iVar4 = FUN_0056e210(0xffffffff);
  if ((param_1 == iVar4) && (DAT_00b6ec20 != '\0')) {
    puVar1[0x31] = puVar1[0x31] & 0xfe;
  }
  if (((*(uint *)(param_1 + 0x46c) & 0x100) == 0) || (*(int *)(param_1 + 0x58c) == 0)) {
    puVar1[3] = 0;
  }
  else {
    iVar4 = (*(int *)(param_1 + 0x58c) - *DAT_00b74494) / 0xa18;
    puVar1[3] = (char)((uint)*(byte *)(DAT_00b74494[1] + iVar4) + iVar4 * 0x100 >> 8) + '\x01';
  }
  *(undefined2 *)(puVar1 + 0x2c) = *(undefined2 *)(param_1 + 0x740);
  FUN_0045b170(param_1,puVar1 + 4);
  DAT_0097fb70 = DAT_0097fb70 + 0x34;
  return;
}

