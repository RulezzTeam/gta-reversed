# Function: `SetFrequency`

> **Qualified Name:** `CAEAudioChannel::SetFrequency`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c17c` |
| **Signature** | `void SetFrequency(CAEAudioChannel * this, UInt32 frequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x56c17c` .. `0x56c1e7` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:434
DWARF DIE: 8697f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetFrequency(CAEAudioChannel * this, UInt32 frequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c17c
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetFrequency(CAEAudioChannel * this, UInt32 frequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcef @ 0x328bc0 | (global)
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: OALSource * | OALSource
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:434
   DWARF DIE: 8697f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetFrequency(CAEAudioChannel * this, UInt32 frequency) */

void __thiscall CAEAudioChannel::SetFrequency(CAEAudioChannel *this,UInt32 frequency)

{
  OALSource *this_00;
  float fVar1;
  
  if (this->m_frequency != frequency) {
    this_00 = this->oalSource;
    this->m_frequency = frequency;
    if (this_00 != (OALSource *)0x0) {
                    /* Begin: inline void SetPitch(OALSource * this, float pitch) */
      fVar1 = (float)NEON_ucvtf(this->m_originalFrequency);
      OALSource::ObtainSource(this_00);
      alSourcef(*(ALuint *)&(this_00->super_OALBase).field_0xc,0x1003,(float)frequency / fVar1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56c18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56c190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 3 | `0x56c194` | **CBRANCH** | `` | `(ram, 0x56c1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56c198` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x56c198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56c19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 7 | `0x56c19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56c1a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x56c1a0` | **CBRANCH** | `` | `(ram, 0x56c1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56c1a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x56c1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56c1a8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x56c1a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 14 | `0x56c1b0` | **CALLOTHER** | `(unique, 0x10000050, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x56c1b0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| 16 | `0x56c1b4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 17 | `0x56c1b8` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x4098, 8)` | Direct function call |
| 18 | `0x56c1bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 19 | `0x56c1bc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56c1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56c1bc` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 22 | `0x56c1d4` | **CALL** | `` | `(ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (regist...` | Direct function call |
| 23 | `0x56c1d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x56c1e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 199 | 202 | 3 |
| this_00 | (register, 0x4098, 8) | ? | — | 31 | 203 | 172 |
| fVar1 | (register, 0x5000, 4) | ? | — | 50 | 206 | 156 |
| frequency | (register, 0x4008, 4) | ? | — | 24 | 42 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |
| frequency | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c17c | — |
| block_1 | BlockNode | B1 | 0x56c198 | — |
| block_2 | BlockNode | B2 | 0x56c1d8 | — |
| block_3 | BlockNode | B3 | 0x56c1a4 | — |
| stmt_0 | StmtNode | load | 0x56c18c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56c18c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c190 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56c194 | 3 |
| expr_7 | ExprNode | None (ram, 0x56c1d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56c198 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c198 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x56c19c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c19c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c1a0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56c1a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x56c1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56c1a4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56c1a4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c1a8 | 12 |
| expr_25 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c1a8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56c1b0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c1b0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x10000050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c1b4 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | call | 0x56c1b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x322920, 8), (register, 0x4098, 8) | — | — |
| stmt_36 | StmtNode | load | 0x56c1bc | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c1bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000038, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c1bc | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c1bc | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56c1d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (register,... | — | — |
| stmt_46 | StmtNode | return | 0x56c1d4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | return | 0x56c1e4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c18c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56c18c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x56c190 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x56c194 | if ((register, 0x108, 1)) goto (ram, 0x56c1d8, 1) |  | (ram, 0x56c1d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x56c198 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x56c198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x56c19c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 7 | 0x56c19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x56c1a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56c1a0 | if ((unique, 0x31600, 1)) goto (ram, 0x56c1d8, 1) |  | (ram, 0x56c1d8, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56c1a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x56c1a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 12 | 0x56c1a8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x2b9700, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x56c1a8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 14 | 0x56c1b0 | (unique, 0x10000050, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000050, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x56c1b0 | (register, 0x5000, 4) = cast((unique, 0x10000050, 4)) | (register, 0x5000, 4) | (unique, 0x10000050, 4) | inferred |
| 16 | 0x56c1b4 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x56c1b8 | (ram, 0x322920, 8)((register, 0x4098, 8)) |  | (ram, 0x322920, 8), (register, 0x4098, 8) | inferred |
| 18 | 0x56c1bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 19 | 0x56c1bc | (unique, 0x10000038, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56c1bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0xc, 8) | inferred |
| 21 | 0x56c1bc | (unique, 0x10000054, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8) | inferred |
| 22 | 0x56c1d4 | (ram, 0x328bc0, 8)((unique, 0x48f00, 4), (const, 0x1003, 4), (register, 0x5100, 4)) |  | (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (regi... | inferred |
| 23 | 0x56c1d4 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x56c1e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56c17c\n0x56c194"]
    BB1["Block 1\n0x56c198\n0x56c1a0"]
    BB2["Block 2\n0x56c1d8\n0x56c1e4"]
    BB3["Block 3\n0x56c1a4\n0x56c1d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c17c | 0x56c194 | 0 | 2 |
| 1 | 0x56c198 | 0x56c1a0 | 1 | 2 |
| 2 | 0x56c1d8 | 0x56c1e4 | 2 | 0 |
| 3 | 0x56c1a4 | 0x56c1d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56c17c\n0x56c197"]
    BB1["Block 1\n0x56c198\n0x56c1a3"]
    BB2["Block 2\n0x56c1a4\n0x56c1d7"]
    BB3["Block 3\n0x56c1d8\n0x56c1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c17c | 0x56c197 | 7 |
| 1 | 0x56c198 | 0x56c1a3 | 3 |
| 2 | 0x56c1a4 | 0x56c1d7 | 13 |
| 3 | 0x56c1d8 | 0x56c1e7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |
| parameter | frequency | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x328bc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrequency["SetFrequency"]
    SetFrequency_caller["SetFrequency"]
    SetFrequency_caller --> SetFrequency
    None_callee[""]
    SetFrequency -->|"call"| None_callee
    ObtainSource_callee["ObtainSource"]
    SetFrequency -->|"call"| ObtainSource_callee
    alSourcef_callee["alSourcef"]
    SetFrequency -->|"call"| alSourcef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrequency` | `CAEAudioChannel` | `0x325cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x56c1b0` | No | No |  |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56c1b8` | No | Yes | ObtainSource |
| `alSourcef` | `—` | `0x328bc0` | `0x56c1d4` | No | Yes | alSourcef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f28` | — | — | DATA | No | Yes |
| `0x325cfc` | CAEAudioChannel::SetFrequency | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876290` | — | — | INDIRECTION | No | Yes |
| `0x8c6780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioChannel::SetFrequency | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
