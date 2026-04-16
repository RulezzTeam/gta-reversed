/*
 * Decompiled function
 * Entry address: 0x759090
 * Signature: undefined FUN_00759090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char * | char
 */

int FUN_00759090(int param_1,char *param_2)

{
  if (((*param_2 != '\b') || ((*(uint *)(param_2 + 8) & 0x1000000) == 0)) &&
     ((*param_2 != '\a' || ((*(uint *)(param_2 + 8) & 0x1000000) == 0)))) {
    return (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 4) * 2) * 4 + 0xc;
  }
  return (uint)*(ushort *)(param_1 + 4) * 8 + 0xc;
}

