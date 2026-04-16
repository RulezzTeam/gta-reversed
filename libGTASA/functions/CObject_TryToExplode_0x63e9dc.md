# Function: `TryToExplode`

> **Qualified Name:** `CObject::TryToExplode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63e9dc` |
| **Signature** | `bool8 TryToExplode(CObject * this)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x63e9dc` .. `0x63ea23` |

## Function Metadata

**Comment:**

Object.cpp:1868
DWARF DIE: bac480
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 TryToExplode(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63e9dc
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: bool8 TryToExplode(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Explode @ 0x63ea24 | CObject
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:1868
   DWARF DIE: bac480
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 TryToExplode(CObject * this) */

bool8 __thiscall CObject::TryToExplode(CObject *this)

{
  if (this->m_pObjectInfo->m_causesExplosion == '\0') {
    return '\0';
  }
  if (((uint)this->m_nObjectFlags >> 6 & 1) == 0) {
    this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags | 0x40);
    Explode(this);
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63e9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63e9e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2 | `0x63e9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x63e9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63e9e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x63e9e8` | **CBRANCH** | `` | `(ram, 0x63ea14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x63e9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x63e9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63e9f0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000002a, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x63e9f0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x63e9f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x63e9f0` | **CBRANCH** | `` | `(ram, 0x63ea1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63e9f0` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x63e9fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x1000002e, 4), (const, 0x40, 4)` | Bitwise OR |
| 14 | `0x63e9fc` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x63ea00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000032, 4)` | Store value to memory address |
| 16 | `0x63ea00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63ea00` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 18 | `0x63ea04` | **CALL** | `` | `(ram, 0x63ea24, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x63ea10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x63ea10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x63ea18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x63ea18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x63ea20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x63ea20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 79 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63e9dc | — |
| block_1 | BlockNode | B1 | 0x63ea14 | — |
| block_2 | BlockNode | B2 | 0x63e9ec | — |
| block_3 | BlockNode | B3 | 0x63ea1c | — |
| block_4 | BlockNode | B4 | 0x63e9f4 | — |
| stmt_0 | StmtNode | assignment | 0x63e9dc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63e9e0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63e9e4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63e9e4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63e9e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x63e9e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x63ea14, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x63e9ec | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63e9ec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63e9f0 | 8 |
| expr_17 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000002a, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63e9f0 | 9 |
| expr_19 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x63e9f0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x63e9f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x63ea1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63e9f0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x63e9fc | 13 |
| expr_27 | ExprNode | (unique, 0x59b00, 4) (unique, 0x1000002e, 4), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x63e9fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000002e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | store | 0x63ea00 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000032, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x63ea00 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63ea00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 4) (unique, 0x59b00, 4) | — | — |
| stmt_36 | StmtNode | call | 0x63ea04 | 18 |
| expr_37 | ExprNode | None (ram, 0x63ea24, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x63ea10 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ea10 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | return | 0x63ea18 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x63ea18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x63ea20 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ea20 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63e9dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 1 | 0x63e9e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 2 | 0x63e9e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x63e9e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x63e9e8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x63e9e8 | if ((unique, 0x31500, 1)) goto (ram, 0x63ea14, 1) |  | (ram, 0x63ea14, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x63e9ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x63e9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 8 | 0x63e9f0 | (unique, 0x30900, 4) = int_right((unique, 0x1000002a, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x1000002a, 4), (const, 0x6, 4) | inferred |
| 9 | 0x63e9f0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 10 | 0x63e9f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x63e9f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63ea1c, 1) |  | (ram, 0x63ea1c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x63e9f0 | (unique, 0x1000002a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000002a, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x63e9fc | (unique, 0x59b00, 4) = int_or((unique, 0x1000002e, 4), (const, 0x40, 4)) | (unique, 0x59b00, 4) | (unique, 0x1000002e, 4), (const, 0x40, 4) | inferred |
| 14 | 0x63e9fc | (unique, 0x1000002e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000002e, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x63ea00 | *((unique, 0xc000, 8)) = (unique, 0x10000032, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000032, 4) | exact |
| 16 | 0x63ea00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 17 | 0x63ea00 | (unique, 0x10000032, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000032, 4) | (unique, 0x59b00, 4) | inferred |
| 18 | 0x63ea04 | (ram, 0x63ea24, 8)((register, 0x4000, 8)) |  | (ram, 0x63ea24, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x63ea10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x63ea10 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x63ea18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x63ea18 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x63ea20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x63ea20 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63e9dc\n0x63e9e8"]
    BB1["Block 1\n0x63ea14\n0x63ea18"]
    BB2["Block 2\n0x63e9ec\n0x63e9f0"]
    BB3["Block 3\n0x63ea1c\n0x63ea20"]
    BB4["Block 4\n0x63e9f4\n0x63ea10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63e9dc | 0x63e9e8 | 0 | 2 |
| 1 | 0x63ea14 | 0x63ea18 | 1 | 0 |
| 2 | 0x63e9ec | 0x63e9f0 | 1 | 2 |
| 3 | 0x63ea1c | 0x63ea20 | 1 | 0 |
| 4 | 0x63e9f4 | 0x63ea10 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63e9dc\n0x63e9eb"]
    BB1["Block 1\n0x63e9ec\n0x63e9f3"]
    BB2["Block 2\n0x63e9f4\n0x63ea13"]
    BB3["Block 3\n0x63ea14\n0x63ea1b"]
    BB4["Block 4\n0x63ea1c\n0x63ea23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63e9dc | 0x63e9eb | 4 |
| 1 | 0x63e9ec | 0x63e9f3 | 2 |
| 2 | 0x63e9f4 | 0x63ea13 | 8 |
| 3 | 0x63ea14 | 0x63ea1b | 2 |
| 4 | 0x63ea1c | 0x63ea23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x63ea24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToExplode["TryToExplode"]
    TryToExplode_caller["TryToExplode"]
    TryToExplode_caller --> TryToExplode
    Explode_callee["Explode"]
    TryToExplode -->|"call"| Explode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TryToExplode` | `CObject` | `0x320a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Explode` | `CObject` | `0x63ea24` | `0x63ea04` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415f0` | — | — | DATA | No | Yes |
| `0x320a8c` | CObject::TryToExplode | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae00` | — | — | INDIRECTION | No | Yes |
| `0x8da2e0` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
