/*
 * Decompiled function
 * Entry address: 0x146dd5a
 * Signature: undefined __cftog(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: __fltout @ 0x14701b6 | (global)
 * CALLEE: __fptostr @ 0x1470085 | (global)
 * CALLEE: __cftof @ 0x146dc7d | (global)
 * CALLEE: __cftoe @ 0x146db8c | (global)
 * TYPE: double * | double
 * TYPE: typedef STRFLT _strflt * | typedef STRFLT _strflt
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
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
  DAT_00427860 = (int *)__fltout(_PtFlt,*(undefined4 *)((int)param_1 + 4));
  DAT_00427868 = DAT_00427860[1] + -1;
  iVar1 = *DAT_00427860;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00427860,_PtFlt);
  iVar3 = DAT_00427860[1] + -1;
  DAT_0042786c = DAT_00427868 < iVar3;
  DAT_00427868 = iVar3;
  if ((iVar3 < -4) || ((int)param_3 <= iVar3)) {
    DAT_00427864 = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_0042786c) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    DAT_00427864 = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
  DAT_00427864 = 0;
  return;
}

