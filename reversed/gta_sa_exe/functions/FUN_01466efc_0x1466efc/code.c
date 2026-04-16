/*
 * Decompiled function
 * Entry address: 0x1466efc
 * Signature: undefined FUN_01466efc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0146667c @ 0x146667c | (global)
 * CALLEE: allocator<> @ 0x145fe8c | (global)
 * CALLEE: ? @ (const, 0xd8e0d902, 4) | (global)
 * CALLEE: ? @ (const, 0xf0b18904, 4) | (global)
 * CALLEE: FUN_0146691c @ 0x146691c | (global)
 * CALLEE: _tolower @ 0x146972e | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: ? @ (const, 0xc0841c24, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01466efc(char param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_14fc [96];
  char cStack_137c;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x1466f09;
  uStack_10 = 0;
  uStack_14 = 0;
  puVar4 = &uStack_8;
  FUN_0146667c(&LAB_00420df8);
  uVar1 = allocator<>(puVar4);
  iVar2 = (*(code *)0xd8e0d902)(0x80000006,uVar1);
  if (iVar2 != 0) {
    return 0;
  }
  iStack_c = 0;
  do {
    uStack_118 = 0xff;
    iVar2 = (*(code *)0xf0b18904)(uStack_8,iStack_c,auStack_114,&uStack_118,0,0,0,0);
    if (iVar2 != 0) goto LAB_0146701a;
    iVar2 = FUN_0146691c(auStack_114,auStack_14fc);
    if (iVar2 != 0) {
      iVar2 = _tolower((int)cStack_137c);
      iVar3 = _tolower((int)param_1);
      if (iVar2 == iVar3) {
        if (param_2 != 0) {
          FUN_01467d9c(param_2,auStack_114);
        }
        if (param_3 != (undefined4 *)0x0) {
          puVar4 = auStack_14fc;
          for (iVar2 = 0x4f7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *param_3 = *puVar4;
            puVar4 = puVar4 + 1;
            param_3 = param_3 + 1;
          }
          *(undefined1 *)param_3 = *(undefined1 *)puVar4;
        }
        uStack_10 = 1;
LAB_0146701a:
        (*(code *)0xc0841c24)(uStack_8);
        return uStack_10;
      }
    }
    iStack_c = iStack_c + 1;
  } while( true );
}

