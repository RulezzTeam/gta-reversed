/*
 * Decompiled function
 * Entry address: 0x1468d61
 * Signature: undefined __NLG_Notify1(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 | undefined4
 */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __NLG_Notify1(void)

{
  undefined4 in_EAX;
  undefined4 in_ECX;
  undefined4 unaff_EBP;
  
                    /* WARNING: Read-only address (ram,0x00425468) is written */
  uRam00425468 = in_ECX;
                    /* WARNING: Read-only address (ram,0x00425464) is written */
  uRam00425464 = in_EAX;
                    /* WARNING: Read-only address (ram,0x0042546c) is written */
  uRam0042546c = unaff_EBP;
  return;
}

