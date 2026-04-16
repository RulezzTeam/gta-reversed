/*
 * Decompiled function
 * Entry address: 0x7819ca
 * Signature: undefined FUN_007819ca(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00825d74 @ 0x825d74 | (global)
 * CALLEE: ? @ (const, 0x2d, 4) | (global)
 * CALLEE: FUN_00781a10 @ 0x781a10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x007819f4) */

void FUN_007819ca(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_EBP;
  
  FUN_00825d74();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc4;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0x756e6547;
  *(undefined4 *)(unaff_EBP + -0x20) = 0x49656e69;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x6c65746e;
  *(undefined1 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar1 = (undefined4 *)cpuid_basic_info(0);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *(undefined4 *)(unaff_EBP + -0x2c) = *puVar1;
  *(undefined4 *)(unaff_EBP + -0x38) = uVar4;
  *(undefined4 *)(unaff_EBP + -0x34) = uVar3;
  *(undefined4 *)(unaff_EBP + -0x30) = uVar2;
  FUN_00781a10();
  return;
}

