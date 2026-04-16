/*
 * Decompiled function
 * Entry address: 0x148db37
 * Qualified namespace: ATL::CAtlComModule
 * Class / struct (namespace): CAtlComModule
 * Signature: void Term(CAtlComModule * this)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011078, 4) | (global)
 * TYPE: int * | int
 * TYPE: CAtlComModule * | CAtlComModule
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall ATL::CAtlComModule::Term(void)
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

void __thiscall ATL::CAtlComModule::Term(CAtlComModule *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)this != 0) {
    piVar3 = *(int **)(this + 8);
    if (piVar3 < *(int **)(this + 0xc)) {
      do {
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          piVar2 = *(int **)(iVar1 + 0x10);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))(piVar2);
          }
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 < *(int **)(this + 0xc));
    }
    (*_DAT_10011078)(this + 0x10);
    *(undefined4 *)this = 0;
  }
  return;
}

