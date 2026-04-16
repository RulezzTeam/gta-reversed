/*
 * Decompiled function
 * Entry address: 0x5cf6d0
 * Signature: undefined FUN_005cf6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005cf870 @ 0x5cf870 | (global)
 * CALLEE: FUN_005cf800 @ 0x5cf800 | (global)
 * CALLEE: FUN_005cf880 @ 0x5cf880 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: _getenv @ 0x8240c7 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: char * | char
 */

void FUN_005cf6d0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *_Src;
  int iVar4;
  int iStack_4;
  
  piVar1 = param_1;
  param_1[1] = 0;
  iStack_4 = FUN_005cf870(param_1);
  puVar2 = (undefined4 *)FUN_005cf800(piVar1,0x54);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_005cf880(piVar1);
    *(undefined4 *)(*piVar1 + 0x14) = 0x36;
    *(undefined4 *)(*piVar1 + 0x18) = 0;
    (**(code **)*piVar1)(piVar1);
  }
  *puVar2 = FUN_005cebc0;
  puVar2[1] = FUN_005ced10;
  puVar2[2] = FUN_005cedd0;
  puVar2[3] = FUN_005cee80;
  puVar2[4] = FUN_005cef30;
  puVar2[5] = FUN_005cefa0;
  puVar2[6] = FUN_005cf010;
  puVar2[7] = &LAB_005cf2f0;
  puVar2[8] = &LAB_005cf430;
  puVar2[9] = FUN_005cf580;
  puVar2[10] = &LAB_005cf690;
  puVar2[0xc] = 1000000000;
  puVar2[0xb] = iStack_4;
  puVar3 = puVar2 + 0x10;
  iVar4 = 2;
  do {
    puVar3[-2] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0x54;
  piVar1[1] = (int)puVar2;
  _Src = _getenv("JPEGMEM");
  if (_Src != (char *)0x0) {
    param_1 = (int *)CONCAT31(param_1._1_3_,0x78);
    iVar4 = _sscanf(_Src,"%ld%c",&iStack_4,&param_1);
    if (0 < iVar4) {
      if (((char)param_1 == 'm') || ((char)param_1 == 'M')) {
        puVar2[0xb] = iStack_4 * 1000000;
        return;
      }
      puVar2[0xb] = iStack_4 * 1000;
    }
  }
  return;
}

