# Function: `StartShake`

> **Qualified Name:** `CPad::StartShake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5db340` |
| **Signature** | `void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32 DelayAfterThisOne)` |
| **Return Type** | `void` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x5db340` .. `0x5db3c7` |

## Function Metadata

**Comment:**

Pad.cpp:804
DWARF DIE: a0bfa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32 DelayAfterThisOne)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5db340
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32 DelayAfterThisOne)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPad * | CPad
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* Pad.cpp:804
   DWARF DIE: a0bfa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StartShake(CPad * this, Int16 Duration, UInt8 Frequency, UInt32
   DelayAfterThisOne) */

void __thiscall CPad::StartShake(CPad *this,Int16 Duration,UInt8 Frequency,UInt32 DelayAfterThisOne)

{
  int iVar1;
  uint32 uVar2;
  
                    /* Begin: inline int32 Get(MobileSetting setting) */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if ((MobileSettings::settings[0x1d].value != 0) && (!CCutsceneMgr::ms_running)) {
    if (Frequency == '\0') {
      this->ShakeDur = 0;
      this->ShakeFreq = '\0';
      return;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((this->NoShakeBeforeThis <= CTimer::m_snTimeInMilliseconds) ||
       (this->NoShakeFreq < Frequency)) {
      iVar1 = (uint)(ushort)Duration + (uint)((ushort)Duration >> 0xf);
      if ((int)this->ShakeDur < iVar1 * 0x10000 >> 0x11) {
        this->ShakeDur = (short)iVar1 >> 1;
        this->ShakeFreq = Frequency;
      }
      this->NoShakeBeforeThis = uVar2 + DelayAfterThisOne;
      this->NoShakeFreq = Frequency;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5db340` | **COPY** | `(unique, 0x10000060, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x5db34c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9befd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5db34c` | **CBRANCH** | `` | `(ram, 0x5db3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5db35c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1)` | Boolean NOT (logical negation) |
