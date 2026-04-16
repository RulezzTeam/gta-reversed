/*
 * Decompiled function
 * Entry address: 0x65e7f7
 * Signature: undefined FUN_0065e7f7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156d7a0 @ 0x4076a0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_0065e7f7(void)

{
  int iVar1;
  char cVar2;
  int in_EAX;
  
  iVar1 = *(int *)((&DAT_00b7cd98)[in_EAX * 100] + 0x58c);
  if ((((*(uint *)((&DAT_00b7cd98)[in_EAX * 100] + 0x46c) & 0x100) != 0) && (iVar1 != 0)) &&
     (0.040000003 <
      *(float *)(iVar1 + 0x4c) * *(float *)(iVar1 + 0x4c) +
      *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48) +
      *(float *)(iVar1 + 0x44) * *(float *)(iVar1 + 0x44))) {
    return 0;
  }
  cVar2 = thunk_FUN_0156d7a0();
  if (cVar2 != '\0') {
    return 0;
  }
  return 1;
}

