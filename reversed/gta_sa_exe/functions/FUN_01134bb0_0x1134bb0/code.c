/*
 * Decompiled function
 * Entry address: 0x1134bb0
 * Signature: undefined FUN_01134bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_01134bb0(void)

{
  int iVar1;
  
  iVar1 = (*(int *)(&DAT_0149d088 + DAT_0141a7fc * 4) % 0xadc8) * 0xbc8f +
          (*(int *)(&DAT_0149d088 + DAT_0141a7fc * 4) / 0xadc8) * -0xd47;
  if (iVar1 < 1) {
    *(int *)(&DAT_0149d088 + DAT_0141a7fc * 4) = iVar1 + 0x7fffffff;
  }
  else {
    *(int *)(&DAT_0149d088 + DAT_0141a7fc * 4) = iVar1;
  }
  return (float10)*(int *)(&DAT_0149d088 + DAT_0141a7fc * 4) / (float10)_DAT_01543370;
}

