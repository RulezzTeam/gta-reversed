/*
 * Decompiled function
 * Entry address: 0x820ce6
 * Qualified namespace: ULI
 * Class / struct (namespace): ULI
 * Signature: void Unlink(ULI * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: ULI * | ULI
 * TYPE: int | int
 */

/* Library Function - Single Match
    public: void __thiscall ULI::Unlink(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __thiscall ULI::Unlink(ULI *this)

{
  ULI *pUVar1;
  int iVar2;
  ULI *pUVar3;
  
  pUVar3 = (ULI *)&DAT_00c9abe0;
  iVar2 = DAT_00c9abe0;
  while (iVar2 != 0) {
    pUVar1 = *(ULI **)pUVar3;
    if (pUVar1 == this) goto LAB_00820d05;
    pUVar3 = pUVar1;
    iVar2 = *(int *)pUVar1;
  }
  if (*(ULI **)pUVar3 == this) {
LAB_00820d05:
    *(int *)pUVar3 = *(int *)this;
  }
  return;
}

