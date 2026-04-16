/*
 * Decompiled function
 * Entry address: 0x146f2ba
 * Signature: undefined cvtdate(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 */

/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 2003 Release */

int __cdecl
cvtdate(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_3 % 4;
  if (param_2 == 1) {
    if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
      iVar4 = *(int *)(in_EAX * 4 + 0x425ae4);
    }
    else {
      iVar4 = *(int *)(in_EAX * 4 + 0x425b18);
    }
    iVar5 = iVar4 + 1;
    iVar3 = (param_3 * 0x16d + -0x63db +
            (param_3 + -1) / 4 + iVar5 + ((param_3 + 299) / 400 - (param_3 + -1) / 100)) % 7;
    iVar1 = (param_4 * 7 - iVar3) + param_5;
    if (iVar3 <= param_5) {
      iVar5 = iVar4 + -6;
    }
    iVar5 = iVar5 + iVar1;
    if (param_4 == 5) {
      if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
        iVar1 = *(int *)(in_EAX * 4 + 0x425ae8);
      }
      else {
        iVar1 = *(int *)(in_EAX * 4 + 0x425b1c);
      }
      if (iVar1 < iVar5) {
        iVar5 = iVar5 + -7;
      }
    }
  }
  else {
    if (((iVar2 == 0) && (iVar1 = param_3 / 100, param_3 % 100 != 0)) ||
       (iVar1 = (param_3 + 0x76c) / 400, (param_3 + 0x76c) % 400 == 0)) {
      iVar5 = *(int *)(in_EAX * 4 + 0x425ae4);
    }
    else {
      iVar5 = *(int *)(in_EAX * 4 + 0x425b18);
    }
    iVar5 = iVar5 + param_6;
  }
  iVar2 = (in_ECX * 0x3c + param_7) * 0x3c;
  if (param_1 == 1) {
                    /* WARNING: Read-only address (ram,0x00425ad4) is written */
    iRam00425ad8 = (iVar2 + param_8) * 1000 + param_9;
                    /* WARNING: Read-only address (ram,0x00425ad0) is written */
    iRam00425ad0 = param_3;
    iRam00425ad4 = iVar5;
                    /* WARNING: Read-only address (ram,0x00425ad8) is written */
  }
  else {
                    /* WARNING: Read-only address (ram,0x00425ae0) is written */
    iRam00425ae4 = (iVar2 + -0x75000000 + param_8) * 1000 + param_9;
                    /* WARNING: Read-only address (ram,0x00425ae4) is written */
    if (iRam00425ae4 < 0) {
      iRam00425ae4 = iRam00425ae4 + 86400000;
      iRam00425ae0 = iVar5 + -1;
    }
    else {
      iVar1 = 86400000;
      iRam00425ae0 = iVar5;
      if (86399999 < iRam00425ae4) {
        iRam00425ae4 = iRam00425ae4 + -86400000;
        iRam00425ae0 = iVar5 + 1;
      }
    }
                    /* WARNING: Read-only address (ram,0x00425adc) is written */
    iRam00425adc = param_3;
  }
  return iVar1;
}

