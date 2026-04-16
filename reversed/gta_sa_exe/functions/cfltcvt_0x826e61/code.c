/*
 * Decompiled function
 * Entry address: 0x826e61
 * Signature: errno_t __cfltcvt(double * arg, char * buffer, size_t sizeInBytes, int format, int precision, int caps)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00826d59 @ 0x826d59 | (global)
 * CALLEE: FUN_00826dc1 @ 0x826dc1 | (global)
 * CALLEE: FUN_00826c49 @ 0x826c49 | (global)
 * TYPE: double * | double
 * TYPE: typedef errno_t int | typedef errno_t int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: int | int
 */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    eVar1 = FUN_00826c49(arg,buffer,format,precision);
  }
  else {
    if (sizeInBytes == 0x66) {
      eVar1 = FUN_00826d59(arg,buffer,format);
      return eVar1;
    }
    eVar1 = FUN_00826dc1(arg,buffer,format,precision);
  }
  return eVar1;
}

