/*
 * Decompiled function
 * Entry address: 0x835e5c
 * Signature: undefined ___shr_12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint * | uint
 */

/* Library Function - Single Match
    ___shr_12
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void ___shr_12(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}

