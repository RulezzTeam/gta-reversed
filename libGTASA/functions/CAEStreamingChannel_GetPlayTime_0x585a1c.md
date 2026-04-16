# Function: `GetPlayTime`

> **Qualified Name:** `CAEStreamingChannel::GetPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585a1c` |
| **Signature** | `long GetPlayTime(CAEStreamingChannel * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x585a1c` .. `0x585aab` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:250
DWARF DIE: 8fc147
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long GetPlayTime(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585a1c
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: long GetPlayTime(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: GetCurrentTimeInMilliseconds @ 0x320e70 | CAEAudioUtility
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef uint64 qword | typedef uint64 qword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:250
   DWARF DIE: 8fc147
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long GetPlayTime(CAEStreamingChannel * this) */

long __thiscall CAEStreamingChannel::GetPlayTime(CAEStreamingChannel *this)

{
  ulong uVar1;
  uint64 uVar2;
  ulong uVar3;
  OALSource *pOVar4;
  int local_24;
  
                    /* Unresolved local var: long ret@[???] */
  uVar1 = (ulong)this->m_trackStatus;
  if ((this->m_trackStatus | 2U) == 0xffffffff) {
                    /* Begin: inline long UpdatePlayTime(CAEStreamingChannel * this)
                       Unresolved local var: DWORD bufferPos@[???] */
    pOVar4 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALuint GetPlaybackPosition(OALSource * this)
                       Unresolved local var: ALint val@[???] */
    alGetSourcei(*(ALuint *)&(pOVar4->super_OALBase).field_0xc,0x1026,&local_24);
    uVar3 = (ulong)(this->super_CAEAudioChannel).m_frequency;
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = ((ulong)(pOVar4->posOffset + local_24) * 500) / uVar3;
    }
    this->m_lPlayTime = uVar1;
    uVar2 = CAEAudioUtility::GetCurrentTimeInMilliseconds();
    this->m_timeLastUpdate = uVar2;
    uVar1 = this->m_lPlayTime & (this->m_lPlayTime >> 0x3f ^ 0xffffffffffffffffU);
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585a38` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x585a38` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x585a38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x585a3c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4d100, 4), (const, 0x2, 4)` | Bitwise OR |
| 4 | `0x585a40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x585a44` | **CBRANCH** | `` | `(ram, 0x585a9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x585a48` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x585a48` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x585a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x585a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x585a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 11 | `0x585a54` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x585a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x585a54` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x585a58` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique...` | Direct function call |
| 15 | `0x585a58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x585a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x585a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x585a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x585a64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x585a64` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x585a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585a70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 23 | `0x585a74` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x585a74` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x1f4, 8)` | Integer multiplication |
| 25 | `0x585a78` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x585a78` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x585a78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x585a78` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer division |
| 29 | `0x585a78` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x585a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8)` | Store value to memory address |
| 31 | `0x585a80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24068, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x585a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320e70, 8)` | Direct function call |
| 33 | `0x585a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x585a90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24080, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x585a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x585a94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24068, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x585a98` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 38 | `0x585a98` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 39 | `0x585a98` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 40 | `0x585a9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x585aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOVar4 | (register, 0x40a0, 8) | ? | — | 46 | 254 | 208 |
| this | (register, 0x4000, 8) | ? | — | 248 | 259 | 11 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 231 | 231 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 74 | 231 | 157 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 94 | 156 | 62 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 81 | 156 | 75 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 84 | 156 | 72 |
| uVar1 | (register, 0x4000, 8) | ? | — | 136 | 191 | 55 |
| uVar1 | (register, 0x4000, 8) | ? | — | 30 | 191 | 161 |
| uVar1 | (register, 0x4000, 8) | ? | — | 115 | 191 | 76 |
| uVar2 | (register, 0x4000, 8) | ? | — | 96 | 106 | 10 |
| uVar3 | (register, 0x4050, 8) | ? | — | 68 | 84 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAEStreamingChannel * | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar2 | typedef uint64 qword | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x585a78 | STORE@0x585a80 |
| uVar1 | (register, 0x4000, 8) | 0x585a9c | RETURN@0x585aa8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 29

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585a1c | — |
| block_1 | BlockNode | B1 | 0x585a48 | — |
| block_2 | BlockNode | B2 | 0x585a78 | — |
| block_3 | BlockNode | B3 | 0x585a78 | — |
| block_4 | BlockNode | B4 | 0x585a9c | — |
| stmt_0 | StmtNode | load | 0x585a38 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585a38 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x585a38 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x585a3c | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4d100, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x585a40 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x585a44 | 5 |
| expr_11 | ExprNode | None (ram, 0x585a9c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x585a48 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585a48 | 7 |
| expr_15 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x585a48 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x585a50 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x585a54 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x585a54 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x585a54 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x585a54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000094, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x585a58 | 14 |
| expr_29 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x585a58 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | load | 0x585a60 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585a60 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x585a64 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x585a64 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x585a64 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585a64 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585a70 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x585a74 | 23 |
| expr_47 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x585a74 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x85000, 8), (const, 0x1f4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x585a78 | 25 |
| expr_51 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x585a78 | 26 |
| expr_53 | ExprNode | (unique, 0x83000, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x585a78 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x585a78 | 28 |
| expr_57 | ExprNode | (unique, 0x82f00, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x585a78 | 29 |
| expr_59 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_60 | StmtNode | store | 0x585a80 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x585a80 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24068, 8) | — | — |
| stmt_64 | StmtNode | call | 0x585a84 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x320e70, 8) | — | — |
| stmt_66 | StmtNode | store | 0x585a90 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x585a90 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24080, 8) | — | — |
| stmt_70 | StmtNode | load | 0x585a94 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x585a94 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x585a98 | 37 |
| expr_75 | ExprNode | (unique, 0x8c00, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x585a98 | 38 |
| expr_77 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x585a98 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x2be00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x585a9c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x585aa8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585a38 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x585a38 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x585a38 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 3 | 0x585a3c | (unique, 0x59b00, 4) = int_or((unique, 0x4d100, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x4d100, 4), (const, 0x2, 4) | inferred |
| 4 | 0x585a40 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x585a44 | if ((register, 0x108, 1)) goto (ram, 0x585a9c, 1) |  | (ram, 0x585a9c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x585a48 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x585a48 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x585a48 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 9 | 0x585a50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 10 | 0x585a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 11 | 0x585a54 | (unique, 0x1000003c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x585a54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0xc, 8) | inferred |
| 13 | 0x585a54 | (unique, 0x10000094, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000094, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x585a58 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0x23700, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (uniq... | inferred |
| 15 | 0x585a58 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x585a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x585a60 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 18 | 0x585a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x585a64 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x585a64 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x585a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x28, 8) | inferred |
| 22 | 0x585a70 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 23 | 0x585a74 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 24 | 0x585a74 | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0x1f4, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0x1f4, 8) | inferred |
| 25 | 0x585a78 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x585a78 | (unique, 0x83000, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x585a78 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 28 | 0x585a78 | (unique, 0x82f00, 8) = int_div((register, 0x4040, 8), (register, 0x4050, 8)) | (unique, 0x82f00, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x585a78 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 30 | 0x585a80 | *((unique, 0xe300, 8)) = (unique, 0x82f00, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | exact |
| 31 | 0x585a80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24068, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24068, 8) | inferred |
| 32 | 0x585a84 | (register, 0x4000, 8) = (ram, 0x320e70, 8)() | (register, 0x4000, 8) | (ram, 0x320e70, 8) | inferred |
| 33 | 0x585a90 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 34 | 0x585a90 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24080, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24080, 8) | inferred |
| 35 | 0x585a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x585a94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24068, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24068, 8) | inferred |
| 37 | 0x585a98 | (unique, 0x8c00, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 38 | 0x585a98 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 39 | 0x585a98 | (register, 0x4000, 8) = int_and((register, 0x4040, 8), (unique, 0x2be00, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x2be00, 8) | inferred |
| 40 | 0x585a9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x585aa8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x585a1c\n0x585a44"]
    BB1["Block 1\n0x585a48\n0x585a78"]
    BB2["Block 2\n0x585a78\n0x585a78"]
    BB3["Block 3\n0x585a78\n0x585a98"]
    BB4["Block 4\n0x585a9c\n0x585aa8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585a1c | 0x585a44 | 0 | 2 |
| 1 | 0x585a48 | 0x585a78 | 1 | 2 |
| 2 | 0x585a78 | 0x585a78 | 1 | 1 |
| 3 | 0x585a78 | 0x585a98 | 2 | 1 |
| 4 | 0x585a9c | 0x585aa8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x585a1c\n0x585a47"]
    BB1["Block 1\n0x585a48\n0x585a9b"]
    BB2["Block 2\n0x585a9c\n0x585aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585a1c | 0x585a47 | 11 |
| 1 | 0x585a48 | 0x585a9b | 21 |
| 2 | 0x585a9c | 0x585aab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320e40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x320e70, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlayTime["GetPlayTime"]
    alGetSourcei_callee["alGetSourcei"]
    GetPlayTime -->|"call"| alGetSourcei_callee
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    GetPlayTime -->|"call"| GetCurrentTimeInMilliseconds_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x320e40` | `0x585a58` | No | Yes | alGetSourcei |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x320e70` | `0x585a84` | No | Yes | GetCurrentTimeInMilliseconds |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e70` | — | — | INDIRECTION | No | Yes |
| `0x8c9648` | — | — | DATA | No | Yes |
| `0x92f7a0` | — | — | DATA | No | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
