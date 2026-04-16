/*
 * Decompiled function
 * Entry address: 0x5e7b70
 * Signature: undefined FUN_005e7b70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_006d1610 @ 0x6d1610 | (global)
 * CALLEE: FUN_006e38f0 @ 0x6e38f0 | (global)
 * CALLEE: FUN_00698ef0 @ 0x698ef0 | (global)
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * TYPE: int | int
 * TYPE: char | char
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xb74490 | DAT_00b74490 | read | type:— | value:../../data/globals/DAT_00b74490/code.c | xrefs:../../data/globals/DAT_00b74490/references.md
 */

void FUN_005e7b70(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x800;
  if ((*(uint *)(in_ECX + 0x46c) & 0x100) != 0) {
    iVar2 = *(int *)(in_ECX + 0x58c);
    piVar1 = (int *)(in_ECX + 0x58c);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x460) == in_ECX) {
        if (*(int *)(iVar2 + 0x460) != 0) {
          FUN_00571a00(iVar2 + 0x460);
        }
        *(undefined4 *)(*piVar1 + 0x460) = 0;
        if (((*(int *)(in_ECX + 0x598) == 0) || (*(int *)(in_ECX + 0x598) == 1)) &&
           (iVar2 = *piVar1, (*(byte *)(iVar2 + 0x36) & 0xf8) != 0x28)) {
          *(byte *)(iVar2 + 0x36) = *(byte *)(iVar2 + 0x36) & 7 | 0x20;
        }
      }
      else {
        FUN_006d1610();
      }
      *(uint *)(in_ECX + 0x46c) = *(uint *)(in_ECX + 0x46c) & 0xfffffeff;
      cVar3 = FUN_006e38f0(*piVar1);
      if ((cVar3 != '\0') && (*piVar1 != 0)) {
        FUN_00571a00(piVar1);
      }
      *piVar1 = 0;
      if (*(char *)(in_ECX + 0x484) == '\x02') {
        if (*(int *)(in_ECX + 0x788) != 0) {
          FUN_00698ef0();
          *(undefined4 *)(in_ECX + 0x788) = 0;
        }
        if ((*(uint *)(in_ECX + 0x474) & 0x2000) != 0) {
          iVar2 = (in_ECX - *DAT_00b74490) / 0x7c4;
          FUN_00587c60(2,(uint)*(byte *)(DAT_00b74490[1] + iVar2) + iVar2 * 0x100);
        }
        *(undefined4 *)(in_ECX + 0x530) = 0x37;
        return;
      }
      *(undefined4 *)(in_ECX + 0x530) = 0;
    }
  }
  return;
}

