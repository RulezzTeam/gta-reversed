# Function: `Load`

> **Qualified Name:** `FxInterpInfoU255_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65afa4` |
| **Signature** | `void Load(FxInterpInfoU255_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoU255_c` |
| **Class** | `FxInterpInfoU255_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 140 |
| **Body Range** | `0x65afa4` .. `0x65b1d3` |

## Function Metadata

**Comment:**

fxLoad.cpp:957
DWARF DIE: c25507
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(FxInterpInfoU255_c * this, u_native fileId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65afa4
 * Qualified namespace: FxInterpInfoU255_c
 * Class / struct (namespace): FxInterpInfoU255_c
 * Signature: void Load(FxInterpInfoU255_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: FxInterpInfoU255_c * | FxInterpInfoU255_c
 * TYPE: uint16 * | uint16
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* fxLoad.cpp:957
   DWARF DIE: c25507
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(FxInterpInfoU255_c * this, u_native fileId) */

void __thiscall FxInterpInfoU255_c::Load(FxInterpInfoU255_c *this,u_native fileId)

{
  long lVar1;
  long lVar2;
  uint16 *puVar3;
  FxInterpInfoU255_c *pFVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  float local_1f0;
  uint local_1ec;
  char acStack_1e8 [128];
  char acStack_168 [256];
  long local_68;
  
                    /* Unresolved local var: char[256] lineBuff@[DW_OP_breg31(sp): +152]
                       Unresolved local var: char[128] charBuff@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int32 intVar@[???]
                       Unresolved local var: float floatVar@[???] */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pFVar4 = this;
  if ('\0' < (this->super_FxInterpInfo_c).m_numAttribs) {
    lVar6 = 0;
    do {
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s",acStack_1e8);
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s",acStack_1e8);
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s %d",acStack_1e8,(int *)&local_1ec);
      (this->super_FxInterpInfo_c).m_looped = (bool8)local_1ec;
      ReadLine(fileId,acStack_168,0x100);
      sscanf(acStack_168,"%s %d",acStack_1e8,(int *)&local_1ec);
      (this->super_FxInterpInfo_c).m_numKeys = (int8)local_1ec;
      uVar5 = local_1ec;
      if (lVar6 == 0) {
        puVar3 = (uint16 *)
                 FxMemoryPool_c::GetMem
                           (&g_fxMan.m_fxMemPool,
                            -(local_1ec >> 7 & 1) & 0xfffffe00 | (local_1ec & 0xff) << 1,2);
        uVar5 = (uint)(byte)(this->super_FxInterpInfo_c).m_numKeys;
        (this->super_FxInterpInfo_c).m_times = puVar3;
      }
      pFVar4 = (FxInterpInfoU255_c *)
               FxMemoryPool_c::GetMem
                         (&g_fxMan.m_fxMemPool,-(uVar5 >> 7 & 1) & 0xfffffe00 | (uVar5 & 0xff) << 1,
                          2);
      this->m_keys[lVar6] = (uint16 *)pFVar4;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
      if ('\0' < (this->super_FxInterpInfo_c).m_numKeys) {
        lVar7 = 0;
        do {
          ReadLine(fileId,acStack_168,0x100);
          sscanf(acStack_168,"%s",acStack_1e8);
          ReadLine(fileId,acStack_168,0x100);
          sscanf(acStack_168,"%s %f",acStack_1e8,(double *)&local_1f0);
          (this->super_FxInterpInfo_c).m_times[lVar7] = (uint16)(int)(local_1f0 * 256.0);
          ReadLine(fileId,acStack_168,0x100);
          uVar5 = sscanf(acStack_168,"%s %f",acStack_1e8,(double *)&local_1f0);
          pFVar4 = (FxInterpInfoU255_c *)(ulong)uVar5;
          lVar1 = lVar7 + 1;
          this->m_keys[lVar6][lVar7] = (uint16)(int)(local_1f0 * 256.0);
          lVar7 = lVar1;
        } while (lVar1 < (this->super_FxInterpInfo_c).m_numKeys);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (this->super_FxInterpInfo_c).m_numAttribs);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pFVar4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65afc4` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65afcc` | **INT_ADD** | `(unique, 0x10000389, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65afcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65afcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000389, 8)` | Type cast without changing bit representation |
| 4 | `0x65afdc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x65afdc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65afdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018d, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65afe4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 8 | `0x65afe4` | **CBRANCH** | `` | `(ram, 0x65b19c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x65afe4` | **COPY** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x65affc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x65b010` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x65b010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x65b010` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x65b010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x65b010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65b01c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 17 | `0x65b01c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65b01c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65b01c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65b020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65b024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65b02c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), (u...` | Direct function call |
| 23 | `0x65b02c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65b02c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65b02c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65b02c` | **COPY** | `(unique, 0x10000115, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 27 | `0x65b030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x65b03c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 29 | `0x65b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65b03c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65b03c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65b040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x65b044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x65b04c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), (u...` | Direct function call |
| 35 | `0x65b04c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65b04c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65b04c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65b04c` | **COPY** | `(unique, 0x1000011d, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 39 | `0x65b050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x65b05c` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 41 | `0x65b05c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65b05c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65b05c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65b060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65b064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65b068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65b070` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000155, 8), (u...` | Direct function call |
| 48 | `0x65b070` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65b070` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65b070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65b070` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 52 | `0x65b070` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x65b078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x65b084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x65b084` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x65b084` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x65b084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65b088` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 59 | `0x65b088` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65b088` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65b088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65b08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x65b090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x65b094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x65b09c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000165, 8), (u...` | Direct function call |
| 66 | `0x65b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65b09c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65b09c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65b09c` | **COPY** | `(unique, 0x10000165, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 70 | `0x65b09c` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x65b0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x65b0a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x65b0a4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x65b0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x65b0a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x65b0a8` | **CBRANCH** | `` | `(ram, 0x65b0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x65b0a8` | **COPY** | `(unique, 0x10000385, 4)` | `(stack, 0xfffffffffffffe14, 4)` | Direct copy/assignment of a value |
| 78 | `0x65b0ac` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x10000105, 4), (const, 0x1, 4)` | Left bit shift |
| 79 | `0x65b0ac` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x65b0ac` | **INT_AND** | `(unique, 0x66300, 4)` | `(unique, 0x66200, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x65b0ac` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66300, 4)` | Two's complement negation (unary minus) |
| 82 | `0x65b0ac` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| 83 | `0x65b0ac` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 84 | `0x65b0ac` | **INT_AND** | `(unique, 0x10000105, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xff, 4)` | Bitwise AND |
| 85 | `0x65b0b8` | **CALL** | `(unique, 0x100003a1, 8)` | `(ram, 0x319440, 8), (unique, 0x10000175, 8), (unique, 0x66b00, 4), (c...` | Direct function call |
| 86 | `0x65b0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65b0b8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65b0b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65b0b8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65b0b8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65b0b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a1, 8)` | Type cast without changing bit representation |
| 92 | `0x65b0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x65b0bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100003a9, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x65b0bc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x65b0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x65b0bc` | **CAST** | `(unique, 0x100003a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 97 | `0x65b0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x65b0c0` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x65b0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65b0c4` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x1000010d, 4), (const, 0x1, 4)` | Left bit shift |
| 101 | `0x65b0c4` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x65b0c4` | **INT_AND** | `(unique, 0x66300, 4)` | `(unique, 0x66200, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x65b0c4` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66300, 4)` | Two's complement negation (unary minus) |
| 104 | `0x65b0c4` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| 105 | `0x65b0c4` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 106 | `0x65b0c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000385, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x65b0c4` | **INT_AND** | `(unique, 0x1000010d, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x65b0c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x65b0c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x65b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x65b0d0` | **CALL** | `(unique, 0x100003aa, 8)` | `(ram, 0x319440, 8), (unique, 0x10000185, 8), (unique, 0x66b00, 4), (c...` | Direct function call |
| 112 | `0x65b0d0` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65b0d0` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65b0d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65b0d0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x65b0d0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x65b0d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 118 | `0x65b0d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x65b0d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x65b0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8)` | Store value to memory address |
| 121 | `0x65b0d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x65b0d8` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x65b0dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x65b0dc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65b0dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x65b0e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 127 | `0x65b0e4` | **CBRANCH** | `` | `(ram, 0x65b18c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x65b0e8` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x65b0e8` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 130 | `0x65b0ec` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000375, 8), (unique, 0x1000037d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x65b0ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x65b0ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x65b0ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x65b0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x65b0f8` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 136 | `0x65b0f8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x65b0f8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65b0f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65b0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x65b100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x65b108` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000125, 8), (u...` | Direct function call |
| 142 | `0x65b108` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65b108` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65b108` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65b108` | **COPY** | `(unique, 0x10000125, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 146 | `0x65b10c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x65b118` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 148 | `0x65b118` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65b118` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65b118` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65b11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x65b120` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x65b124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x65b12c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000135, 8), (u...` | Direct function call |
| 155 | `0x65b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65b12c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65b12c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65b12c` | **COPY** | `(unique, 0x10000135, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 159 | `0x65b12c` | **CAST** | `(unique, 0x100003ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 160 | `0x65b134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x65b134` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x65b134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x65b13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x65b140` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 165 | `0x65b140` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 166 | `0x65b14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 167 | `0x65b14c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x65b14c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x65b150` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 170 | `0x65b150` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65b150` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65b150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65b154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x65b158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x65b15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x65b164` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000145, 8), (u...` | Direct function call |
| 177 | `0x65b164` | **INT_ZEXT** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x65b164` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65b164` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65b164` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65b164` | **COPY** | `(unique, 0x10000145, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 182 | `0x65b164` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x65b164` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 184 | `0x65b168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x65b168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x65b170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 187 | `0x65b174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x65b174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x65b178` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 190 | `0x65b178` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 191 | `0x65b17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 192 | `0x65b17c` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x65b17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x65b180` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x65b180` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 196 | `0x65b180` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x65b180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x65b188` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 199 | `0x65b188` | **CBRANCH** | `` | `(ram, 0x65b0ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x65b188` | **COPY** | `(unique, 0x1000037d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 201 | `0x65b18c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x65b18c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 203 | `0x65b18c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x65b18c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x65b18c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x65b18c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x65b18c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x65b18c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x65b190` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 210 | `0x65b198` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 211 | `0x65b198` | **CBRANCH** | `` | `(ram, 0x65b010, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x65b19c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000036d, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x65b19c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x65b1a0` | **INT_ADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 215 | `0x65b1a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x65b1a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d2, 8)` | Type cast without changing bit representation |
| 217 | `0x65b1a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 218 | `0x65b1ac` | **CBRANCH** | `` | `(ram, 0x65b1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x65b1cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x65b1d0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x65b1d0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 222 | `0x65b1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1371 | 1371 | 0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1351 | 1371 | 20 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1351 | 1352 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1352 | 1353 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1353 | 1354 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1354 | 1355 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1355 | 1356 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 732 | 1357 | 625 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1357 | 1358 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 251 | 1741 | 1490 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1359 | 1372 | 13 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1360 | 1372 | 12 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1360 | 1369 | 9 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1361 | 1369 | 8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1361 | 1362 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1362 | 1363 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1363 | 1364 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1364 | 1365 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1365 | 1366 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1366 | 1369 | 3 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1368 | 1371 | 3 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 1393 | 1345 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1373 | 1393 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1373 | 1374 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1374 | 1375 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1375 | 1376 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1376 | 1377 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1377 | 1378 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1379 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1379 | 1380 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1380 | 1394 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1381 | 1394 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1382 | 1394 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1382 | 1391 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1383 | 1391 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1383 | 1384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1384 | 1385 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1385 | 1386 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1386 | 1387 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1387 | 1388 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1388 | 1391 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1390 | 1393 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 513 | 1392 | 879 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1389 | 1389 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1349 | 1349 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1329 | 1349 | 20 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1329 | 1330 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1330 | 1331 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1331 | 1332 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1332 | 1333 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1333 | 1334 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1334 | 1335 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1335 | 1336 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1336 | 1350 | 14 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1337 | 1350 | 13 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1338 | 1350 | 12 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1338 | 1347 | 9 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1339 | 1347 | 8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1339 | 1340 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1340 | 1341 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1341 | 1342 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 401 | 1343 | 942 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1343 | 1344 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 459 | 1347 | 888 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1346 | 1349 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1678 | 1738 | 60 |
| lVar7 | (unique, 0x10000375, 8) | ? | — | 1159 | 1739 | 580 |
| lVar7 | (unique, 0x1000037d, 8) | ? | — | 1159 | 1740 | 581 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 449 | 1724 | 1275 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 488 | 1156 | 668 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 242 | 1723 | 1481 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 75 | 1156 | 1081 |
| puVar3 | (register, 0x4000, 8) | ? | — | 269 | 1745 | 1476 |
| lVar2 | (unique, 0x10000099, 8) | ? | — | 47 | 618 | 571 |
| uVar5 | (unique, 0x10000385, 4) | ? | — | 1285 | 1741 | 456 |
| uVar5 | (register, 0x4000, 4) | ? | — | 437 | 985 | 548 |
| uVar5 | (register, 0x4040, 4) | ? | — | 277 | 1304 | 1027 |
| uVar5 | (register, 0x4040, 4) | ? | — | 267 | 1285 | 1018 |
| pFVar4 | (unique, 0x1000036d, 8) | ? | — | 1003 | 1738 | 735 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 567 | 1003 | 436 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 1001 | 1003 | 2 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 1001 | 1748 | 747 |
| pFVar4 | (register, 0x4000, 8) | ? | — | 1001 | 1751 | 750 |
| fileId | (register, 0x4008, 8) | ? | — | 114 | 413 | 299 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 449 | 1740 | 1291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoU255_c * | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65b010 | INDIRECT@0x65b01c |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65b0c4 | INDIRECT@0x65b0d0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65b0ec | INDIRECT@0x65b0f8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65b18c | MULTIEQUAL@0x65b010 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65b010 | INDIRECT@0x65b01c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65b0c4 | INDIRECT@0x65b0d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65b0ec | INDIRECT@0x65b0f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65b18c | MULTIEQUAL@0x65b010, MULTIEQUAL@0x65b19c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65b19c | INT_EQUAL@0x65b1a8, INDIRECT@0x65b1d0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65b010 | INDIRECT@0x65b01c |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65b0c4 | INDIRECT@0x65b0d0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65b0ec | INDIRECT@0x65b0f8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65b18c | MULTIEQUAL@0x65b010 |
| lVar7 | (register, 0x40e0, 8) | 0x65b0ec | PTRADD@0x65b14c, INT_ADD@0x65b170, PTRADD@0x65b17c |
| lVar6 | (register, 0x40d0, 8) | 0x65b010 | INT_EQUAL@0x65b0a8, PTRADD@0x65b0d8, PTRADD@0x65b174, INT_ADD@0x65b190 |
| uVar5 | (register, 0x4040, 4) | 0x65b0c4 | INT_AND@0x65b0c4, INT_RIGHT@0x65b0c4 |
| pFVar4 | (register, 0x4000, 8) | 0x65b19c | CALL@0x65b1d0 |
| pFVar4 | (register, 0x4000, 8) | 0x65b18c | MULTIEQUAL@0x65b19c |

### SSA Def-Use Graph

Nodes: 85 | Edges: 211

## Decompiler AST

Nodes: 458 | Edges: 457

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65afa4 | — |
| block_1 | BlockNode | B1 | 0x65afe8 | — |
| block_2 | BlockNode | B2 | 0x65b010 | — |
| block_3 | BlockNode | B3 | 0x65b0ac | — |
| block_4 | BlockNode | B4 | 0x65b0c4 | — |
| block_5 | BlockNode | B5 | 0x65b0e8 | — |
| block_6 | BlockNode | B6 | 0x65b0ec | — |
| block_7 | BlockNode | B7 | 0x65b18c | — |
| block_8 | BlockNode | B8 | 0x65b19c | — |
| block_9 | BlockNode | B9 | 0x65b1d0 | — |
| block_10 | BlockNode | B10 | 0x65b1b0 | — |
| stmt_0 | StmtNode | call | 0x65afc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65afcc | 1 |
| expr_3 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65afcc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65afcc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000389, 8) | — | — |
| stmt_8 | StmtNode | load | 0x65afdc | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65afdc | 5 |
| expr_11 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65afdc | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018d, 8), (const, 0xa, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65afe4 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x65afe4 | 8 |
| expr_17 | ExprNode | None (ram, 0x65b19c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x65afe4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65affc | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65b010 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65b010 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x65b010 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x65b010 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x65b010 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_32 | StmtNode | call | 0x65b01c | 16 |
| expr_33 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x65b01c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x72, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65b01c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x72, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65b01c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65b020 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65b024 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x65b02c | 22 |
| expr_45 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x65b02c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65b02c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65b02c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65b02c | 26 |
| expr_53 | ExprNode | (unique, 0x10000115, 8) (const, 0x8362cc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65b030 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_56 | StmtNode | call | 0x65b03c | 28 |
| expr_57 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x65b03c | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65b03c | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65b03c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65b040 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65b044 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_68 | StmtNode | call | 0x65b04c | 34 |
| expr_69 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), (uniq... | — | — |
| stmt_70 | StmtNode | assignment | 0x65b04c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65b04c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65b04c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65b04c | 38 |
| expr_77 | ExprNode | (unique, 0x1000011d, 8) (const, 0x8362cc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65b050 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_80 | StmtNode | call | 0x65b05c | 40 |
| expr_81 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x65b05c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65b05c | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65b05c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65b060 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x65b064 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65b068 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | — | — |
| stmt_94 | StmtNode | call | 0x65b070 | 47 |
| expr_95 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000155, 8), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x65b070 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65b070 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65b070 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65b070 | 51 |
| expr_103 | ExprNode | (unique, 0x10000155, 8) (const, 0x857df1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65b070 | 52 |
| expr_105 | ExprNode | (unique, 0x10000391, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65b078 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_108 | StmtNode | store | 0x65b084 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x65b084 | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65b084 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65b084 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x65b088 | 58 |
| expr_117 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x65b088 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65b088 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65b088 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65b08c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65b090 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65b094 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | — | — |
| stmt_130 | StmtNode | call | 0x65b09c | 65 |
| expr_131 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000165, 8), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x65b09c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65b09c | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65b09c | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65b09c | 69 |
| expr_139 | ExprNode | (unique, 0x10000165, 8) (const, 0x857df1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65b09c | 70 |
| expr_141 | ExprNode | (unique, 0x10000399, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | store | 0x65b0a4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x65b0a4 | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65b0a4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x65b0a4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021d, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65b0a8 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x65b0a8 | 76 |
| expr_153 | ExprNode | None (ram, 0x65b0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x65b0a8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000385, 4) (stack, 0xfffffffffffffe14, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65b0ac | 78 |
| expr_157 | ExprNode | (unique, 0x66100, 4) (unique, 0x10000105, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65b0ac | 79 |
| expr_159 | ExprNode | (unique, 0x66200, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65b0ac | 80 |
| expr_161 | ExprNode | (unique, 0x66300, 4) (unique, 0x66200, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65b0ac | 81 |
| expr_163 | ExprNode | (unique, 0x66500, 4) (unique, 0x66300, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65b0ac | 82 |
| expr_165 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffffe00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65b0ac | 83 |
| expr_167 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65b0ac | 84 |
| expr_169 | ExprNode | (unique, 0x10000105, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xff, 4) | — | — |
| stmt_170 | StmtNode | call | 0x65b0b8 | 85 |
| expr_171 | ExprNode | (unique, 0x100003a1, 8) (ram, 0x319440, 8), (unique, 0x10000175, 8), (unique,... | — | — |
| stmt_172 | StmtNode | assignment | 0x65b0b8 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x108, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65b0b8 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x108, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65b0b8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65b0b8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000016d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65b0b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65b0b8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_184 | StmtNode | load | 0x65b0bc | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65b0bc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x100003a9, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x65b0bc | 94 |
| expr_189 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65b0bc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000235, 8), (const, 0x9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65b0bc | 96 |
| expr_193 | ExprNode | (unique, 0x100003a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | store | 0x65b0c0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x65b0c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65b0c0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65b0c4 | 100 |
| expr_201 | ExprNode | (unique, 0x66100, 4) (unique, 0x1000010d, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65b0c4 | 101 |
| expr_203 | ExprNode | (unique, 0x66200, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65b0c4 | 102 |
| expr_205 | ExprNode | (unique, 0x66300, 4) (unique, 0x66200, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65b0c4 | 103 |
| expr_207 | ExprNode | (unique, 0x66500, 4) (unique, 0x66300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65b0c4 | 104 |
| expr_209 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffffe00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65b0c4 | 105 |
| expr_211 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65b0c4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x10000385, 4), (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65b0c4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000010d, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65b0c4 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x65b0c4 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x65b0c4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | call | 0x65b0d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100003aa, 8) (ram, 0x319440, 8), (unique, 0x10000185, 8), (unique,... | — | — |
| stmt_224 | StmtNode | assignment | 0x65b0d0 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x128, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65b0d0 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x128, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65b0d0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65b0d0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017d, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x65b0d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65b0d0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x100003aa, 8) | — | — |
| stmt_236 | StmtNode | load | 0x65b0d4 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65b0d4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | store | 0x65b0d8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x65b0d8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_244 | StmtNode | assignment | 0x65b0d8 | 122 |
| expr_245 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | load | 0x65b0dc | 123 |
| expr_247 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x65b0dc | 124 |
| expr_249 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65b0dc | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026d, 8), (const, 0x9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x65b0e4 | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x65b0e4 | 127 |
| expr_255 | ExprNode | None (ram, 0x65b18c, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x65b0e8 | 128 |
| expr_257 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x65b0e8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000375, 8) (register, 0x40e0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x65b0ec | 130 |
| expr_261 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x65b0ec | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x65b0ec | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x65b0ec | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x65b0ec | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_270 | StmtNode | call | 0x65b0f8 | 135 |
| expr_271 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_272 | StmtNode | assignment | 0x65b0f8 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x14b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x65b0f8 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x14b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65b0f8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65b0fc | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x65b100 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_282 | StmtNode | call | 0x65b108 | 141 |
| expr_283 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000125, 8), (uniq... | — | — |
| stmt_284 | StmtNode | assignment | 0x65b108 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x15c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65b108 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x15c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65b108 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65b108 | 145 |
| expr_291 | ExprNode | (unique, 0x10000125, 8) (const, 0x8362cc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x65b10c | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_294 | StmtNode | call | 0x65b118 | 147 |
| expr_295 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x65b118 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x167, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65b118 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x167, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65b118 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x167, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65b11c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x65b120 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65b124 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_308 | StmtNode | call | 0x65b12c | 154 |
| expr_309 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000135, 8), (uniq... | — | — |
| stmt_310 | StmtNode | assignment | 0x65b12c | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x17f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x65b12c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x17f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65b12c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65b12c | 158 |
| expr_317 | ExprNode | (unique, 0x10000135, 8) (const, 0x851eb5, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x65b12c | 159 |
| expr_319 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | load | 0x65b134 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x65b134 | 161 |
| expr_323 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x65b134 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b5, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x65b13c | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x65b140 | 164 |
| expr_329 | ExprNode | (unique, 0x170900, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x65b140 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_332 | StmtNode | store | 0x65b14c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x65b14c | 167 |
| expr_335 | ExprNode | (unique, 0x74c00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65b14c | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2... | — | — |
| stmt_338 | StmtNode | call | 0x65b150 | 169 |
| expr_339 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x65b150 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65b150 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65b150 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65b154 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65b158 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x65b15c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_352 | StmtNode | call | 0x65b164 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_354 | StmtNode | assignment | 0x65b164 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x65b164 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x1b5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65b164 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1b5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65b164 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65b164 | 181 |
| expr_363 | ExprNode | (unique, 0x10000145, 8) (const, 0x851eb5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x65b164 | 182 |
| expr_365 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65b164 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_368 | StmtNode | load | 0x65b168 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x65b168 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x65b170 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | load | 0x65b174 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x65b174 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_378 | StmtNode | assignment | 0x65b178 | 189 |
| expr_379 | ExprNode | (unique, 0x170900, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65b178 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_382 | StmtNode | store | 0x65b17c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x65b17c | 192 |
| expr_385 | ExprNode | (unique, 0x74c00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65b17c | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2... | — | — |
| stmt_388 | StmtNode | load | 0x65b180 | 194 |
| expr_389 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x65b180 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x65b180 | 196 |
| expr_393 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65b180 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000305, 8), (const, 0x9, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65b188 | 198 |
| expr_397 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x65b188 | 199 |
| expr_399 | ExprNode | None (ram, 0x65b0ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x65b188 | 200 |
| expr_401 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | load | 0x65b18c | 201 |
| expr_403 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x65b18c | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x65b18c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x65b18c | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x65b18c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x65b18c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x65b18c | 207 |
| expr_415 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x65b18c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000315, 8), (const, 0xa, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x65b190 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65b198 | 210 |
| expr_421 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x65b198 | 211 |
| expr_423 | ExprNode | None (ram, 0x65b010, 1), (unique, 0x2400, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x65b19c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (unique, 0x1000036d, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65b19c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x65b1a0 | 214 |
| expr_429 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | load | 0x65b1a0 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x65b1a0 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d2, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x65b1a8 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x65b1ac | 218 |
| expr_437 | ExprNode | None (ram, 0x65b1d0, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | return | 0x65b1cc | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | call | 0x65b1d0 | 220 |
| expr_441 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | return | 0x65b1d0 | 221 |
| expr_443 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65b1d0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x237, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65afc4 | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65afcc | (unique, 0x10000389, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000389, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 2 | 0x65afcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65afcc | (unique, 0xc200, 8) = cast((unique, 0x10000389, 8)) | (unique, 0xc200, 8) | (unique, 0x10000389, 8) | inferred |
| 4 | 0x65afdc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x65afdc | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x65afdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018d, 8), (const, 0xa, 8) | inferred |
| 7 | 0x65afe4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 8 | 0x65afe4 | if ((unique, 0x2400, 1)) goto (ram, 0x65b19c, 1) |  | (ram, 0x65b19c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x65afe4 | (unique, 0x1000036d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x65affc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x65b010 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x65b010 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 13 | 0x65b010 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 14 | 0x65b010 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 15 | 0x65b010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 16 | 0x65b01c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 17 | 0x65b01c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x72, 4) | inferred |
| 18 | 0x65b01c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x72, 4) | inferred |
| 19 | 0x65b01c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 20 | 0x65b020 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 21 | 0x65b024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 22 | 0x65b02c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000115, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), ... | inferred |
| 23 | 0x65b02c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x83, 4) | inferred |
| 24 | 0x65b02c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x83, 4) | inferred |
| 25 | 0x65b02c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 26 | 0x65b02c | (unique, 0x10000115, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000115, 8) | (const, 0x8362cc, 8) | inferred |
| 27 | 0x65b030 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 28 | 0x65b03c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 29 | 0x65b03c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4) | inferred |
| 30 | 0x65b03c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4) | inferred |
| 31 | 0x65b03c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | inferred |
| 32 | 0x65b040 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 33 | 0x65b044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 34 | 0x65b04c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), ... | inferred |
| 35 | 0x65b04c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4) | inferred |
| 36 | 0x65b04c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4) | inferred |
| 37 | 0x65b04c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 38 | 0x65b04c | (unique, 0x1000011d, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000011d, 8) | (const, 0x8362cc, 8) | inferred |
| 39 | 0x65b050 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 40 | 0x65b05c | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 41 | 0x65b05c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4) | inferred |
| 42 | 0x65b05c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4) | inferred |
| 43 | 0x65b05c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | inferred |
| 44 | 0x65b060 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 45 | 0x65b064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 46 | 0x65b068 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 47 | 0x65b070 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000155, 8), (unique, 0x23700, 8), (unique, 0x10000391, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000155, 8), ... | inferred |
| 48 | 0x65b070 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4) | inferred |
| 49 | 0x65b070 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4) | inferred |
| 50 | 0x65b070 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | inferred |
| 51 | 0x65b070 | (unique, 0x10000155, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000155, 8) | (const, 0x857df1, 8) | inferred |
| 52 | 0x65b070 | (unique, 0x10000391, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000391, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x65b078 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 54 | 0x65b084 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x65b084 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | inferred |
| 56 | 0x65b084 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x65b084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x65b088 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 59 | 0x65b088 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4) | inferred |
| 60 | 0x65b088 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4) | inferred |
| 61 | 0x65b088 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 62 | 0x65b08c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 63 | 0x65b090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 64 | 0x65b094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 65 | 0x65b09c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000165, 8), (unique, 0x23700, 8), (unique, 0x10000399, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000165, 8), ... | inferred |
| 66 | 0x65b09c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4) | inferred |
| 67 | 0x65b09c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4) | inferred |
| 68 | 0x65b09c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 69 | 0x65b09c | (unique, 0x10000165, 8) = copy((const, 0x857df1, 8)) | (unique, 0x10000165, 8) | (const, 0x857df1, 8) | inferred |
| 70 | 0x65b09c | (unique, 0x10000399, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000399, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x65b0a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x65b0a4 | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | inferred |
| 73 | 0x65b0a4 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x65b0a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021d, 8), (const, 0x9, 8) | inferred |
| 75 | 0x65b0a8 | (unique, 0x31400, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x65b0a8 | if ((unique, 0x31400, 1)) goto (ram, 0x65b0c4, 1) |  | (ram, 0x65b0c4, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x65b0a8 | (unique, 0x10000385, 4) = copy((stack, 0xfffffffffffffe14, 4)) | (unique, 0x10000385, 4) | (stack, 0xfffffffffffffe14, 4) | inferred |
| 78 | 0x65b0ac | (unique, 0x66100, 4) = int_left((unique, 0x10000105, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (unique, 0x10000105, 4), (const, 0x1, 4) | inferred |
| 79 | 0x65b0ac | (unique, 0x66200, 4) = int_right((stack, 0xfffffffffffffe14, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7, 4) | inferred |
| 80 | 0x65b0ac | (unique, 0x66300, 4) = int_and((unique, 0x66200, 4), (const, 0x1, 4)) | (unique, 0x66300, 4) | (unique, 0x66200, 4), (const, 0x1, 4) | inferred |
| 81 | 0x65b0ac | (unique, 0x66500, 4) = int_2comp((unique, 0x66300, 4)) | (unique, 0x66500, 4) | (unique, 0x66300, 4) | inferred |
| 82 | 0x65b0ac | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffffe00, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffffe00, 4) | inferred |
| 83 | 0x65b0ac | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 84 | 0x65b0ac | (unique, 0x10000105, 4) = int_and((stack, 0xfffffffffffffe14, 4), (const, 0xff, 4)) | (unique, 0x10000105, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xff, 4) | inferred |
| 85 | 0x65b0b8 | (unique, 0x100003a1, 8) = (ram, 0x319440, 8)((unique, 0x10000175, 8), (unique, 0x66b00, 4), (const, 0x2, 4)) | (unique, 0x100003a1, 8) | (ram, 0x319440, 8), (unique, 0x10000175, 8), (unique, 0x66b00, 4), ... | inferred |
| 86 | 0x65b0b8 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x108, 4) | inferred |
| 87 | 0x65b0b8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x108, 4) | inferred |
| 88 | 0x65b0b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 89 | 0x65b0b8 | (unique, 0x1000016d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000016d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 90 | 0x65b0b8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x100, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x100, 8) | inferred |
| 91 | 0x65b0b8 | (register, 0x4000, 8) = cast((unique, 0x100003a1, 8)) | (register, 0x4000, 8) | (unique, 0x100003a1, 8) | inferred |
| 92 | 0x65b0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x65b0bc | (register, 0x4040, 4) = int_zext((unique, 0x100003a9, 1)) | (register, 0x4040, 4) | (unique, 0x100003a9, 1) | inferred |
| 94 | 0x65b0bc | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x65b0bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8), (const, 0x9, 8) | inferred |
| 96 | 0x65b0bc | (unique, 0x100003a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003a9, 1) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x65b0c0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 98 | 0x65b0c0 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x65b0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x10, 8) | inferred |
| 100 | 0x65b0c4 | (unique, 0x66100, 4) = int_left((unique, 0x1000010d, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (unique, 0x1000010d, 4), (const, 0x1, 4) | inferred |
| 101 | 0x65b0c4 | (unique, 0x66200, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 102 | 0x65b0c4 | (unique, 0x66300, 4) = int_and((unique, 0x66200, 4), (const, 0x1, 4)) | (unique, 0x66300, 4) | (unique, 0x66200, 4), (const, 0x1, 4) | inferred |
| 103 | 0x65b0c4 | (unique, 0x66500, 4) = int_2comp((unique, 0x66300, 4)) | (unique, 0x66500, 4) | (unique, 0x66300, 4) | inferred |
| 104 | 0x65b0c4 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffffe00, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffffe00, 4) | inferred |
| 105 | 0x65b0c4 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 106 | 0x65b0c4 | (register, 0x4040, 4) = phi((unique, 0x10000385, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000385, 4), (register, 0x4040, 4) | inferred |
| 107 | 0x65b0c4 | (unique, 0x1000010d, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x1000010d, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 108 | 0x65b0c4 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 109 | 0x65b0c4 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 110 | 0x65b0c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x65b0d0 | (unique, 0x100003aa, 8) = (ram, 0x319440, 8)((unique, 0x10000185, 8), (unique, 0x66b00, 4), (const, 0x2, 4)) | (unique, 0x100003aa, 8) | (ram, 0x319440, 8), (unique, 0x10000185, 8), (unique, 0x66b00, 4), ... | inferred |
| 112 | 0x65b0d0 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x128, 4) | inferred |
| 113 | 0x65b0d0 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x128, 4) | inferred |
| 114 | 0x65b0d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | inferred |
| 115 | 0x65b0d0 | (unique, 0x1000017d, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000017d, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 116 | 0x65b0d0 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x100, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x100, 8) | inferred |
| 117 | 0x65b0d0 | (register, 0x4000, 8) = cast((unique, 0x100003aa, 8)) | (register, 0x4000, 8) | (unique, 0x100003aa, 8) | inferred |
| 118 | 0x65b0d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x65b0d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x65b0d8 | *((unique, 0xe300, 8)) = (unique, 0x100003b2, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8) | exact |
| 121 | 0x65b0d8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 122 | 0x65b0d8 | (unique, 0x100003b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x65b0dc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x65b0dc | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x65b0dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8), (const, 0x9, 8) | inferred |
| 126 | 0x65b0e4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 127 | 0x65b0e4 | if ((unique, 0x2400, 1)) goto (ram, 0x65b18c, 1) |  | (ram, 0x65b18c, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x65b0e8 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x65b0e8 | (unique, 0x10000375, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000375, 8) | (register, 0x40e0, 8) | inferred |
| 130 | 0x65b0ec | (register, 0x40e0, 8) = phi((unique, 0x10000375, 8), (unique, 0x1000037d, 8)) | (register, 0x40e0, 8) | (unique, 0x10000375, 8), (unique, 0x1000037d, 8) | inferred |
| 131 | 0x65b0ec | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 132 | 0x65b0ec | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 133 | 0x65b0ec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 134 | 0x65b0ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 135 | 0x65b0f8 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 136 | 0x65b0f8 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x14b, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x14b, 4) | inferred |
| 137 | 0x65b0f8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x14b, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x14b, 4) | inferred |
| 138 | 0x65b0f8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14b, 4) | inferred |
| 139 | 0x65b0fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 140 | 0x65b100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 141 | 0x65b108 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000125, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000125, 8), ... | inferred |
| 142 | 0x65b108 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x15c, 4) | inferred |
| 143 | 0x65b108 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x15c, 4) | inferred |
| 144 | 0x65b108 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15c, 4) | inferred |
| 145 | 0x65b108 | (unique, 0x10000125, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000125, 8) | (const, 0x8362cc, 8) | inferred |
| 146 | 0x65b10c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 147 | 0x65b118 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 148 | 0x65b118 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x167, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x167, 4) | inferred |
| 149 | 0x65b118 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x167, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x167, 4) | inferred |
| 150 | 0x65b118 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x167, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x167, 4) | inferred |
| 151 | 0x65b11c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 152 | 0x65b120 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 153 | 0x65b124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 154 | 0x65b12c | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000135, 8), (unique, 0x23700, 8), (unique, 0x100003ba, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000135, 8), ... | inferred |
| 155 | 0x65b12c | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x17f, 4) | inferred |
| 156 | 0x65b12c | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x17f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x17f, 4) | inferred |
| 157 | 0x65b12c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17f, 4) | inferred |
| 158 | 0x65b12c | (unique, 0x10000135, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x10000135, 8) | (const, 0x851eb5, 8) | inferred |
| 159 | 0x65b12c | (unique, 0x100003ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ba, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x65b134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x65b134 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x65b134 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x10, 8) | inferred |
| 163 | 0x65b13c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 164 | 0x65b140 | (unique, 0x170900, 4) = float_mult((stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)) | (unique, 0x170900, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | inferred |
| 165 | 0x65b140 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 166 | 0x65b14c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 167 | 0x65b14c | (unique, 0x74c00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 168 | 0x65b14c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8) | inferred |
| 169 | 0x65b150 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 170 | 0x65b150 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4) | inferred |
| 171 | 0x65b150 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4) | inferred |
| 172 | 0x65b150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19d, 4) | inferred |
| 173 | 0x65b154 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 174 | 0x65b158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 175 | 0x65b15c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 176 | 0x65b164 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000145, 8), (unique, 0x23700, 8), (unique, 0x100003c2, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000145, 8), ... | inferred |
| 177 | 0x65b164 | (unique, 0x100003ca, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003ca, 8) | (register, 0x4000, 4) | inferred |
| 178 | 0x65b164 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1b5, 4) | inferred |
| 179 | 0x65b164 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1b5, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1b5, 4) | inferred |
| 180 | 0x65b164 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1b5, 4) | inferred |
| 181 | 0x65b164 | (unique, 0x10000145, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x10000145, 8) | (const, 0x851eb5, 8) | inferred |
| 182 | 0x65b164 | (unique, 0x100003c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003c2, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x65b164 | (register, 0x4000, 8) = cast((unique, 0x100003ca, 8)) | (register, 0x4000, 8) | (unique, 0x100003ca, 8) | inferred |
| 184 | 0x65b168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x65b168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 186 | 0x65b170 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 187 | 0x65b174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x65b174 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 189 | 0x65b178 | (unique, 0x170900, 4) = float_mult((stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)) | (unique, 0x170900, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | inferred |
| 190 | 0x65b178 | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 191 | 0x65b17c | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 192 | 0x65b17c | (unique, 0x74c00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 193 | 0x65b17c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40e0, 8), (const, 0x2, 8) | inferred |
| 194 | 0x65b180 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x65b180 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 196 | 0x65b180 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x65b180 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8), (const, 0x9, 8) | inferred |
| 198 | 0x65b188 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x65b188 | if ((unique, 0x2400, 1)) goto (ram, 0x65b0ec, 1) |  | (ram, 0x65b0ec, 1), (unique, 0x2400, 1) | inferred |
| 200 | 0x65b188 | (unique, 0x1000037d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000037d, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x65b18c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x65b18c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 203 | 0x65b18c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x65b18c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 205 | 0x65b18c | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 206 | 0x65b18c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 207 | 0x65b18c | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x65b18c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8), (const, 0xa, 8) | inferred |
| 209 | 0x65b190 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 210 | 0x65b198 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 211 | 0x65b198 | if ((unique, 0x2400, 1)) goto (ram, 0x65b010, 1) |  | (ram, 0x65b010, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x65b19c | (register, 0x4000, 8) = phi((unique, 0x1000036d, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000036d, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x65b19c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 214 | 0x65b1a0 | (unique, 0x100003d2, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100003d2, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 215 | 0x65b1a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x65b1a0 | (unique, 0xc200, 8) = cast((unique, 0x100003d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d2, 8) | inferred |
| 217 | 0x65b1a8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 218 | 0x65b1ac | if ((register, 0x108, 1)) goto (ram, 0x65b1d0, 1) |  | (ram, 0x65b1d0, 1), (register, 0x108, 1) | inferred |
| 219 | 0x65b1cc | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x65b1d0 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x65b1d0 | return  |  | (const, 0x1, 4) | inferred |
| 222 | 0x65b1d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x237, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined4 | local | 0 | 0 | 0 |
| -492 | local_1ec | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x65afa4\n0x65afe4"]
    BB1["Block 1\n0x65afe8\n0x65b00c"]
    BB2["Block 2\n0x65b010\n0x65b0a8"]
    BB3["Block 3\n0x65b0ac\n0x65b0c0"]
    BB4["Block 4\n0x65b0c4\n0x65b0e4"]
    BB5["Block 5\n0x65b0e8\n0x65b0e8"]
    BB6["Block 6\n0x65b0ec\n0x65b188"]
    BB7["Block 7\n0x65b18c\n0x65b198"]
    BB8["Block 8\n0x65b19c\n0x65b1ac"]
    BB9["Block 9\n0x65b1d0\n0x65b1d0"]
    BB10["Block 10\n0x65b1b0\n0x65b1cc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65afa4 | 0x65afe4 | 0 | 2 |
| 1 | 0x65afe8 | 0x65b00c | 1 | 1 |
| 2 | 0x65b010 | 0x65b0a8 | 2 | 2 |
| 3 | 0x65b0ac | 0x65b0c0 | 1 | 1 |
| 4 | 0x65b0c4 | 0x65b0e4 | 2 | 2 |
| 5 | 0x65b0e8 | 0x65b0e8 | 1 | 1 |
| 6 | 0x65b0ec | 0x65b188 | 2 | 2 |
| 7 | 0x65b18c | 0x65b198 | 2 | 2 |
| 8 | 0x65b19c | 0x65b1ac | 2 | 2 |
| 9 | 0x65b1d0 | 0x65b1d0 | 1 | 0 |
| 10 | 0x65b1b0 | 0x65b1cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x65afa4\n0x65afe7"]
    BB1["Block 1\n0x65afe8\n0x65b00f"]
    BB2["Block 2\n0x65b010\n0x65b02b"]
    BB3["Block 3\n0x65b02c\n0x65b04b"]
    BB4["Block 4\n0x65b04c\n0x65b06f"]
    BB5["Block 5\n0x65b070\n0x65b09b"]
    BB6["Block 6\n0x65b09c\n0x65b0ab"]
    BB7["Block 7\n0x65b0ac\n0x65b0c3"]
    BB8["Block 8\n0x65b0c4\n0x65b0e7"]
    BB9["Block 9\n0x65b0e8\n0x65b0eb"]
    BB10["Block 10\n0x65b0ec\n0x65b107"]
    BB11["Block 11\n0x65b108\n0x65b12b"]
    BB12["Block 12\n0x65b12c\n0x65b163"]
    BB13["Block 13\n0x65b164\n0x65b18b"]
    BB14["Block 14\n0x65b18c\n0x65b19b"]
    BB15["Block 15\n0x65b19c\n0x65b1af"]
    BB16["Block 16\n0x65b1b0\n0x65b1cf"]
    BB17["Block 17\n0x65b1d0\n0x65b1d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65afa4 | 0x65afe7 | 17 |
| 1 | 0x65afe8 | 0x65b00f | 10 |
| 2 | 0x65b010 | 0x65b02b | 7 |
| 3 | 0x65b02c | 0x65b04b | 8 |
| 4 | 0x65b04c | 0x65b06f | 9 |
| 5 | 0x65b070 | 0x65b09b | 11 |
| 6 | 0x65b09c | 0x65b0ab | 4 |
| 7 | 0x65b0ac | 0x65b0c3 | 6 |
| 8 | 0x65b0c4 | 0x65b0e7 | 9 |
| 9 | 0x65b0e8 | 0x65b0eb | 1 |
| 10 | 0x65b0ec | 0x65b107 | 7 |
| 11 | 0x65b108 | 0x65b12b | 9 |
| 12 | 0x65b12c | 0x65b163 | 14 |
| 13 | 0x65b164 | 0x65b18b | 10 |
| 14 | 0x65b18c | 0x65b19b | 4 |
| 15 | 0x65b19c | 0x65b1af | 5 |
| 16 | 0x65b1b0 | 0x65b1cf | 8 |
| 17 | 0x65b1d0 | 0x65b1d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoU255_c * |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x319440, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31a710, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    None_callee[""]
    Load -->|"call"| None_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    GetMem_callee["GetMem"]
    Load -->|"call"| GetMem_callee
    GetMem_callee["GetMem"]
    Load -->|"call"| GetMem_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    ReadLine_callee["ReadLine"]
    Load -->|"call"| ReadLine_callee
    sscanf_callee["sscanf"]
    Load -->|"call"| sscanf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Load -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxInterpInfoU255_c` | `0x32f7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x65afc4` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x65b01c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b02c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65b03c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b04c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65b05c` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b070` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65b088` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b09c` | No | Yes | sscanf |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65b0b8` | No | Yes | GetMem |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65b0d0` | No | Yes | GetMem |
| `ReadLine` | `—` | `0x31a710` | `0x65b0f8` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b108` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65b118` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b12c` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65b150` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65b164` | No | Yes | sscanf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65b1d0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c80` | — | — | DATA | No | Yes |
| `0x32f7ac` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | COMPUTED_CALL | Yes | Yes |
| `0x87b600` | — | — | INDIRECTION | No | Yes |
| `0x8dc6a8` | — | — | DATA | No | Yes |
| `0x92ca68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | WRITE | Yes | Yes |

## Class Context: `FxInterpInfoU255_c`

```mermaid
classDiagram
    class FxInterpInfoU255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        uint16 * * m_keys
        GetVal()
        FxInterpInfoU255_c()
        Load()
        FxInterpInfoU255_c()
        virtual ~FxInterpInfoU255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca48`
