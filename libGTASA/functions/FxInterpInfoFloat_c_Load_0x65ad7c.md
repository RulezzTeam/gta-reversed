# Function: `Load`

> **Qualified Name:** `FxInterpInfoFloat_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ad7c` |
| **Signature** | `void Load(FxInterpInfoFloat_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoFloat_c` |
| **Class** | `FxInterpInfoFloat_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x65ad7c` .. `0x65afa3` |

## Function Metadata

**Comment:**

fxLoad.cpp:907
DWARF DIE: c25430
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Load(FxInterpInfoFloat_c * this, u_native fileId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65ad7c
 * Qualified namespace: FxInterpInfoFloat_c
 * Class / struct (namespace): FxInterpInfoFloat_c
 * Signature: void Load(FxInterpInfoFloat_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadLine @ 0x31a710 | (global)
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetMem @ 0x319440 | FxMemoryPool_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: FxInterpInfoFloat_c * | FxInterpInfoFloat_c
 * TYPE: uint16 * | uint16
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* fxLoad.cpp:907
   DWARF DIE: c25430
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Load(FxInterpInfoFloat_c * this, u_native fileId) */

void __thiscall FxInterpInfoFloat_c::Load(FxInterpInfoFloat_c *this,u_native fileId)

{
  long lVar1;
  uint16 *puVar2;
  FxInterpInfoFloat_c *pFVar3;
  uint uVar4;
  long lVar5;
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
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  pFVar3 = this;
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
      uVar4 = local_1ec;
      if (lVar6 == 0) {
        puVar2 = (uint16 *)
                 FxMemoryPool_c::GetMem
                           (&g_fxMan.m_fxMemPool,
                            -(local_1ec >> 7 & 1) & 0xfffffe00 | (local_1ec & 0xff) << 1,2);
        uVar4 = (uint)(byte)(this->super_FxInterpInfo_c).m_numKeys;
        (this->super_FxInterpInfo_c).m_times = puVar2;
      }
      pFVar3 = (FxInterpInfoFloat_c *)
               FxMemoryPool_c::GetMem
                         (&g_fxMan.m_fxMemPool,-(uVar4 >> 7 & 1) & 0xfffffc00 | (uVar4 & 0xff) << 2,
                          4);
      this->m_keys[lVar6] = (float *)pFVar3;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
      if ('\0' < (this->super_FxInterpInfo_c).m_numKeys) {
        lVar7 = 0;
        lVar5 = 0;
        do {
          ReadLine(fileId,acStack_168,0x100);
          sscanf(acStack_168,"%s",acStack_1e8);
          ReadLine(fileId,acStack_168,0x100);
          sscanf(acStack_168,"%s %f",acStack_1e8,(double *)&local_1f0);
          (this->super_FxInterpInfo_c).m_times[lVar5] = (uint16)(int)(local_1f0 * 256.0);
          ReadLine(fileId,acStack_168,0x100);
          uVar4 = sscanf(acStack_168,"%s %f",acStack_1e8,
                         (double *)((long)this->m_keys[lVar6] + lVar7));
          pFVar3 = (FxInterpInfoFloat_c *)(ulong)uVar4;
          lVar5 = lVar5 + 1;
          lVar7 = lVar7 + 4;
        } while (lVar5 < (this->super_FxInterpInfo_c).m_numKeys);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 < (this->super_FxInterpInfo_c).m_numAttribs);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pFVar3);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65ad9c` | **CALLOTHER** | `(unique, 0x10000099, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65ada4` | **INT_ADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65ada4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65ada4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000361, 8)` | Type cast without changing bit representation |
| 4 | `0x65adb4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x65adb4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x65adb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x65adbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 8 | `0x65adbc` | **CBRANCH** | `` | `(ram, 0x65af6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x65adbc` | **COPY** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x65add4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x65ade8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x65ade8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x65ade8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x65ade8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x65ade8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65adf4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 17 | `0x65adf4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65adf4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65adf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65adf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65adfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x65ae04` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8), (u...` | Direct function call |
| 23 | `0x65ae04` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65ae04` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65ae04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65ae04` | **COPY** | `(unique, 0x1000010d, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 27 | `0x65ae08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x65ae14` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 29 | `0x65ae14` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65ae14` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65ae14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65ae18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x65ae1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x65ae24` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), (u...` | Direct function call |
| 35 | `0x65ae24` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65ae24` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65ae24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65ae24` | **COPY** | `(unique, 0x10000115, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 39 | `0x65ae28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x65ae34` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 41 | `0x65ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65ae34` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65ae34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65ae38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65ae3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x65ae40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x65ae48` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000014d, 8), (u...` | Direct function call |
| 48 | `0x65ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65ae48` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65ae48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65ae48` | **COPY** | `(unique, 0x1000014d, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 52 | `0x65ae48` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x65ae50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x65ae5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x65ae5c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x65ae5c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x65ae5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x65ae60` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 59 | `0x65ae60` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65ae60` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65ae60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65ae64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x65ae68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x65ae6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x65ae74` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000015d, 8), (u...` | Direct function call |
| 66 | `0x65ae74` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65ae74` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65ae74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65ae74` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x857df1, 8)` | Direct copy/assignment of a value |
| 70 | `0x65ae74` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x65ae7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x65ae7c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x65ae7c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x65ae7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000215, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x65ae80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x65ae80` | **CBRANCH** | `` | `(ram, 0x65ae9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x65ae80` | **COPY** | `(unique, 0x1000035d, 4)` | `(stack, 0xfffffffffffffe14, 4)` | Direct copy/assignment of a value |
| 78 | `0x65ae84` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x100000fd, 4), (const, 0x1, 4)` | Left bit shift |
| 79 | `0x65ae84` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x65ae84` | **INT_AND** | `(unique, 0x66300, 4)` | `(unique, 0x66200, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x65ae84` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66300, 4)` | Two's complement negation (unary minus) |
| 82 | `0x65ae84` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| 83 | `0x65ae84` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 84 | `0x65ae84` | **INT_AND** | `(unique, 0x100000fd, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xff, 4)` | Bitwise AND |
| 85 | `0x65ae90` | **CALL** | `(unique, 0x10000379, 8)` | `(ram, 0x319440, 8), (unique, 0x1000016d, 8), (unique, 0x66b00, 4), (c...` | Direct function call |
| 86 | `0x65ae90` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65ae90` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65ae90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65ae90` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65ae90` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65ae90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 92 | `0x65ae94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x65ae94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000381, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x65ae94` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x65ae94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x65ae94` | **CAST** | `(unique, 0x10000381, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 97 | `0x65ae98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 98 | `0x65ae98` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x65ae98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x65ae9c` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(unique, 0x10000105, 4), (const, 0x2, 4)` | Left bit shift |
| 101 | `0x65ae9c` | **INT_RIGHT** | `(unique, 0x66200, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x65ae9c` | **INT_AND** | `(unique, 0x66300, 4)` | `(unique, 0x66200, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x65ae9c` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66300, 4)` | Two's complement negation (unary minus) |
| 104 | `0x65ae9c` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffffc00, 4)` | Bitwise AND |
| 105 | `0x65ae9c` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 106 | `0x65ae9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000035d, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x65ae9c` | **INT_AND** | `(unique, 0x10000105, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x65ae9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x65ae9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x65ae9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x65aea8` | **CALL** | `(unique, 0x10000382, 8)` | `(ram, 0x319440, 8), (unique, 0x1000017d, 8), (unique, 0x66b00, 4), (c...` | Direct function call |
| 112 | `0x65aea8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x65aea8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65aea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65aea8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x65aea8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x65aea8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000382, 8)` | Type cast without changing bit representation |
| 118 | `0x65aeac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x65aeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x65aeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038a, 8)` | Store value to memory address |
| 121 | `0x65aeb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x65aeb0` | **CAST** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x65aeb4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x65aeb4` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65aeb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000265, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x65aebc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 127 | `0x65aebc` | **CBRANCH** | `` | `(ram, 0x65af5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x65aec0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x65aec4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x65aec8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x65aec8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x65aec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x65aec8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x65aec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x65aec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x65aed4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 137 | `0x65aed4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65aed4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65aed4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65aed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x65aedc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x65aee4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), (u...` | Direct function call |
| 143 | `0x65aee4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65aee4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x65aee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65aee4` | **COPY** | `(unique, 0x1000011d, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 147 | `0x65aee8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x65aef4` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 149 | `0x65aef4` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65aef4` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65aef4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65aef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x65aefc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x65af00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x65af08` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000012d, 8), (u...` | Direct function call |
| 156 | `0x65af08` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x65af08` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65af08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65af08` | **COPY** | `(unique, 0x1000012d, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 160 | `0x65af08` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x65af10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x65af10` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x65af10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x65af14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x65af1c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 166 | `0x65af1c` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 167 | `0x65af24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 168 | `0x65af24` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x65af24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x65af28` | **CALL** | `` | `(ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 171 | `0x65af28` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65af28` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65af28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x65af2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x65af2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x65af30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x65af34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x65af3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x65af3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x65af40` | **INT_ADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (register, 0x40e0, 8)` | Integer addition |
| 181 | `0x65af40` | **CAST** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 182 | `0x65af40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003a2, 8)` | Type cast without changing bit representation |
| 183 | `0x65af44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000013d, 8), (u...` | Direct function call |
| 184 | `0x65af44` | **INT_ZEXT** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x65af44` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65af44` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65af44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65af44` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 189 | `0x65af44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 190 | `0x65af48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x65af48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 192 | `0x65af48` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x65af48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ed, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x65af4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 195 | `0x65af50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8)` | Integer addition |
| 196 | `0x65af58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 197 | `0x65af58` | **CBRANCH** | `` | `(ram, 0x65aec8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x65af5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x65af5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 200 | `0x65af5c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x65af5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x65af5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x65af5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x65af5c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x65af5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fd, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x65af60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x65af68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 208 | `0x65af68` | **CBRANCH** | `` | `(ram, 0x65ade8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x65af6c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000355, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x65af6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x65af70` | **INT_ADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x10000099, 8), (const, 0x28, 8)` | Integer addition |
| 212 | `0x65af70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x65af70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b2, 8)` | Type cast without changing bit representation |
| 214 | `0x65af78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 215 | `0x65af7c` | **CBRANCH** | `` | `(ram, 0x65afa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x65af9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x65afa0` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 218 | `0x65afa0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 219 | `0x65afa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| pFVar3 | (unique, 0x10000355, 8) | ? | — | 1001 | 1726 | 725 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 558 | 1001 | 443 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 999 | 1001 | 2 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 999 | 1734 | 735 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 999 | 1738 | 739 |
| puVar2 | (register, 0x4000, 8) | ? | — | 269 | 1731 | 1462 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 451 | 1145 | 694 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 451 | 1708 | 1257 |
| lVar5 | (register, 0x40c8, 8) | ? | — | 321 | 1145 | 824 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 1383 | 1335 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1363 | 1383 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1363 | 1364 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1364 | 1365 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1365 | 1366 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1366 | 1367 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1367 | 1368 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1368 | 1369 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1369 | 1370 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1370 | 1384 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1371 | 1384 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1372 | 1384 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1372 | 1381 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1373 | 1381 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1373 | 1374 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1374 | 1375 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1375 | 1376 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1376 | 1377 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1377 | 1378 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1378 | 1381 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1380 | 1383 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 504 | 1382 | 878 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1379 | 1379 | 0 |
| uVar4 | (unique, 0x1000035d, 4) | ? | — | 1278 | 1727 | 449 |
| uVar4 | (register, 0x4000, 4) | ? | — | 444 | 983 | 539 |
| uVar4 | (register, 0x4040, 4) | ? | — | 277 | 1294 | 1017 |
| uVar4 | (register, 0x4040, 4) | ? | — | 267 | 1278 | 1011 |
| lVar1 | (unique, 0x10000099, 8) | ? | — | 47 | 609 | 562 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 458 | 1152 | 694 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 439 | 1152 | 713 |
| lVar7 | (register, 0x40e0, 8) | ? | — | 320 | 1152 | 832 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 479 | 1149 | 670 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 242 | 1712 | 1470 |
| lVar6 | (register, 0x40d0, 8) | ? | — | 75 | 1149 | 1074 |
| this | (register, 0x4000, 8) | ? | — | 1668 | 1726 | 58 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1339 | 1339 | 0 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1319 | 1339 | 20 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1319 | 1320 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1320 | 1321 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1321 | 1322 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1322 | 1323 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1323 | 1324 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1324 | 1325 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1325 | 1326 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1326 | 1340 | 14 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1327 | 1340 | 13 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1328 | 1340 | 12 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1328 | 1337 | 9 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1329 | 1337 | 8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1329 | 1330 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1330 | 1331 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1331 | 1332 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 402 | 1333 | 931 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1333 | 1334 | 1 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1334 | 1337 | 3 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | ? | — | 1336 | 1339 | 3 |
| fileId | (register, 0x4008, 8) | ? | — | 114 | 413 | 299 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1361 | 1361 | 0 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1341 | 1361 | 20 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1341 | 1342 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1342 | 1343 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1343 | 1344 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1344 | 1345 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1345 | 1346 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 731 | 1347 | 616 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1347 | 1348 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 251 | 1727 | 1476 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1349 | 1362 | 13 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1350 | 1362 | 12 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1350 | 1359 | 9 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1351 | 1359 | 8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1351 | 1352 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1352 | 1353 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1353 | 1354 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1354 | 1355 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1355 | 1356 | 1 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1356 | 1359 | 3 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1358 | 1361 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoFloat_c * | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFVar3 | (register, 0x4000, 8) | 0x65af6c | CALL@0x65afa0 |
| pFVar3 | (register, 0x4000, 8) | 0x65af5c | MULTIEQUAL@0x65af6c |
| lVar5 | (register, 0x40c8, 8) | 0x65aec8 | PTRADD@0x65af24, INT_ADD@0x65af4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65ade8 | INDIRECT@0x65adf4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65ae9c | INDIRECT@0x65aea8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65aec8 | INDIRECT@0x65aed4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65af5c | MULTIEQUAL@0x65ade8, MULTIEQUAL@0x65af6c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x65af6c | INT_EQUAL@0x65af78, INDIRECT@0x65afa0 |
| uVar4 | (register, 0x4040, 4) | 0x65ae9c | INT_AND@0x65ae9c, INT_RIGHT@0x65ae9c |
| lVar7 | (register, 0x40e0, 8) | 0x65aec8 | INT_ADD@0x65af40, INT_ADD@0x65af50 |
| lVar6 | (register, 0x40d0, 8) | 0x65ade8 | INT_EQUAL@0x65ae80, PTRADD@0x65aeb0, PTRADD@0x65af3c, INT_ADD@0x65af60 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65ade8 | INDIRECT@0x65adf4 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65ae9c | INDIRECT@0x65aea8 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65aec8 | INDIRECT@0x65aed4 |
| local_1f0 | (stack, 0xfffffffffffffe10, 4) | 0x65af5c | MULTIEQUAL@0x65ade8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ade8 | INDIRECT@0x65adf4 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65ae9c | INDIRECT@0x65aea8 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65aec8 | INDIRECT@0x65aed4 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x65af5c | MULTIEQUAL@0x65ade8 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 214

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65ad7c | — |
| block_1 | BlockNode | B1 | 0x65adc0 | — |
| block_2 | BlockNode | B2 | 0x65ade8 | — |
| block_3 | BlockNode | B3 | 0x65ae84 | — |
| block_4 | BlockNode | B4 | 0x65ae9c | — |
| block_5 | BlockNode | B5 | 0x65aec0 | — |
| block_6 | BlockNode | B6 | 0x65aec8 | — |
| block_7 | BlockNode | B7 | 0x65af5c | — |
| block_8 | BlockNode | B8 | 0x65af6c | — |
| block_9 | BlockNode | B9 | 0x65afa0 | — |
| block_10 | BlockNode | B10 | 0x65af80 | — |
| stmt_0 | StmtNode | call | 0x65ad9c | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65ada4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65ada4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65ada4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000361, 8) | — | — |
| stmt_8 | StmtNode | load | 0x65adb4 | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65adb4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65adb4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0xa, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65adbc | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x65adbc | 8 |
| expr_17 | ExprNode | None (ram, 0x65af6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x65adbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65add4 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65ade8 | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65ade8 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x65ade8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x65ade8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x65ade8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_32 | StmtNode | call | 0x65adf4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x65adf4 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x72, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65adf4 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x72, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65adf4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65adf8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65adfc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_44 | StmtNode | call | 0x65ae04 | 22 |
| expr_45 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8), (uniq... | — | — |
| stmt_46 | StmtNode | assignment | 0x65ae04 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65ae04 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65ae04 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65ae04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000010d, 8) (const, 0x8362cc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65ae08 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_56 | StmtNode | call | 0x65ae14 | 28 |
| expr_57 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x65ae14 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65ae14 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65ae14 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65ae18 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x65ae1c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_68 | StmtNode | call | 0x65ae24 | 34 |
| expr_69 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), (uniq... | — | — |
| stmt_70 | StmtNode | assignment | 0x65ae24 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65ae24 | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65ae24 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65ae24 | 38 |
| expr_77 | ExprNode | (unique, 0x10000115, 8) (const, 0x8362cc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65ae28 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_80 | StmtNode | call | 0x65ae34 | 40 |
| expr_81 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x65ae34 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65ae34 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65ae34 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65ae38 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x65ae3c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x65ae40 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | — | — |
| stmt_94 | StmtNode | call | 0x65ae48 | 47 |
| expr_95 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000014d, 8), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x65ae48 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65ae48 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65ae48 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65ae48 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014d, 8) (const, 0x857df1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65ae48 | 52 |
| expr_105 | ExprNode | (unique, 0x10000369, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x65ae50 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_108 | StmtNode | store | 0x65ae5c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x65ae5c | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65ae5c | 56 |
| expr_113 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65ae5c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x65ae60 | 58 |
| expr_117 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x65ae60 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65ae60 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65ae60 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65ae64 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65ae68 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65ae6c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | — | — |
| stmt_130 | StmtNode | call | 0x65ae74 | 65 |
| expr_131 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000015d, 8), (uniq... | — | — |
| stmt_132 | StmtNode | assignment | 0x65ae74 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65ae74 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ae74 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ae74 | 69 |
| expr_139 | ExprNode | (unique, 0x1000015d, 8) (const, 0x857df1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ae74 | 70 |
| expr_141 | ExprNode | (unique, 0x10000371, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | store | 0x65ae7c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x65ae7c | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65ae7c | 73 |
| expr_147 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x65ae7c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000215, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ae80 | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x65ae80 | 76 |
| expr_153 | ExprNode | None (ram, 0x65ae9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ae80 | 77 |
| expr_155 | ExprNode | (unique, 0x1000035d, 4) (stack, 0xfffffffffffffe14, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ae84 | 78 |
| expr_157 | ExprNode | (unique, 0x66100, 4) (unique, 0x100000fd, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65ae84 | 79 |
| expr_159 | ExprNode | (unique, 0x66200, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65ae84 | 80 |
| expr_161 | ExprNode | (unique, 0x66300, 4) (unique, 0x66200, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65ae84 | 81 |
| expr_163 | ExprNode | (unique, 0x66500, 4) (unique, 0x66300, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65ae84 | 82 |
| expr_165 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffffe00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65ae84 | 83 |
| expr_167 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65ae84 | 84 |
| expr_169 | ExprNode | (unique, 0x100000fd, 4) (stack, 0xfffffffffffffe14, 4), (const, 0xff, 4) | — | — |
| stmt_170 | StmtNode | call | 0x65ae90 | 85 |
| expr_171 | ExprNode | (unique, 0x10000379, 8) (ram, 0x319440, 8), (unique, 0x1000016d, 8), (unique,... | — | — |
| stmt_172 | StmtNode | assignment | 0x65ae90 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x108, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65ae90 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x108, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65ae90 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65ae90 | 89 |
| expr_179 | ExprNode | (unique, 0x10000165, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65ae90 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65ae90 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (unique, 0x10000379, 8) | — | — |
| stmt_184 | StmtNode | load | 0x65ae94 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65ae94 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x10000381, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x65ae94 | 94 |
| expr_189 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65ae94 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022d, 8), (const, 0x9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x65ae94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000381, 1) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | store | 0x65ae98 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x65ae98 | 98 |
| expr_197 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65ae98 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65ae9c | 100 |
| expr_201 | ExprNode | (unique, 0x66100, 4) (unique, 0x10000105, 4), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65ae9c | 101 |
| expr_203 | ExprNode | (unique, 0x66200, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65ae9c | 102 |
| expr_205 | ExprNode | (unique, 0x66300, 4) (unique, 0x66200, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65ae9c | 103 |
| expr_207 | ExprNode | (unique, 0x66500, 4) (unique, 0x66300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65ae9c | 104 |
| expr_209 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffffc00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x65ae9c | 105 |
| expr_211 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65ae9c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x1000035d, 4), (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65ae9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000105, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x65ae9c | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x65ae9c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x65ae9c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | call | 0x65aea8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000382, 8) (ram, 0x319440, 8), (unique, 0x1000017d, 8), (unique,... | — | — |
| stmt_224 | StmtNode | assignment | 0x65aea8 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x128, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x65aea8 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x128, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65aea8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65aea8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000175, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x65aea8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65aea8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000382, 8) | — | — |
| stmt_236 | StmtNode | load | 0x65aeac | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65aeac | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | store | 0x65aeb0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038a, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x65aeb0 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_244 | StmtNode | assignment | 0x65aeb0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | load | 0x65aeb4 | 123 |
| expr_247 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x65aeb4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65aeb4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000265, 8), (const, 0x9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x65aebc | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x65aebc | 127 |
| expr_255 | ExprNode | None (ram, 0x65af5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x65aec0 | 128 |
| expr_257 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x65aec4 | 129 |
| expr_259 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x65aec8 | 130 |
| expr_261 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x65aec8 | 131 |
| expr_263 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x65aec8 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x65aec8 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x65aec8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x65aec8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_272 | StmtNode | call | 0x65aed4 | 136 |
| expr_273 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x65aed4 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x14c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65aed4 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x14c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65aed4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65aed8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65aedc | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_284 | StmtNode | call | 0x65aee4 | 142 |
| expr_285 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), (uniq... | — | — |
| stmt_286 | StmtNode | assignment | 0x65aee4 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x15d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x65aee4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x15d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x65aee4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x15d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65aee4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000011d, 8) (const, 0x8362cc, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x65aee8 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_296 | StmtNode | call | 0x65aef4 | 148 |
| expr_297 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_298 | StmtNode | assignment | 0x65aef4 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x168, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65aef4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x168, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65aef4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x65aef8 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65aefc | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x65af00 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | — | — |
| stmt_310 | StmtNode | call | 0x65af08 | 155 |
| expr_311 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000012d, 8), (uniq... | — | — |
| stmt_312 | StmtNode | assignment | 0x65af08 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x180, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x65af08 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x180, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65af08 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x180, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65af08 | 159 |
| expr_319 | ExprNode | (unique, 0x1000012d, 8) (const, 0x851eb5, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x65af08 | 160 |
| expr_321 | ExprNode | (unique, 0x10000392, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | load | 0x65af10 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x65af10 | 162 |
| expr_325 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x65af10 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x65af14 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x65af1c | 165 |
| expr_331 | ExprNode | (unique, 0x170900, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x65af1c | 166 |
| expr_333 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_334 | StmtNode | store | 0x65af24 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x65af24 | 168 |
| expr_337 | ExprNode | (unique, 0x74c00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x65af24 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | call | 0x65af28 | 170 |
| expr_341 | ExprNode | None (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x65af28 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65af28 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65af28 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x19d, 4) | — | — |
| stmt_348 | StmtNode | load | 0x65af2c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x65af2c | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x65af30 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x65af34 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | — | — |
| stmt_356 | StmtNode | load | 0x65af3c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x65af3c | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8... | — | — |
| stmt_360 | StmtNode | assignment | 0x65af40 | 180 |
| expr_361 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (register, 0x40e0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x65af40 | 181 |
| expr_363 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x65af40 | 182 |
| expr_365 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003a2, 8) | — | — |
| stmt_366 | StmtNode | call | 0x65af44 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_368 | StmtNode | assignment | 0x65af44 | 184 |
| expr_369 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65af44 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (const, 0x1bc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65af44 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (const, 0x1bc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65af44 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65af44 | 188 |
| expr_377 | ExprNode | (unique, 0x1000013d, 8) (const, 0x851eb5, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x65af44 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (unique, 0x100003aa, 8) | — | — |
| stmt_380 | StmtNode | load | 0x65af48 | 190 |
| expr_381 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x65af48 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x65af48 | 192 |
| expr_385 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x65af48 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ed, 8), (const, 0x9, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x65af4c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x65af50 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x65af58 | 196 |
| expr_393 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x65af58 | 197 |
| expr_395 | ExprNode | None (ram, 0x65aec8, 1), (unique, 0x2400, 1) | — | — |
| stmt_396 | StmtNode | load | 0x65af5c | 198 |
| expr_397 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x65af5c | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x65af5c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65af5c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffe10, 4) (stack, 0xfffffffffffffe10, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x65af5c | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffe14, 4) (stack, 0xfffffffffffffe14, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x65af5c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x65af5c | 204 |
| expr_409 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x65af5c | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fd, 8), (const, 0xa, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x65af60 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x65af68 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x65af68 | 208 |
| expr_417 | ExprNode | None (ram, 0x65ade8, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x65af6c | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x10000355, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65af6c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x65af70 | 211 |
| expr_423 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x10000099, 8), (const, 0x28, 8) | — | — |
| stmt_424 | StmtNode | load | 0x65af70 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65af70 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b2, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x65af78 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x65af7c | 215 |
| expr_431 | ExprNode | None (ram, 0x65afa0, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | return | 0x65af9c | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | call | 0x65afa0 | 217 |
| expr_435 | ExprNode | None (ram, 0x323d00, 8), (register, 0x4000, 8) | — | — |
| stmt_436 | StmtNode | return | 0x65afa0 | 218 |
| expr_437 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65afa0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x22e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65ad9c | (unique, 0x10000099, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000099, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65ada4 | (unique, 0x10000361, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x10000361, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 2 | 0x65ada4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65ada4 | (unique, 0xc200, 8) = cast((unique, 0x10000361, 8)) | (unique, 0xc200, 8) | (unique, 0x10000361, 8) | inferred |
| 4 | 0x65adb4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x65adb4 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x65adb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0xa, 8) | inferred |
| 7 | 0x65adbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 8 | 0x65adbc | if ((unique, 0x2400, 1)) goto (ram, 0x65af6c, 1) |  | (ram, 0x65af6c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x65adbc | (unique, 0x10000355, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x65add4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x65ade8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x65ade8 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 13 | 0x65ade8 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 14 | 0x65ade8 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 15 | 0x65ade8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 16 | 0x65adf4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 17 | 0x65adf4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x72, 4) | inferred |
| 18 | 0x65adf4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x72, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x72, 4) | inferred |
| 19 | 0x65adf4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72, 4) | inferred |
| 20 | 0x65adf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 21 | 0x65adfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 22 | 0x65ae04 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000010d, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000010d, 8), ... | inferred |
| 23 | 0x65ae04 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x83, 4) | inferred |
| 24 | 0x65ae04 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x83, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x83, 4) | inferred |
| 25 | 0x65ae04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x83, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x83, 4) | inferred |
| 26 | 0x65ae04 | (unique, 0x1000010d, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000010d, 8) | (const, 0x8362cc, 8) | inferred |
| 27 | 0x65ae08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 28 | 0x65ae14 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 29 | 0x65ae14 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x8e, 4) | inferred |
| 30 | 0x65ae14 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x8e, 4) | inferred |
| 31 | 0x65ae14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8e, 4) | inferred |
| 32 | 0x65ae18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 33 | 0x65ae1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 34 | 0x65ae24 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x10000115, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x10000115, 8), ... | inferred |
| 35 | 0x65ae24 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x9f, 4) | inferred |
| 36 | 0x65ae24 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x9f, 4) | inferred |
| 37 | 0x65ae24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9f, 4) | inferred |
| 38 | 0x65ae24 | (unique, 0x10000115, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x10000115, 8) | (const, 0x8362cc, 8) | inferred |
| 39 | 0x65ae28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 40 | 0x65ae34 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 41 | 0x65ae34 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xaa, 4) | inferred |
| 42 | 0x65ae34 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xaa, 4) | inferred |
| 43 | 0x65ae34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xaa, 4) | inferred |
| 44 | 0x65ae38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 45 | 0x65ae3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 46 | 0x65ae40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 47 | 0x65ae48 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000014d, 8), (unique, 0x23700, 8), (unique, 0x10000369, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000014d, 8), ... | inferred |
| 48 | 0x65ae48 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xc2, 4) | inferred |
| 49 | 0x65ae48 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xc2, 4) | inferred |
| 50 | 0x65ae48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | inferred |
| 51 | 0x65ae48 | (unique, 0x1000014d, 8) = copy((const, 0x857df1, 8)) | (unique, 0x1000014d, 8) | (const, 0x857df1, 8) | inferred |
| 52 | 0x65ae48 | (unique, 0x10000369, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000369, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x65ae50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 54 | 0x65ae5c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x65ae5c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | inferred |
| 56 | 0x65ae5c | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x65ae5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 58 | 0x65ae60 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 59 | 0x65ae60 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xd3, 4) | inferred |
| 60 | 0x65ae60 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xd3, 4) | inferred |
| 61 | 0x65ae60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd3, 4) | inferred |
| 62 | 0x65ae64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 63 | 0x65ae68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 64 | 0x65ae6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe14, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe14, 8) | inferred |
| 65 | 0x65ae74 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8), (unique, 0x10000371, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000015d, 8), ... | inferred |
| 66 | 0x65ae74 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0xeb, 4) | inferred |
| 67 | 0x65ae74 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xeb, 4) | inferred |
| 68 | 0x65ae74 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 69 | 0x65ae74 | (unique, 0x1000015d, 8) = copy((const, 0x857df1, 8)) | (unique, 0x1000015d, 8) | (const, 0x857df1, 8) | inferred |
| 70 | 0x65ae74 | (unique, 0x10000371, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000371, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x65ae7c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x65ae7c | (unique, 0x74700, 1) = subpiece((stack, 0xfffffffffffffe14, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xfffffffffffffe14, 4), (const, 0x0, 4) | inferred |
| 73 | 0x65ae7c | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x65ae7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000215, 8), (const, 0x9, 8) | inferred |
| 75 | 0x65ae80 | (unique, 0x31400, 1) = int_equal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 76 | 0x65ae80 | if ((unique, 0x31400, 1)) goto (ram, 0x65ae9c, 1) |  | (ram, 0x65ae9c, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x65ae80 | (unique, 0x1000035d, 4) = copy((stack, 0xfffffffffffffe14, 4)) | (unique, 0x1000035d, 4) | (stack, 0xfffffffffffffe14, 4) | inferred |
| 78 | 0x65ae84 | (unique, 0x66100, 4) = int_left((unique, 0x100000fd, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (unique, 0x100000fd, 4), (const, 0x1, 4) | inferred |
| 79 | 0x65ae84 | (unique, 0x66200, 4) = int_right((stack, 0xfffffffffffffe14, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x7, 4) | inferred |
| 80 | 0x65ae84 | (unique, 0x66300, 4) = int_and((unique, 0x66200, 4), (const, 0x1, 4)) | (unique, 0x66300, 4) | (unique, 0x66200, 4), (const, 0x1, 4) | inferred |
| 81 | 0x65ae84 | (unique, 0x66500, 4) = int_2comp((unique, 0x66300, 4)) | (unique, 0x66500, 4) | (unique, 0x66300, 4) | inferred |
| 82 | 0x65ae84 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffffe00, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffffe00, 4) | inferred |
| 83 | 0x65ae84 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 84 | 0x65ae84 | (unique, 0x100000fd, 4) = int_and((stack, 0xfffffffffffffe14, 4), (const, 0xff, 4)) | (unique, 0x100000fd, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0xff, 4) | inferred |
| 85 | 0x65ae90 | (unique, 0x10000379, 8) = (ram, 0x319440, 8)((unique, 0x1000016d, 8), (unique, 0x66b00, 4), (const, 0x2, 4)) | (unique, 0x10000379, 8) | (ram, 0x319440, 8), (unique, 0x1000016d, 8), (unique, 0x66b00, 4), ... | inferred |
| 86 | 0x65ae90 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x108, 4) | inferred |
| 87 | 0x65ae90 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x108, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x108, 4) | inferred |
| 88 | 0x65ae90 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x108, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x108, 4) | inferred |
| 89 | 0x65ae90 | (unique, 0x10000165, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000165, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 90 | 0x65ae90 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x100, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x100, 8) | inferred |
| 91 | 0x65ae90 | (register, 0x4000, 8) = cast((unique, 0x10000379, 8)) | (register, 0x4000, 8) | (unique, 0x10000379, 8) | inferred |
| 92 | 0x65ae94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x65ae94 | (register, 0x4040, 4) = int_zext((unique, 0x10000381, 1)) | (register, 0x4040, 4) | (unique, 0x10000381, 1) | inferred |
| 94 | 0x65ae94 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x65ae94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8), (const, 0x9, 8) | inferred |
| 96 | 0x65ae94 | (unique, 0x10000381, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000381, 1) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x65ae98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 98 | 0x65ae98 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x65ae98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (const, 0x10, 8) | inferred |
| 100 | 0x65ae9c | (unique, 0x66100, 4) = int_left((unique, 0x10000105, 4), (const, 0x2, 4)) | (unique, 0x66100, 4) | (unique, 0x10000105, 4), (const, 0x2, 4) | inferred |
| 101 | 0x65ae9c | (unique, 0x66200, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x66200, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 102 | 0x65ae9c | (unique, 0x66300, 4) = int_and((unique, 0x66200, 4), (const, 0x1, 4)) | (unique, 0x66300, 4) | (unique, 0x66200, 4), (const, 0x1, 4) | inferred |
| 103 | 0x65ae9c | (unique, 0x66500, 4) = int_2comp((unique, 0x66300, 4)) | (unique, 0x66500, 4) | (unique, 0x66300, 4) | inferred |
| 104 | 0x65ae9c | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffffc00, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffffc00, 4) | inferred |
| 105 | 0x65ae9c | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 106 | 0x65ae9c | (register, 0x4040, 4) = phi((unique, 0x1000035d, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000035d, 4), (register, 0x4040, 4) | inferred |
| 107 | 0x65ae9c | (unique, 0x10000105, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x10000105, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 108 | 0x65ae9c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 109 | 0x65ae9c | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 110 | 0x65ae9c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 111 | 0x65aea8 | (unique, 0x10000382, 8) = (ram, 0x319440, 8)((unique, 0x1000017d, 8), (unique, 0x66b00, 4), (const, 0x4, 4)) | (unique, 0x10000382, 8) | (ram, 0x319440, 8), (unique, 0x1000017d, 8), (unique, 0x66b00, 4), ... | inferred |
| 112 | 0x65aea8 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x128, 4) | inferred |
| 113 | 0x65aea8 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x128, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x128, 4) | inferred |
| 114 | 0x65aea8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x128, 4) | inferred |
| 115 | 0x65aea8 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 116 | 0x65aea8 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x100, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x100, 8) | inferred |
| 117 | 0x65aea8 | (register, 0x4000, 8) = cast((unique, 0x10000382, 8)) | (register, 0x4000, 8) | (unique, 0x10000382, 8) | inferred |
| 118 | 0x65aeac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x65aeac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 120 | 0x65aeb0 | *((unique, 0xe300, 8)) = (unique, 0x1000038a, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000038a, 8) | exact |
| 121 | 0x65aeb0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 122 | 0x65aeb0 | (unique, 0x1000038a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x65aeb4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x65aeb4 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x65aeb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000265, 8), (const, 0x9, 8) | inferred |
| 126 | 0x65aebc | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 127 | 0x65aebc | if ((unique, 0x2400, 1)) goto (ram, 0x65af5c, 1) |  | (ram, 0x65af5c, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x65aec0 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x65aec4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x65aec8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x65aec8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 132 | 0x65aec8 | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 133 | 0x65aec8 | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 134 | 0x65aec8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 135 | 0x65aec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 136 | 0x65aed4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 137 | 0x65aed4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x14c, 4) | inferred |
| 138 | 0x65aed4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x14c, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x14c, 4) | inferred |
| 139 | 0x65aed4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14c, 4) | inferred |
| 140 | 0x65aed8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 141 | 0x65aedc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 142 | 0x65aee4 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000011d, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000011d, 8), ... | inferred |
| 143 | 0x65aee4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x15d, 4) | inferred |
| 144 | 0x65aee4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x15d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x15d, 4) | inferred |
| 145 | 0x65aee4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15d, 4) | inferred |
| 146 | 0x65aee4 | (unique, 0x1000011d, 8) = copy((const, 0x8362cc, 8)) | (unique, 0x1000011d, 8) | (const, 0x8362cc, 8) | inferred |
| 147 | 0x65aee8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 148 | 0x65aef4 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 149 | 0x65aef4 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x168, 4) | inferred |
| 150 | 0x65aef4 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x168, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x168, 4) | inferred |
| 151 | 0x65aef4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | inferred |
| 152 | 0x65aef8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 153 | 0x65aefc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 154 | 0x65af00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe10, 8) | inferred |
| 155 | 0x65af08 | (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000012d, 8), (unique, 0x23700, 8), (unique, 0x10000392, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000012d, 8), ... | inferred |
| 156 | 0x65af08 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x180, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x180, 4) | inferred |
| 157 | 0x65af08 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x180, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x180, 4) | inferred |
| 158 | 0x65af08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x180, 4) | inferred |
| 159 | 0x65af08 | (unique, 0x1000012d, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x1000012d, 8) | (const, 0x851eb5, 8) | inferred |
| 160 | 0x65af08 | (unique, 0x10000392, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000392, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x65af10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x65af10 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x65af10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8), (const, 0x10, 8) | inferred |
| 164 | 0x65af14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 165 | 0x65af1c | (unique, 0x170900, 4) = float_mult((stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4)) | (unique, 0x170900, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x43800000, 4) | inferred |
| 166 | 0x65af1c | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 167 | 0x65af24 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 168 | 0x65af24 | (unique, 0x74c00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 169 | 0x65af24 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40c8, 8), (const, 0x2, 8) | inferred |
| 170 | 0x65af28 | (ram, 0x31a710, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x100, 4)) |  | (ram, 0x31a710, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 171 | 0x65af28 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x19d, 4) | inferred |
| 172 | 0x65af28 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x19d, 4) | inferred |
| 173 | 0x65af28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19d, 4) | inferred |
| 174 | 0x65af2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x65af2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 176 | 0x65af30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 177 | 0x65af34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe18, 8) | inferred |
| 178 | 0x65af3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x65af3c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 180 | 0x65af40 | (unique, 0x100003a2, 8) = (unique, 0x1000039a, 8) + (register, 0x40e0, 8) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (register, 0x40e0, 8) | exact |
| 181 | 0x65af40 | (unique, 0x1000039a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8) | inferred |
| 182 | 0x65af40 | (unique, 0x24100, 8) = cast((unique, 0x100003a2, 8)) | (unique, 0x24100, 8) | (unique, 0x100003a2, 8) | inferred |
| 183 | 0x65af44 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x23700, 8), (unique, 0x1000013d, 8), (unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x23700, 8), (unique, 0x1000013d, 8), ... | inferred |
| 184 | 0x65af44 | (unique, 0x100003aa, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003aa, 8) | (register, 0x4000, 4) | inferred |
| 185 | 0x65af44 | (stack, 0xfffffffffffffe10, 4) = indirect((stack, 0xfffffffffffffe10, 4), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (const, 0x1bc, 4) | inferred |
| 186 | 0x65af44 | (stack, 0xfffffffffffffe14, 4) = indirect((stack, 0xfffffffffffffe14, 4), (const, 0x1bc, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (const, 0x1bc, 4) | inferred |
| 187 | 0x65af44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bc, 4) | inferred |
| 188 | 0x65af44 | (unique, 0x1000013d, 8) = copy((const, 0x851eb5, 8)) | (unique, 0x1000013d, 8) | (const, 0x851eb5, 8) | inferred |
| 189 | 0x65af44 | (register, 0x4000, 8) = cast((unique, 0x100003aa, 8)) | (register, 0x4000, 8) | (unique, 0x100003aa, 8) | inferred |
| 190 | 0x65af48 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x65af48 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 192 | 0x65af48 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x65af48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ed, 8), (const, 0x9, 8) | inferred |
| 194 | 0x65af4c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 195 | 0x65af50 | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x4, 8) | exact |
| 196 | 0x65af58 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 197 | 0x65af58 | if ((unique, 0x2400, 1)) goto (ram, 0x65aec8, 1) |  | (ram, 0x65aec8, 1), (unique, 0x2400, 1) | inferred |
| 198 | 0x65af5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x65af5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 200 | 0x65af5c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x65af5c | (stack, 0xfffffffffffffe10, 4) = phi((stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4)) | (stack, 0xfffffffffffffe10, 4) | (stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe10, 4) | inferred |
| 202 | 0x65af5c | (stack, 0xfffffffffffffe14, 4) = phi((stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4)) | (stack, 0xfffffffffffffe14, 4) | (stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe14, 4) | inferred |
| 203 | 0x65af5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 204 | 0x65af5c | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x65af5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fd, 8), (const, 0xa, 8) | inferred |
| 206 | 0x65af60 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 207 | 0x65af68 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 208 | 0x65af68 | if ((unique, 0x2400, 1)) goto (ram, 0x65ade8, 1) |  | (ram, 0x65ade8, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x65af6c | (register, 0x4000, 8) = phi((unique, 0x10000355, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000355, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x65af6c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 211 | 0x65af70 | (unique, 0x100003b2, 8) = (unique, 0x10000099, 8) + (const, 0x28, 8) | (unique, 0x100003b2, 8) | (unique, 0x10000099, 8), (const, 0x28, 8) | exact |
| 212 | 0x65af70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x65af70 | (unique, 0xc200, 8) = cast((unique, 0x100003b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b2, 8) | inferred |
| 214 | 0x65af78 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 215 | 0x65af7c | if ((register, 0x108, 1)) goto (ram, 0x65afa0, 1) |  | (ram, 0x65afa0, 1), (register, 0x108, 1) | inferred |
| 216 | 0x65af9c | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x65afa0 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 218 | 0x65afa0 | return  |  | (const, 0x1, 4) | inferred |
| 219 | 0x65afa0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x22e, 4) | inferred |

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
    BB0["Block 0\n0x65ad7c\n0x65adbc"]
    BB1["Block 1\n0x65adc0\n0x65ade4"]
    BB2["Block 2\n0x65ade8\n0x65ae80"]
    BB3["Block 3\n0x65ae84\n0x65ae98"]
    BB4["Block 4\n0x65ae9c\n0x65aebc"]
    BB5["Block 5\n0x65aec0\n0x65aec4"]
    BB6["Block 6\n0x65aec8\n0x65af58"]
    BB7["Block 7\n0x65af5c\n0x65af68"]
    BB8["Block 8\n0x65af6c\n0x65af7c"]
    BB9["Block 9\n0x65afa0\n0x65afa0"]
    BB10["Block 10\n0x65af80\n0x65af9c"]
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
| 0 | 0x65ad7c | 0x65adbc | 0 | 2 |
| 1 | 0x65adc0 | 0x65ade4 | 1 | 1 |
| 2 | 0x65ade8 | 0x65ae80 | 2 | 2 |
| 3 | 0x65ae84 | 0x65ae98 | 1 | 1 |
| 4 | 0x65ae9c | 0x65aebc | 2 | 2 |
| 5 | 0x65aec0 | 0x65aec4 | 1 | 1 |
| 6 | 0x65aec8 | 0x65af58 | 2 | 2 |
| 7 | 0x65af5c | 0x65af68 | 2 | 2 |
| 8 | 0x65af6c | 0x65af7c | 2 | 2 |
| 9 | 0x65afa0 | 0x65afa0 | 1 | 0 |
| 10 | 0x65af80 | 0x65af9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x65ad7c\n0x65adbf"]
    BB1["Block 1\n0x65adc0\n0x65ade7"]
    BB2["Block 2\n0x65ade8\n0x65ae03"]
    BB3["Block 3\n0x65ae04\n0x65ae23"]
    BB4["Block 4\n0x65ae24\n0x65ae47"]
    BB5["Block 5\n0x65ae48\n0x65ae73"]
    BB6["Block 6\n0x65ae74\n0x65ae83"]
    BB7["Block 7\n0x65ae84\n0x65ae9b"]
    BB8["Block 8\n0x65ae9c\n0x65aebf"]
    BB9["Block 9\n0x65aec0\n0x65aec7"]
    BB10["Block 10\n0x65aec8\n0x65aee3"]
    BB11["Block 11\n0x65aee4\n0x65af07"]
    BB12["Block 12\n0x65af08\n0x65af43"]
    BB13["Block 13\n0x65af44\n0x65af5b"]
    BB14["Block 14\n0x65af5c\n0x65af6b"]
    BB15["Block 15\n0x65af6c\n0x65af7f"]
    BB16["Block 16\n0x65af80\n0x65af9f"]
    BB17["Block 17\n0x65afa0\n0x65afa3"]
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
| 0 | 0x65ad7c | 0x65adbf | 17 |
| 1 | 0x65adc0 | 0x65ade7 | 10 |
| 2 | 0x65ade8 | 0x65ae03 | 7 |
| 3 | 0x65ae04 | 0x65ae23 | 8 |
| 4 | 0x65ae24 | 0x65ae47 | 9 |
| 5 | 0x65ae48 | 0x65ae73 | 11 |
| 6 | 0x65ae74 | 0x65ae83 | 4 |
| 7 | 0x65ae84 | 0x65ae9b | 6 |
| 8 | 0x65ae9c | 0x65aebf | 9 |
| 9 | 0x65aec0 | 0x65aec7 | 2 |
| 10 | 0x65aec8 | 0x65aee3 | 7 |
| 11 | 0x65aee4 | 0x65af07 | 9 |
| 12 | 0x65af08 | 0x65af43 | 15 |
| 13 | 0x65af44 | 0x65af5b | 6 |
| 14 | 0x65af5c | 0x65af6b | 4 |
| 15 | 0x65af6c | 0x65af7f | 5 |
| 16 | 0x65af80 | 0x65af9f | 8 |
| 17 | 0x65afa0 | 0x65afa3 | 1 |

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
| parameter | this | FxInterpInfoFloat_c * |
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
| `Load` | `FxInterpInfoFloat_c` | `0x321670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x65ad9c` | No | No |  |
| `ReadLine` | `—` | `0x31a710` | `0x65adf4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ae04` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ae14` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ae24` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ae34` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ae48` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65ae60` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65ae74` | No | Yes | sscanf |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65ae90` | No | Yes | GetMem |
| `GetMem` | `FxMemoryPool_c` | `0x319440` | `0x65aea8` | No | Yes | GetMem |
| `ReadLine` | `—` | `0x31a710` | `0x65aed4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65aee4` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65aef4` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65af08` | No | Yes | sscanf |
| `ReadLine` | `—` | `0x31a710` | `0x65af28` | No | Yes | ReadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65af44` | No | Yes | sscanf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65afa0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941be8` | — | — | DATA | No | Yes |
| `0x32167c` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | COMPUTED_CALL | Yes | Yes |
| `0x87b5f8` | — | — | INDIRECTION | No | Yes |
| `0x8dc678` | — | — | DATA | No | Yes |
| `0x92ca40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | WRITE | Yes | Yes |

## Class Context: `FxInterpInfoFloat_c`

```mermaid
classDiagram
    class FxInterpInfoFloat_c {
        FxInterpInfo_c super_FxInterpInfo_c
        float * * m_keys
        GetVal()
        Load()
        FxInterpInfoFloat_c()
        GetVal()
        FxInterpInfoFloat_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca20`
