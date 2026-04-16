# Function: `SetCursor`

> **Qualified Name:** `CAEMP3Decoder::SetCursor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x439554` |
| **Signature** | `void SetCursor(CAEMP3Decoder * this, ulong ms)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x439554` .. `0x4395c3` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:251
DWARF DIE: 25e7f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetCursor(CAEMP3Decoder * this, ulong ms)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x439554
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: void SetCursor(CAEMP3Decoder * this, ulong ms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_feedseek @ 0x31f720 | (global)
 * CALLEE: Seek @ 0x32aa90 | CAEDataStream
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: ulong | ulong
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 */

/* AEMP3Decoder.cpp:251
   DWARF DIE: 25e7f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetCursor(CAEMP3Decoder * this, ulong ms) */

void __thiscall CAEMP3Decoder::SetCursor(CAEMP3Decoder *this,ulong ms)

{
  off_t oVar1;
  off_t local_18;
  
                    /* Unresolved local var: off_t fileOff@[???]
                       Unresolved local var: off_t sampleOffset@[???] */
  if (this->m_bInitialised != false) {
    local_18 = 0;
    oVar1 = mpg123_feedseek(this->mh,((this->mi).rate * ms) / 1000,0,&local_18);
    if (-1 < oVar1) {
      CAEDataStream::Seek(this->m_pStream,local_18,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x439564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x439564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x439568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x439568` | **CBRANCH** | `` | `(ram, 0x4395b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x43956c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x43956c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43956c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x439574` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x43957c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x43957c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x439580` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer multiplication |
| 11 | `0x439594` | **INT_DIV** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3e8, 8)` | Unsigned integer division |
| 12 | `0x439598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4395a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 14 | `0x4395a0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4395a4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 16 | `0x4395a4` | **CBRANCH** | `` | `(ram, 0x4395b8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4395a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4395a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4395b4` | **CALL** | `` | `(ram, 0x32aa90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffe8...` | Direct function call |
| 20 | `0x4395b4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4395c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| oVar1 | (register, 0x4000, 8) | ? | — | 53 | 56 | 3 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 27 | 140 | 113 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 66 | 141 | 75 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 141 | 141 | 0 |
| ms | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | 151 | 156 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ms | ulong | 1 |
| this | CAEMP3Decoder * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x439554 | — |
| block_1 | BlockNode | B1 | 0x43956c | — |
| block_2 | BlockNode | B2 | 0x4395a8 | — |
| block_3 | BlockNode | B3 | 0x4395b8 | — |
| stmt_0 | StmtNode | load | 0x439564 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x439564 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x439568 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x439568 | 3 |
| expr_7 | ExprNode | None (ram, 0x4395b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x43956c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43956c | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43956c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x439574 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x43957c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43957c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x439580 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x439594 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x439598 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4395a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31f720, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4395a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4395a4 | 15 |
| expr_31 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4395a4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4395b8, 1), (unique, 0x30800, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4395a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4395a8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4395b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x32aa90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffe8, 8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4395b4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | return | 0x4395c0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x439564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x439564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x439568 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x439568 | if ((unique, 0x31500, 1)) goto (ram, 0x4395b8, 1) |  | (ram, 0x4395b8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x43956c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x43956c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x43956c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 7 | 0x439574 | (stack, 0xffffffffffffffe8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x43957c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x43957c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x439580 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x439594 | (register, 0x4008, 8) = int_div((register, 0x4040, 8), (const, 0x3e8, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3e8, 8) | inferred |
| 12 | 0x439598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 13 | 0x4395a0 | (register, 0x4000, 8) = (ram, 0x31f720, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31f720, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 14 | 0x4395a0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x35, 4) | inferred |
| 15 | 0x4395a4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4395a4 | if ((unique, 0x30800, 1)) goto (ram, 0x4395b8, 1) |  | (ram, 0x4395b8, 1), (unique, 0x30800, 1) | inferred |
| 17 | 0x4395a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4395a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x4395b4 | (ram, 0x32aa90, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffe8, 8), (const, 0x0, 4)) |  | (ram, 0x32aa90, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 20 | 0x4395b4 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x42, 4) | inferred |
| 21 | 0x4395c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x439554\n0x439568"]
    BB1["Block 1\n0x43956c\n0x4395a4"]
    BB2["Block 2\n0x4395a8\n0x4395b4"]
    BB3["Block 3\n0x4395b8\n0x4395c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x439554 | 0x439568 | 0 | 2 |
| 1 | 0x43956c | 0x4395a4 | 1 | 2 |
| 2 | 0x4395a8 | 0x4395b4 | 1 | 1 |
| 3 | 0x4395b8 | 0x4395c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x439554\n0x43956b"]
    BB1["Block 1\n0x43956c\n0x4395a7"]
    BB2["Block 2\n0x4395a8\n0x4395b7"]
    BB3["Block 3\n0x4395b8\n0x4395c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x439554 | 0x43956b | 6 |
| 1 | 0x43956c | 0x4395a7 | 15 |
| 2 | 0x4395a8 | 0x4395b7 | 4 |
| 3 | 0x4395b8 | 0x4395c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ms | ulong |
| parameter | this | CAEMP3Decoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f720, 8) |
| call_arg | callee: (ram, 0x32aa90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCursor["SetCursor"]
    mpg123_feedseek_callee["mpg123_feedseek"]
    SetCursor -->|"call"| mpg123_feedseek_callee
    Seek_callee["Seek"]
    SetCursor -->|"call"| Seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_feedseek` | `—` | `0x31f720` | `0x4395a0` | No | Yes | mpg123_feedseek |
| `Seek` | `CAEDataStream` | `0x32aa90` | `0x4395b4` | No | Yes | Seek |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df68` | — | — | INDIRECTION | No | Yes |
| `0x8a4f70` | — | — | DATA | No | Yes |
| `0x924e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEMP3Decoder::SetCursor | CAEMP3Decoder | WRITE | Yes | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
