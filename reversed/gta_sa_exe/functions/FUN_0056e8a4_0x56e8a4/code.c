/*
 * Decompiled function
 * Entry address: 0x56e8a4
 * Signature: undefined FUN_0056e8a4(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00541d70 @ 0x541d70 | (global)
 * CALLEE: FUN_0060a070 @ 0x60a070 | (global)
 * CALLEE: FUN_00601420 @ 0x601420 | (global)
 * CALLEE: FUN_0056dfb0 @ 0x56dfb0 | (global)
 * CALLEE: FUN_00539450 @ 0x539450 | (global)
 * CALLEE: FUN_007369e0 @ 0x7369e0 | (global)
 * CALLEE: FUN_007399b0 @ 0x7399b0 | (global)
 * CALLEE: FUN_005668f0 @ 0x5668f0 | (global)
 * CALLEE: FUN_00566950 @ 0x566950 | (global)
 * CALLEE: thunk_FUN_01564640 @ 0x45b150 | (global)
 * CALLEE: FUN_00609c80 @ 0x609c80 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 * TYPE: uint * | uint
 */

void FUN_0056e8a4(void)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  undefined4 in_stack_00000018;
  
  FUN_00541d70();
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x400000;
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x40000;
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x80000;
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x800000;
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x100000;
  *(uint *)(*unaff_ESI + 0x40) = *(uint *)(*unaff_ESI + 0x40) | 0x200000;
  puVar1 = (uint *)(*(int *)(*unaff_ESI + 0x480) + 0x34);
  *puVar1 = *puVar1 & 0xffffffef;
  FUN_0060a070();
  if ((float)unaff_ESI[7] < 0.0) {
    unaff_ESI[7] = 0;
  }
  FUN_00601420(1,0);
  puVar3 = (undefined4 *)FUN_0056dfb0(&stack0x00000008);
  uVar2 = in_stack_00000018;
  FUN_00539450(*puVar3,puVar3[1],puVar3[2],in_stack_00000018);
  puVar3 = (undefined4 *)FUN_0056dfb0(&stack0x00000004);
  FUN_007369e0(*puVar3,puVar3[1],puVar3[2],0x457a0000);
  FUN_007399b0();
  FUN_005668f0(0);
  puVar3 = (undefined4 *)FUN_0056dfb0(&stack0x00000000);
  FUN_00566950(*puVar3,puVar3[1],puVar3[2],uVar2);
  thunk_FUN_01564640();
  FUN_00609c80();
  return;
}

