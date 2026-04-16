# Function: `OpenThisGarage`

> **Qualified Name:** `CGarage::OpenThisGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9884` |
| **Signature** | `void OpenThisGarage(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x4d9884` .. `0x4d98af` |

## Function Metadata

**Comment:**

garages.cpp:3966
DWARF DIE: 589364
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void OpenThisGarage(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9884
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void OpenThisGarage(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3966
   DWARF DIE: 589364
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void OpenThisGarage(CGarage * this) */

void __thiscall CGarage::OpenThisGarage(CGarage *this)

{
  if ((this->State < 6) && ((1 << (ulong)(this->State & 0x1f) & 0x25U) != 0)) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
    this->State = '\x03';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d9884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d988c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 3 | `0x4d988c` | **CBRANCH** | `` | `(ram, 0x4d98ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d9894` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5 | `0x4d9894` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4d9894` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 7 | `0x4d9894` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d989c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x25, 4)` | Bitwise AND |
| 9 | `0x4d98a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4d98a0` | **CBRANCH** | `` | `(ram, 0x4d98ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d98a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 12 | `0x4d98a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d98ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9884 | — |
| block_1 | BlockNode | B1 | 0x4d9890 | — |
| block_2 | BlockNode | B2 | 0x4d98a4 | — |
| block_3 | BlockNode | B3 | 0x4d98ac | — |
| stmt_0 | StmtNode | load | 0x4d9884 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d9884 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d988c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4d988c | 3 |
| expr_7 | ExprNode | None (ram, 0x4d98ac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9894 | 4 |
| expr_9 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9894 | 5 |
| expr_11 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d9894 | 6 |
| expr_13 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d9894 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d989c | 8 |
| expr_17 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d98a0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4d98a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d98ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x4d98a8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d98a8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4d98ac | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d9884 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 2 | 0x4d988c | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 3 | 0x4d988c | if ((unique, 0x1d00, 1)) goto (ram, 0x4d98ac, 1) |  | (ram, 0x4d98ac, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x4d9894 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 5 | 0x4d9894 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 6 | 0x4d9894 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 7 | 0x4d9894 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x4d989c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x25, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x25, 4) | inferred |
| 9 | 0x4d98a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4d98a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d98ac, 1) |  | (ram, 0x4d98ac, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4d98a8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 12 | 0x4d98a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 13 | 0x4d98ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9884\n0x4d988c"]
    BB1["Block 1\n0x4d9890\n0x4d98a0"]
    BB2["Block 2\n0x4d98a4\n0x4d98a8"]
    BB3["Block 3\n0x4d98ac\n0x4d98ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9884 | 0x4d988c | 0 | 2 |
| 1 | 0x4d9890 | 0x4d98a0 | 1 | 2 |
| 2 | 0x4d98a4 | 0x4d98a8 | 1 | 1 |
| 3 | 0x4d98ac | 0x4d98ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9884\n0x4d988f"]
    BB1["Block 1\n0x4d9890\n0x4d98a3"]
    BB2["Block 2\n0x4d98a4\n0x4d98ab"]
    BB3["Block 3\n0x4d98ac\n0x4d98af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9884 | 0x4d988f | 3 |
| 1 | 0x4d9890 | 0x4d98a3 | 5 |
| 2 | 0x4d98a4 | 0x4d98ab | 2 |
| 3 | 0x4d98ac | 0x4d98af | 1 |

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
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenThisGarage["OpenThisGarage"]
    OpenThisGarage_caller["OpenThisGarage"]
    OpenThisGarage_caller --> OpenThisGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenThisGarage` | `CGarage` | `0x32dc60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ee0` | — | — | DATA | No | Yes |
| `0x32dc6c` | CGarage::OpenThisGarage | CGarage | COMPUTED_CALL | Yes | Yes |
| `0x872078` | — | — | INDIRECTION | No | Yes |
| `0x8b6290` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

