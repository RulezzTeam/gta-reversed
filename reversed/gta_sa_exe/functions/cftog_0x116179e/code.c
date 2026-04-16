/*
 * Decompiled function
 * Entry address: 0x116179e
 * Signature: undefined __cftog(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fltout @ 0x11645c9 | (global)
 * CALLEE: __fptostr @ 0x1164498 | (global)
 * CALLEE: __cftof @ 0x11616c1 | (global)
 * CALLEE: __cftoe @ 0x11615d0 | (global)
 * TYPE: typedef STRFLT _strflt * | typedef STRFLT _strflt
 * TYPE: double * | double
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: char * | char
 */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 2003 Release */

void __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EDI;
  char *pcVar4;
  STRFLT _PtFlt;
  
  _PtFlt = *(STRFLT *)param_1;
  DAT_014229b8 = (int *)__fltout(_PtFlt,*(undefined4 *)((int)param_1 + 4));
  DAT_014229c0 = DAT_014229b8[1] + -1;
  iVar1 = *DAT_014229b8;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_014229b8,_PtFlt);
  iVar3 = DAT_014229b8[1] + -1;
  DAT_014229c4 = DAT_014229c0 < iVar3;
  DAT_014229c0 = iVar3;
  if ((iVar3 < -4) || ((int)param_3 <= iVar3)) {
    DAT_014229bc = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_014229c4) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    DAT_014229bc = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
  DAT_014229bc = 0;
  return;
}

