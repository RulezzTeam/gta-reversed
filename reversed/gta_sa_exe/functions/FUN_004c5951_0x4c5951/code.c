/*
 * Decompiled function
 * Entry address: 0x4c5951
 * Signature: undefined FUN_004c5951(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int * | int
 */

int FUN_004c5951(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int *in_stack_00000010;
  
  for (iVar2 = unaff_ESI; iVar2 < 20000; iVar2 = iVar2 + 1) {
    iVar1 = (&DAT_00a9b0c8)[iVar2];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == in_EAX)) goto LAB_004c5997;
  }
  while( true ) {
    iVar2 = unaff_ESI;
    if (iVar2 < 0) {
      return 0;
    }
    iVar1 = (&DAT_00a9b0c8)[iVar2];
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == in_EAX)) break;
    unaff_ESI = iVar2 + -1;
  }
LAB_004c5997:
  if (in_stack_00000010 != (int *)0x0) {
    *in_stack_00000010 = iVar2;
  }
  DAT_00aae948 = iVar2;
  return iVar1;
}

