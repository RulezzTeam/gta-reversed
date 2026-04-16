/*
 * Decompiled function
 * Entry address: 0x6a4520
 * Signature: undefined FUN_006a4520(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006a4520(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  cVar2 = (**(code **)(*in_ECX + 0x98))(2);
  if (cVar2 == '\0') {
    (**(code **)(*in_ECX + 0x6c))(0,10,2,0,1);
  }
  if ('\x01' < *(char *)(iVar1 + 0x4c)) {
    cVar2 = (**(code **)(*in_ECX + 0x98))(3);
    if (cVar2 == '\0') {
      (**(code **)(*in_ECX + 0x6c))(0,8,3,0,1);
    }
    if ('\x02' < *(char *)(iVar1 + 0x4c)) {
      cVar2 = (**(code **)(*in_ECX + 0x98))(4);
      if (cVar2 == '\0') {
        (**(code **)(*in_ECX + 0x6c))(0,0xb,4,0,1);
      }
      cVar2 = (**(code **)(*in_ECX + 0x98))(5);
      if (cVar2 == '\0') {
        (**(code **)(*in_ECX + 0x6c))(0,9,5,0,1);
      }
    }
  }
  return;
}

