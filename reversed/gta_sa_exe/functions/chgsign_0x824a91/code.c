/*
 * Decompiled function
 * Entry address: 0x824a91
 * Signature: double __chgsign(double _X)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: double | double
 */

/* Library Function - Single Match
    __chgsign
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2019 Release */

double __cdecl __chgsign(double _X)

{
  return (double)(CONCAT44(~_X._4_4_,_X._0_4_) ^ 0x7fffffff00000000);
}

