/*
 * Decompiled function
 * Entry address: 0x5e8ab0
 * Signature: undefined FUN_005e8ab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e89b0 @ 0x5e89b0 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 */

void FUN_005e8ab0(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x484) != '\x02') &&
     (*(int *)(*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX) == 0)) {
    switch(*(undefined4 *)(in_ECX + 0x598)) {
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
      if (((*(ushort *)(in_ECX + 0x20) & 0x3ff) < 400) && (*(int *)(in_ECX + 0x710) == 0x37)) {
        FUN_005e89b0(0x16,0x32);
        iVar1 = FUN_00743c60(0x16,1);
        FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
      }
      break;
    case 0x11:
    case 0x14:
    case 0x16:
      if (((*(ushort *)(in_ECX + 0x20) & 0x3ff) < 200) && (*(int *)(in_ECX + 0x710) == 0x37)) {
        FUN_005e89b0(4,0x32);
        iVar1 = FUN_00743c60(4,1);
        FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
      }
      if (((*(ushort *)(in_ECX + 0x20) & 0x3ff) < 400) && (*(int *)(in_ECX + 0x710) == 0x37)) {
        FUN_005e89b0(0x16,0x32);
        iVar1 = FUN_00743c60(0x16,1);
        FUN_005e61f0(*(undefined4 *)(iVar1 + 0x14));
        return;
      }
    }
  }
  return;
}