| 4 | `0x5db35c` | **CBRANCH** | `` | `(ram, 0x5db3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5db364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5db364` | **CBRANCH** | `` | `(ram, 0x5db3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5db370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5db370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5db378` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x5db37c` | **CBRANCH** | `` | `(ram, 0x5db38c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5db380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5db380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5db384` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | Unsigned integer less-than (<) |
| 14 | `0x5db388` | **CBRANCH** | `` | `(ram, 0x5db3b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5db38c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5db38c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5db390` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x10000064, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5db390` | **CAST** | `(unique, 0x10000064, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 19 | `0x5db394` | **INT_ZEXT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000012, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5db394` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x7f00, 4)` | Integer addition |
| 21 | `0x5db394` | **INT_RIGHT** | `(unique, 0x10000012, 2)` | `(unique, 0x10000066, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x5db394` | **CAST** | `(unique, 0x10000066, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 23 | `0x5db398` | **INT_MULT** | `(unique, 0x6b300, 4)` | `(unique, 0x23d00, 4), (const, 0x10000, 4)` | Integer multiplication |
| 24 | `0x5db398` | **INT_SRIGHT** | `(unique, 0x6b300, 4)` | `(unique, 0x6b300, 4), (const, 0x11, 4)` | Signed (arithmetic) right bit shift |
| 25 | `0x5db39c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5db3a0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x6b300, 4)` | Signed integer less-than (<) |
| 27 | `0x5db3a0` | **CBRANCH** | `` | `(ram, 0x5db3ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5db3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 29 | `0x5db3a4` | **INT_SRIGHT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000010, 2), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 30 | `0x5db3a4` | **SUBPIECE** | `(unique, 0x10000010, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5db3a4` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5db3a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5db3a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5db3a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5db3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 36 | `0x5db3a8` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5db3a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5db3a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5db3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x112, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5db3ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000060, 4), (register, 0x4018, 4)` | Integer addition |
| 41 | `0x5db3ac` | **MULTIEQUAL** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (ram, 0x9befd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5db3ac` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5db3ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5db3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 45 | `0x5db3b0` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5db3b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5db3b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5db3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5db3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 50 | `0x5db3b4` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5db3b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5db3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5db3b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x144, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5db3b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5db3b8` | **COPY** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4)` | Direct copy/assignment of a value |
| 56 | `0x5db3b8` | **MULTIEQUAL** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5db3b8` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 58 | `0x5db3b8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5db3b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x5db3b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5db3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 62 | `0x5db3bc` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5db3bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5db3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5db3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10e, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5db3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x5db3c0` | **INDIRECT** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5db3c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5db3c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5db3c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x112, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5db3c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x5db3c4` | **COPY** | `(ram, 0x9befd0, 4)` | `(ram, 0x9befd0, 4)` | Direct copy/assignment of a value |
| 73 | `0x5db3c4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 74 | `0x5db3c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 65 | 243 | 178 |
| this | (register, 0x4000, 8) | ? | — | 281 | 289 | 8 |
| uVar2 | (unique, 0x10000060, 4) | ? | — | 97 | 290 | 193 |
| Frequency | (register, 0x4010, 1) | ? | — | 18 | 105 | 87 |
| Duration | (register, 0x4008, 2) | ? | — | 291 | 292 | 1 |
| DelayAfterThisOne | (register, 0x4018, 4) | ? | — | 97 | 97 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| Frequency | typedef UInt8 uchar | 1 |
| Duration | typedef Int16 sword | 1 |
| DelayAfterThisOne | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5db340 | — |
| block_1 | BlockNode | B1 | 0x5db350 | — |
| block_2 | BlockNode | B2 | 0x5db360 | — |
| block_3 | BlockNode | B3 | 0x5db3bc | — |
| block_4 | BlockNode | B4 | 0x5db368 | — |
| block_5 | BlockNode | B5 | 0x5db380 | — |
| block_6 | BlockNode | B6 | 0x5db38c | — |
| block_7 | BlockNode | B7 | 0x5db3a4 | — |
| block_8 | BlockNode | B8 | 0x5db3ac | — |
| block_9 | BlockNode | B9 | 0x5db3b8 | — |
| stmt_0 | StmtNode | assignment | 0x5db340 | 0 |
| expr_1 | ExprNode | (unique, 0x10000060, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5db34c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9befd0, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5db34c | 2 |
| expr_5 | ExprNode | None (ram, 0x5db3b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5db35c | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0xca8925, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5db35c | 4 |
| expr_9 | ExprNode | None (ram, 0x5db3b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5db364 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5db364 | 6 |
| expr_13 | ExprNode | None (ram, 0x5db3bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5db370 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5db370 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5db378 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5db37c | 10 |
| expr_21 | ExprNode | None (ram, 0x5db38c, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5db380 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5db380 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5db384 | 13 |
| expr_27 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x5db388 | 14 |
| expr_29 | ExprNode | None (ram, 0x5db3b8, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5db38c | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5db38c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5db390 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (unique, 0x10000064, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5db390 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 2) (register, 0x4008, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5db394 | 19 |
| expr_39 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000012, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x5db394 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (unique, 0x7f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5db394 | 21 |
| expr_43 | ExprNode | (unique, 0x10000012, 2) (unique, 0x10000066, 2), (const, 0xf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5db394 | 22 |
| expr_45 | ExprNode | (unique, 0x10000066, 2) (register, 0x4008, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5db398 | 23 |
| expr_47 | ExprNode | (unique, 0x6b300, 4) (unique, 0x23d00, 4), (const, 0x10000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5db398 | 24 |
| expr_49 | ExprNode | (unique, 0x6b300, 4) (unique, 0x6b300, 4), (const, 0x11, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5db39c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5db3a0 | 26 |
| expr_53 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x6b300, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5db3a0 | 27 |
| expr_55 | ExprNode | None (ram, 0x5db3ac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5db3a4 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5db3a4 | 29 |
| expr_59 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000010, 2), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5db3a4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000010, 2) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5db3a4 | 31 |
| expr_63 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x5a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5db3a4 | 32 |
| expr_65 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5db3a4 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5db3a4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5db3a8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5db3a8 | 36 |
| expr_73 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5db3a8 | 37 |
| expr_75 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5db3a8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5db3a8 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x112, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5db3ac | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000060, 4), (register, 0x4018, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5db3ac | 41 |
| expr_83 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (ram, 0x9befd0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5db3ac | 42 |
| expr_85 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5db3ac | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_88 | StmtNode | store | 0x5db3b0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5db3b0 | 45 |
| expr_91 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5db3b0 | 46 |
| expr_93 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5db3b0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5db3b0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5db3b4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5db3b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x69, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5db3b4 | 51 |
| expr_103 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x69, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5db3b4 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5db3b4 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x144, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5db3b8 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5db3b8 | 55 |
| expr_111 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5db3b8 | 56 |
| expr_113 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4)... | — | — |
| stmt_114 | StmtNode | assignment | 0x5db3b8 | 57 |
| expr_115 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5db3b8 | 58 |
| expr_117 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_118 | StmtNode | assignment | 0x5db3b8 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5db3b8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_122 | StmtNode | store | 0x5db3bc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5db3bc | 62 |
| expr_125 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x6f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5db3bc | 63 |
| expr_127 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x6f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5db3bc | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5db3bc | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10e, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5db3c0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5db3c0 | 67 |
| expr_135 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5db3c0 | 68 |
| expr_137 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5db3c0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5db3c0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x112, 8) | — | — |
| stmt_142 | StmtNode | return | 0x5db3c4 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5db3c4 | 72 |
| expr_145 | ExprNode | (ram, 0x9befd0, 4) (ram, 0x9befd0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5db3c4 | 73 |
| expr_147 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5db3c4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5db340 | (unique, 0x10000060, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000060, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x5db34c | (unique, 0x31500, 1) = int_notequal((ram, 0x9befd0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9befd0, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5db34c | if ((unique, 0x31500, 1)) goto (ram, 0x5db3b8, 1) |  | (ram, 0x5db3b8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5db35c | (unique, 0x31300, 1) = bool_negate((ram, 0xca8925, 1)) | (unique, 0x31300, 1) | (ram, 0xca8925, 1) | inferred |
| 4 | 0x5db35c | if ((unique, 0x31300, 1)) goto (ram, 0x5db3b8, 1) |  | (ram, 0x5db3b8, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5db364 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5db364 | if ((unique, 0x31500, 1)) goto (ram, 0x5db3bc, 1) |  | (ram, 0x5db3bc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5db370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5db370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 9 | 0x5db378 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 10 | 0x5db37c | if ((register, 0x105, 1)) goto (ram, 0x5db38c, 1) |  | (ram, 0x5db38c, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5db380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5db380 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 13 | 0x5db384 | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (register, 0x4010, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 14 | 0x5db388 | if ((register, 0x105, 1)) goto (ram, 0x5db3b8, 1) |  | (ram, 0x5db3b8, 1), (register, 0x105, 1) | inferred |
| 15 | 0x5db38c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5db38c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 17 | 0x5db390 | (register, 0x4008, 4) = int_zext((unique, 0x10000064, 2)) | (register, 0x4008, 4) | (unique, 0x10000064, 2) | inferred |
| 18 | 0x5db390 | (unique, 0x10000064, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000064, 2) | (register, 0x4008, 2) | inferred |
| 19 | 0x5db394 | (unique, 0x7f00, 4) = int_zext((unique, 0x10000012, 2)) | (unique, 0x7f00, 4) | (unique, 0x10000012, 2) | inferred |
| 20 | 0x5db394 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x7f00, 4) | exact |
| 21 | 0x5db394 | (unique, 0x10000012, 2) = int_right((unique, 0x10000066, 2), (const, 0xf, 4)) | (unique, 0x10000012, 2) | (unique, 0x10000066, 2), (const, 0xf, 4) | inferred |
| 22 | 0x5db394 | (unique, 0x10000066, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000066, 2) | (register, 0x4008, 2) | inferred |
| 23 | 0x5db398 | (unique, 0x6b300, 4) = int_mult((unique, 0x23d00, 4), (const, 0x10000, 4)) | (unique, 0x6b300, 4) | (unique, 0x23d00, 4), (const, 0x10000, 4) | inferred |
| 24 | 0x5db398 | (unique, 0x6b300, 4) = int_sright((unique, 0x6b300, 4), (const, 0x11, 4)) | (unique, 0x6b300, 4) | (unique, 0x6b300, 4), (const, 0x11, 4) | inferred |
| 25 | 0x5db39c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 26 | 0x5db3a0 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x6b300, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x6b300, 4) | inferred |
| 27 | 0x5db3a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5db3ac, 1) |  | (ram, 0x5db3ac, 1), (unique, 0x2b00, 1) | inferred |
| 28 | 0x5db3a4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 29 | 0x5db3a4 | (unique, 0x74a00, 2) = int_sright((unique, 0x10000010, 2), (const, 0x1, 4)) | (unique, 0x74a00, 2) | (unique, 0x10000010, 2), (const, 0x1, 4) | inferred |
| 30 | 0x5db3a4 | (unique, 0x10000010, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x10000010, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x5db3a4 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x5a, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x5a, 4) | inferred |
| 32 | 0x5db3a4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5a, 4) | inferred |
| 33 | 0x5db3a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x5db3a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 35 | 0x5db3a8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 36 | 0x5db3a8 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x5d, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x5db3a8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5d, 4) | inferred |
| 38 | 0x5db3a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x5db3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x112, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x112, 8) | inferred |
| 40 | 0x5db3ac | (unique, 0x23d00, 4) = (unique, 0x10000060, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x10000060, 4), (register, 0x4018, 4) | exact |
| 41 | 0x5db3ac | (ram, 0x9befd0, 4) = phi((ram, 0x9befd0, 4), (ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (ram, 0x9befd0, 4) | inferred |
| 42 | 0x5db3ac | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 43 | 0x5db3ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 44 | 0x5db3b0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 45 | 0x5db3b0 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x66, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x66, 4) | inferred |
| 46 | 0x5db3b0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x66, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x66, 4) | inferred |
| 47 | 0x5db3b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 48 | 0x5db3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 49 | 0x5db3b4 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 50 | 0x5db3b4 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x69, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x69, 4) | inferred |
| 51 | 0x5db3b4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x69, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x69, 4) | inferred |
| 52 | 0x5db3b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 53 | 0x5db3b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x144, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x144, 8) | inferred |
| 54 | 0x5db3b8 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5db3b8 | (ram, 0x9befd0, 4) = copy((ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4) | inferred |
| 56 | 0x5db3b8 | (ram, 0x9befd0, 4) = phi((ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0x9befd0, 4), (ram, 0... | inferred |
| 57 | 0x5db3b8 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 58 | 0x5db3b8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 59 | 0x5db3b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x5db3b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 61 | 0x5db3bc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 62 | 0x5db3bc | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x6f, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x6f, 4) | inferred |
| 63 | 0x5db3bc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6f, 4) | inferred |
| 64 | 0x5db3bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 65 | 0x5db3bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10e, 8) | inferred |
| 66 | 0x5db3c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x5db3c0 | (ram, 0x9befd0, 4) = indirect((ram, 0x9befd0, 4), (const, 0x73, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4), (const, 0x73, 4) | inferred |
| 68 | 0x5db3c0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x73, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x73, 4) | inferred |
| 69 | 0x5db3c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 70 | 0x5db3c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x112, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x112, 8) | inferred |
| 71 | 0x5db3c4 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x5db3c4 | (ram, 0x9befd0, 4) = copy((ram, 0x9befd0, 4)) | (ram, 0x9befd0, 4) | (ram, 0x9befd0, 4) | inferred |
| 73 | 0x5db3c4 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 74 | 0x5db3c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5db340\n0x5db34c"]
    BB1["Block 1\n0x5db350\n0x5db35c"]
    BB2["Block 2\n0x5db360\n0x5db364"]
    BB3["Block 3\n0x5db3bc\n0x5db3c4"]
    BB4["Block 4\n0x5db368\n0x5db37c"]
    BB5["Block 5\n0x5db380\n0x5db388"]
    BB6["Block 6\n0x5db38c\n0x5db3a0"]
    BB7["Block 7\n0x5db3a4\n0x5db3a8"]
    BB8["Block 8\n0x5db3ac\n0x5db3b4"]
    BB9["Block 9\n0x5db3b8\n0x5db3b8"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5db340 | 0x5db34c | 0 | 2 |
| 1 | 0x5db350 | 0x5db35c | 1 | 2 |
| 2 | 0x5db360 | 0x5db364 | 1 | 2 |
| 3 | 0x5db3bc | 0x5db3c4 | 1 | 0 |
| 4 | 0x5db368 | 0x5db37c | 1 | 2 |
| 5 | 0x5db380 | 0x5db388 | 1 | 2 |
| 6 | 0x5db38c | 0x5db3a0 | 2 | 2 |
| 7 | 0x5db3a4 | 0x5db3a8 | 1 | 1 |
| 8 | 0x5db3ac | 0x5db3b4 | 2 | 1 |
| 9 | 0x5db3b8 | 0x5db3b8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5db340\n0x5db34f"]
    BB1["Block 1\n0x5db350\n0x5db35f"]
    BB2["Block 2\n0x5db360\n0x5db367"]
    BB3["Block 3\n0x5db368\n0x5db37f"]
    BB4["Block 4\n0x5db380\n0x5db38b"]
    BB5["Block 5\n0x5db38c\n0x5db3a3"]
    BB6["Block 6\n0x5db3a4\n0x5db3ab"]
    BB7["Block 7\n0x5db3ac\n0x5db3b7"]
    BB8["Block 8\n0x5db3b8\n0x5db3bb"]
    BB9["Block 9\n0x5db3bc\n0x5db3c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5db340 | 0x5db34f | 4 |
| 1 | 0x5db350 | 0x5db35f | 4 |
| 2 | 0x5db360 | 0x5db367 | 2 |
| 3 | 0x5db368 | 0x5db37f | 6 |
| 4 | 0x5db380 | 0x5db38b | 3 |
| 5 | 0x5db38c | 0x5db3a3 | 6 |
| 6 | 0x5db3a4 | 0x5db3ab | 2 |
| 7 | 0x5db3ac | 0x5db3b7 | 3 |
| 8 | 0x5db3b8 | 0x5db3bb | 1 |
| 9 | 0x5db3bc | 0x5db3c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | Frequency | typedef UInt8 uchar |
| parameter | Duration | typedef Int16 sword |
| parameter | DelayAfterThisOne | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartShake["StartShake"]
    StartShake_caller["StartShake"]
    StartShake_caller --> StartShake
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartShake` | `CPad` | `0x31e6b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940408` | — | — | DATA | No | Yes |
| `0x31e6bc` | CPad::StartShake | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878a20` | — | — | INDIRECTION | No | Yes |
| `0x8d0948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPad::StartShake | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

