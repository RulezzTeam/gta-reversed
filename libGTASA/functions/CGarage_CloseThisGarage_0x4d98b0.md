# Function: `CloseThisGarage`

> **Qualified Name:** `CGarage::CloseThisGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d98b0` |
| **Signature** | `void CloseThisGarage(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4d98b0` .. `0x4d98cb` |

## Function Metadata

**Comment:**

garages.cpp:3982
DWARF DIE: 5893af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CloseThisGarage(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d98b0
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void CloseThisGarage(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3982
   DWARF DIE: 5893af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CloseThisGarage(CGarage * this) */

void __thiscall CGarage::CloseThisGarage(CGarage *this)

{
  if ((this->State | 2) == 3) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
    this->State = '\x02';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d98b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d98b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d98b4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 3 | `0x4d98b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 4 | `0x4d98bc` | **CBRANCH** | `` | `(ram, 0x4d98c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4d98c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 6 | `0x4d98c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d98c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d98b0 | — |
| block_1 | BlockNode | B1 | 0x4d98c0 | — |
| block_2 | BlockNode | B2 | 0x4d98c8 | — |
| stmt_0 | StmtNode | load | 0x4d98b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d98b0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d98b4 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d98b8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4d98bc | 4 |
| expr_9 | ExprNode | None (ram, 0x4d98c8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4d98c4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d98c4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4d98c8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d98b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d98b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 2 | 0x4d98b4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x4d98b8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x3, 1) | inferred |
| 4 | 0x4d98bc | if ((register, 0x108, 1)) goto (ram, 0x4d98c8, 1) |  | (ram, 0x4d98c8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4d98c4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 6 | 0x4d98c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 7 | 0x4d98c8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98b0\n0x4d98bc"]
    BB1["Block 1\n0x4d98c0\n0x4d98c4"]
    BB2["Block 2\n0x4d98c8\n0x4d98c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d98b0 | 0x4d98bc | 0 | 2 |
| 1 | 0x4d98c0 | 0x4d98c4 | 1 | 1 |
| 2 | 0x4d98c8 | 0x4d98c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98b0\n0x4d98bf"]
    BB1["Block 1\n0x4d98c0\n0x4d98c7"]
    BB2["Block 2\n0x4d98c8\n0x4d98cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d98b0 | 0x4d98bf | 4 |
| 1 | 0x4d98c0 | 0x4d98c7 | 2 |
| 2 | 0x4d98c8 | 0x4d98cb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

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
    CloseThisGarage["CloseThisGarage"]
    CloseThisGarage_caller["CloseThisGarage"]
    CloseThisGarage_caller --> CloseThisGarage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseThisGarage` | `CGarage` | `0x32fff0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490a8` | — | — | DATA | No | Yes |
| `0x32fffc` | CGarage::CloseThisGarage | CGarage | COMPUTED_CALL | Yes | Yes |
| `0x872080` | — | — | INDIRECTION | No | Yes |
| `0x8b62a8` | — | — | DATA | No | Yes |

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

