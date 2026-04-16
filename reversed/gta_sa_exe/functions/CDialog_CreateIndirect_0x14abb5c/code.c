/*
 * Decompiled function
 * Entry address: 0x14abb5c
 * Qualified namespace: CDialog
 * Class / struct (namespace): CDialog
 * Signature: int CreateIndirect(CDialog * this, DLGTEMPLATE * param_1, CWnd * param_2, void * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aba5c @ 0x14aba5c | (global)
 * TYPE: CDialog * | CDialog
 * TYPE: DLGTEMPLATE * | DLGTEMPLATE
 * TYPE: CWnd * | CWnd
 * TYPE: void * | void
 * TYPE: int | int
 */

/* Library Function - Single Match
    public: virtual int __thiscall CDialog::CreateIndirect(struct DLGTEMPLATE const *,class CWnd
   *,void *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int __thiscall
CDialog::CreateIndirect(CDialog *this,DLGTEMPLATE *param_1,CWnd *param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = FUN_014aba5c(param_1,param_2,param_3,1);
  return iVar1;
}

