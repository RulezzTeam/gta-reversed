# Function: `UpdatePlayTime`

> **Qualified Name:** `CAEStreamingChannel::UpdatePlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58597c` |
| **Signature** | `long UpdatePlayTime(CAEStreamingChannel * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x58597c` .. `0x585a1b` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:148
DWARF DIE: 8fc053
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long UpdatePlayTime(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58597c
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: long UpdatePlayTime(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: GetCurrentTimeInMilliseconds @ 0x320e70 | CAEAudioUtility
 * TYPE: ulong | ulong
 * TYPE: typedef uint64 qword | typedef uint64 qword
 * TYPE: int | int
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:148
   DWARF DIE: 8fc053
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long UpdatePlayTime(CAEStreamingChannel * this) */

long __thiscall CAEStreamingChannel::UpdatePlayTime(CAEStreamingChannel *this)

{
  ulong uVar1;
  uint64 uVar2;
  ulong uVar3;
  OALSource *pOVar4;
  int local_24;
  
                    /* Unresolved local var: DWORD bufferPos@[???]
                       Unresolved local var: float lastWrittenMs@[???]
                       Unresolved local var: float readBufSizeMs@[???]
                       Unresolved local var: float streamTime@[???]
                       Unresolved local var: float lastWrittenPos@[???]
                       Unresolved local var: float bufStartTime@[???]
                       Unresolved local var: float bufCurTime@[???]
                       Unresolved local var: char playSlot@[???]
                       Unresolved local var: char lastSlot@[???] */
  uVar1 = (ulong)this->m_trackStatus;
  if ((this->m_trackStatus | 2U) == 0xffffffff) {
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
  else {
    this->m_lPlayTime = uVar1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585998` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x585998` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x585998` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x58599c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x4d100, 4), (const, 0x2, 4)` | Bitwise OR |
| 4 | `0x5859a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x5859a4` | **CBRANCH** | `` | `(ram, 0x585a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5859a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5859a8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5859a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5859b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5859b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 11 | `0x5859b4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5859b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5859b4` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 14 | `0x5859b8` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique...` | Direct function call |
| 15 | `0x5859b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5859c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5859c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5859c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5859c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5859c4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5859c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5859d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4)` | Integer addition |
| 23 | `0x5859d4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5859d4` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x85000, 8), (const, 0x1f4, 8)` | Integer multiplication |
| 25 | `0x5859d8` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x5859d8` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5859d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5859d8` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Unsigned integer division |
| 29 | `0x5859d8` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5859e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8)` | Store value to memory address |
| 31 | `0x5859e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24068, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5859e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320e70, 8)` | Direct function call |
| 33 | `0x5859f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 34 | `0x5859f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24080, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5859f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x5859f4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24068, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5859f8` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 38 | `0x5859f8` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 39 | `0x5859f8` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 40 | `0x5859fc` | **BRANCH** | `` | `(ram, 0x585a0c, 1)` | Unconditional jump to target address |
| 41 | `0x585a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x585a08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24068, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x585a0c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x585a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 94 | 167 | 73 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 81 | 167 | 86 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 84 | 167 | 83 |
| uVar1 | (register, 0x4000, 8) | ? | — | 137 | 202 | 65 |
| uVar1 | (register, 0x4000, 8) | ? | — | 115 | 202 | 87 |
| uVar1 | (register, 0x4000, 8) | ? | — | 30 | 202 | 172 |
| uVar2 | (register, 0x4000, 8) | ? | — | 96 | 106 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 243 | 243 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 74 | 243 | 169 |
| uVar3 | (register, 0x4050, 8) | ? | — | 68 | 84 | 16 |
| pOVar4 | (register, 0x40a0, 8) | ? | — | 46 | 265 | 219 |
| this | (register, 0x4000, 8) | ? | — | 259 | 271 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar1 | ulong | (register, 0x4000, 8) |
| uVar2 | typedef uint64 qword | (register, 0x4000, 8) |
| this | CAEStreamingChannel * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x5859d8 | STORE@0x5859e0 |
| uVar1 | (register, 0x4000, 8) | 0x585a0c | RETURN@0x585a18 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58597c | — |
| block_1 | BlockNode | B1 | 0x585a00 | — |
| block_2 | BlockNode | B2 | 0x5859a8 | — |
| block_3 | BlockNode | B3 | 0x5859d8 | — |
| block_4 | BlockNode | B4 | 0x5859d8 | — |
| block_5 | BlockNode | B5 | 0x585a0c | — |
| stmt_0 | StmtNode | load | 0x585998 | 0 |
| expr_1 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585998 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x4d100, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x585998 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58599c | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x4d100, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5859a0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5859a4 | 5 |
| expr_11 | ExprNode | None (ram, 0x585a00, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5859a8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5859a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5859a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5859b0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5859b4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5859b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5859b4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5859b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x5859b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x5859b8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | load | 0x5859c0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5859c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5859c4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5859c4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5859c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5859c4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5859d0 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5859d4 | 23 |
| expr_47 | ExprNode | (unique, 0x85000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5859d4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x85000, 8), (const, 0x1f4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5859d8 | 25 |
| expr_51 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5859d8 | 26 |
| expr_53 | ExprNode | (unique, 0x83000, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5859d8 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5859d8 | 28 |
| expr_57 | ExprNode | (unique, 0x82f00, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5859d8 | 29 |
| expr_59 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5859e0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5859e0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24068, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5859e4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x320e70, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5859f0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5859f0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24080, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5859f4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5859f4 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5859f8 | 37 |
| expr_75 | ExprNode | (unique, 0x8c00, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5859f8 | 38 |
| expr_77 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5859f8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x2be00, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5859fc | 40 |
| expr_81 | ExprNode | None (ram, 0x585a0c, 1) | — | — |
| stmt_82 | StmtNode | store | 0x585a08 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x585a08 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24068, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x585a0c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | return | 0x585a18 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585998 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x585998 | (register, 0x4000, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4000, 8) | (unique, 0x4d100, 4) | inferred |
| 2 | 0x585998 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 3 | 0x58599c | (unique, 0x59b00, 4) = int_or((unique, 0x4d100, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x4d100, 4), (const, 0x2, 4) | inferred |
| 4 | 0x5859a0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x5859a4 | if ((register, 0x108, 1)) goto (ram, 0x585a00, 1) |  | (ram, 0x585a00, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5859a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5859a8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5859a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5859b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 10 | 0x5859b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 11 | 0x5859b4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5859b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0xc, 8) | inferred |
| 13 | 0x5859b4 | (unique, 0x1000009b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc000, 8) | inferred |
| 14 | 0x5859b8 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0x23700, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (uniq... | inferred |
| 15 | 0x5859b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x5859c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5859c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 18 | 0x5859c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5859c4 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x5859c4 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5859c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x28, 8) | inferred |
| 22 | 0x5859d0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffdc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffdc, 4) | exact |
| 23 | 0x5859d4 | (unique, 0x85000, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x85000, 8) | (unique, 0x23d00, 4) | inferred |
| 24 | 0x5859d4 | (register, 0x4040, 8) = int_mult((unique, 0x85000, 8), (const, 0x1f4, 8)) | (register, 0x4040, 8) | (unique, 0x85000, 8), (const, 0x1f4, 8) | inferred |
| 25 | 0x5859d8 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x5859d8 | (unique, 0x83000, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5859d8 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 28 | 0x5859d8 | (unique, 0x82f00, 8) = int_div((register, 0x4040, 8), (register, 0x4050, 8)) | (unique, 0x82f00, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 29 | 0x5859d8 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 30 | 0x5859e0 | *((unique, 0xe300, 8)) = (unique, 0x82f00, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x82f00, 8) | exact |
| 31 | 0x5859e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24068, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24068, 8) | inferred |
| 32 | 0x5859e4 | (register, 0x4000, 8) = (ram, 0x320e70, 8)() | (register, 0x4000, 8) | (ram, 0x320e70, 8) | inferred |
| 33 | 0x5859f0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 34 | 0x5859f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24080, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24080, 8) | inferred |
| 35 | 0x5859f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x5859f4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24068, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24068, 8) | inferred |
| 37 | 0x5859f8 | (unique, 0x8c00, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 38 | 0x5859f8 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 39 | 0x5859f8 | (register, 0x4000, 8) = int_and((register, 0x4040, 8), (unique, 0x2be00, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x2be00, 8) | inferred |
| 40 | 0x5859fc | branch((ram, 0x585a0c, 1)) |  | (ram, 0x585a0c, 1) | inferred |
| 41 | 0x585a08 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 42 | 0x585a08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24068, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24068, 8) | inferred |
| 43 | 0x585a0c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x585a18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x58597c\n0x5859a4"]
    BB1["Block 1\n0x585a00\n0x585a08"]
    BB2["Block 2\n0x5859a8\n0x5859d8"]
    BB3["Block 3\n0x5859d8\n0x5859d8"]
    BB4["Block 4\n0x5859d8\n0x5859fc"]
    BB5["Block 5\n0x585a0c\n0x585a18"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58597c | 0x5859a4 | 0 | 2 |
| 1 | 0x585a00 | 0x585a08 | 1 | 1 |
| 2 | 0x5859a8 | 0x5859d8 | 1 | 2 |
| 3 | 0x5859d8 | 0x5859d8 | 1 | 1 |
| 4 | 0x5859d8 | 0x5859fc | 2 | 1 |
| 5 | 0x585a0c | 0x585a18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x58597c\n0x5859a7"]
    BB1["Block 1\n0x5859a8\n0x5859ff"]
    BB2["Block 2\n0x585a00\n0x585a0b"]
    BB3["Block 3\n0x585a0c\n0x585a1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58597c | 0x5859a7 | 11 |
| 1 | 0x5859a8 | 0x5859ff | 22 |
| 2 | 0x585a00 | 0x585a0b | 3 |
| 3 | 0x585a0c | 0x585a1b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UpdatePlayTime["UpdatePlayTime"]
    UpdatePlayTime_caller["UpdatePlayTime"]
    UpdatePlayTime_caller --> UpdatePlayTime
    alGetSourcei_callee["alGetSourcei"]
    UpdatePlayTime -->|"call"| alGetSourcei_callee
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    UpdatePlayTime -->|"call"| GetCurrentTimeInMilliseconds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdatePlayTime` | `CAEStreamingChannel` | `0x31b0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetSourcei` | `—` | `0x320e40` | `0x5859b8` | No | Yes | alGetSourcei |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x320e70` | `0x5859e4` | No | Yes | GetCurrentTimeInMilliseconds |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e918` | — | — | DATA | No | Yes |
| `0x31b0dc` | CAEStreamingChannel::UpdatePlayTime | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876e68` | — | — | INDIRECTION | No | Yes |
| `0x8c9628` | — | — | DATA | No | Yes |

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
