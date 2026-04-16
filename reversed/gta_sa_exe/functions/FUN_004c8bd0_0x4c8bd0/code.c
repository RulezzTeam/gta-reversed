/*
 * Decompiled function
 * Entry address: 0x4c8bd0
 * Signature: undefined FUN_004c8bd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0072f4a0 @ 0x72f4a0 | (global)
 * CALLEE: FUN_0072f480 @ 0x72f480 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: FUN_00561a80 @ 0x561a80 | (global)
 * CALLEE: FUN_00749b70 @ 0x749b70 | (global)
 * CALLEE: FUN_004c8b60 @ 0x4c8b60 | (global)
 * CALLEE: FUN_00561a40 @ 0x561a40 | (global)
 * CALLEE: FUN_0074e150 @ 0x74e150 | (global)
 * CALLEE: FUN_0072f4b0 @ 0x72f4b0 | (global)
 * CALLEE: FUN_00732350 @ 0x732350 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_004c8bd0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1c);
  FUN_0072f4a0();
  FUN_0072f480();
  uStack_4 = 0x14;
  uStack_c = FUN_0072f420(0x50,0);
  uStack_8 = 0;
  FUN_00561a80();
  FUN_00749b70(uVar1,FUN_004c8b60,&uStack_c);
  iVar2 = *(int *)(in_ECX + 0x5c);
  iVar4 = 0;
  if ('\0' < *(char *)(iVar2 + 0x30c)) {
    iVar3 = 0x2f4;
    do {
      FUN_004c8b60(*(undefined4 *)(iVar3 + iVar2),&uStack_c);
      iVar2 = *(int *)(in_ECX + 0x5c);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar4 < *(char *)(iVar2 + 0x30c));
  }
  FUN_00561a80();
  FUN_00561a40();
  FUN_0074e150(&uStack_c);
  FUN_0072f4b0();
  FUN_00732350(uVar1,0x2000);
  return;
}

