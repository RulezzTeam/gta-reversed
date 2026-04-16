/*
 * Decompiled function
 * Entry address: 0x11626ab
 * Signature: undefined __math_exit(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __startOneArgErrorHandling @ 0x11625b7 | (global)
 * TYPE: ushort | ushort
 */

/* Library Function - Single Match
    __math_exit
   
   Library: Visual Studio */

void __math_exit(void)

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr != 0x27f) && ((unaff_retaddr & 0x20) != 0)) &&
     ((in_FPUStatusWord & 0x20) != 0)) {
    __startOneArgErrorHandling();
    return;
  }
  return;
}

