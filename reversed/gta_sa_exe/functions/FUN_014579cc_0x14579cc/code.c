/*
 * Decompiled function
 * Entry address: 0x14579cc
 * Signature: undefined FUN_014579cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a2dc @ 0x145a2dc | (global)
 * CALLEE: FUN_0145c14c @ 0x145c14c | (global)
 * CALLEE: FUN_01467d9c @ 0x1467d9c | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: FUN_014680bf @ 0x14680bf | (global)
 * CALLEE: FID_conflict:_fwprintf @ 0x1468063 | (global)
 * CALLEE: operator_new @ 0x1467b7c | (global)
 * CALLEE: FUN_0145be5c @ 0x145be5c | (global)
 * CALLEE: FUN_0145849c @ 0x145849c | (global)
 * CALLEE: FUN_0145bf8c @ 0x145bf8c | (global)
 * CALLEE: FID_conflict:_wprintf @ 0x1468032 | (global)
 * CALLEE: FUN_014583ac @ 0x14583ac | (global)
 * CALLEE: FUN_0145a25c @ 0x145a25c | (global)
 * CALLEE: _fclose @ 0x1467fdc | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0145799c @ 0x145799c | (global)
 * CALLEE: ? @ (const, 0x8b1c7541, 4) | (global)
 * CALLEE: ? @ (const, 0xf48e8908, 4) | (global)
 * CALLEE: ? @ (const, 0x8b000003, 4) | (global)
 * CALLEE: ? @ (const, 0x4418b00, 4) | (global)
 * CALLEE: FUN_0145a47c @ 0x145a47c | (global)
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: _sprintf @ 0x1467f22 | (global)
 * CALLEE: ? @ (const, 0x3ec96, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: FILE * | FILE
 * TYPE: void * | void
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_014579cc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puStack_db4;
  undefined4 auStack_d98 [2];
  int iStack_d90;
  undefined4 *puStack_d6c;
  int iStack_d68;
  char cStack_d61;
  undefined4 uStack_d60;
  char acStack_d5c [260];
  FILE *pFStack_c58;
  char acStack_c54 [512];
  undefined1 auStack_a54 [2640];
  
  FUN_0145a2dc();
  cStack_d61 = '\0';
  uVar1 = FUN_0145c14c(0x41d204);
  FUN_01467d9c(acStack_d5c,uVar1);
  if ((param_3 != (char *)0x0) && (sVar2 = _strlen(param_3), sVar2 != 0)) {
    if (*param_3 == '\"') {
      FUN_01467d9c(acStack_d5c,param_3 + 1);
    }
    else {
      FUN_01467d9c(acStack_d5c,param_3);
    }
    sVar2 = _strlen(acStack_d5c);
    if (acStack_d5c[sVar2 - 1] == '\"') {
      sVar2 = _strlen(acStack_d5c);
      acStack_d5c[sVar2 - 1] = '\0';
    }
  }
  pFStack_c58 = (FILE *)FUN_014680bf(acStack_d5c,0x41d21c);
  if (pFStack_c58 != (FILE *)0x0) {
    FID_conflict__fwprintf(pFStack_c58,L"㱷琉詳⑄蠘릆\x03言⑄萜움뮆\x03");
    pvVar3 = operator_new(0x10014);
    if (pvVar3 == (void *)0x0) {
      puStack_db4 = (undefined4 *)0x0;
    }
    else {
      puStack_db4 = (undefined4 *)FUN_0145be5c();
    }
    puStack_d6c = puStack_db4;
    FUN_0145849c(auStack_a54,pFStack_c58,0x41d224);
    do {
      iStack_d68 = FUN_0145bf8c(30000);
      if (iStack_d68 == 0) goto LAB_01457bc7;
      FID_conflict__wprintf((char *)0x41d230);
      if (*(int *)(iStack_d68 + 8) != 0x30) {
        sVar2 = _strlen((char *)(iStack_d68 + 0x10));
        uVar1 = FUN_014583ac(iStack_d68,sVar2 + 0x14);
        FID_conflict__fwprintf(pFStack_c58,L"\x03",uVar1);
      }
      if (*(int *)(iStack_d68 + 8) == 4) goto LAB_01457bc7;
    } while (*(int *)(iStack_d68 + 8) != 0x22);
    cStack_d61 = '\x01';
LAB_01457bc7:
    FUN_0145849c(auStack_a54,pFStack_c58,0x41d23c);
    FUN_0145a25c(pFStack_c58);
    _fclose(pFStack_c58);
    if (puStack_d6c != (undefined4 *)0x0) {
      (**(code **)*puStack_d6c)(1);
    }
  }
  uStack_d60 = FUN_0145799c();
  if (uStack_d60 == 0) {
    if (cStack_d61 != '\0') {
      _memset(acStack_c54,0,0x200);
      pcVar4 = (char *)FUN_0145c14c(0x41d250,acStack_d5c);
      _sprintf(acStack_c54,pcVar4);
      pcVar4 = (char *)FUN_0145c14c(0x41d2b0,acStack_c54);
      _sprintf(acStack_c54,pcVar4);
      uVar1 = FUN_0145c14c(0x41d2f8,0x10040);
      (*(code *)0x3ec96)(0,acStack_c54,uVar1);
    }
    FUN_0145a47c();
  }
  else {
    (*(code *)0x8b1c7541)(uStack_d60,0x1788,1,1);
    auStack_d98[0] = 0x2c;
    (*(code *)0xf48e8908)(uStack_d60,auStack_d98);
    (*(code *)0x8b000003)(uStack_d60);
    if ((iStack_d90 == 6) || (iStack_d90 == 2)) {
      (*(code *)0x4418b00)(uStack_d60,1);
    }
    FUN_0145a47c();
  }
  return 0;
}

