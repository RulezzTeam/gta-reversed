# Function: `FindMaxNumStoredCarsForGarage`

> **Qualified Name:** `CGarage::FindMaxNumStoredCarsForGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8280` |
| **Signature** | `Int32 FindMaxNumStoredCarsForGarage(CGarage * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4d8280` .. `0x4d8297` |

## Function Metadata

**Comment:**

garages.cpp:5343
DWARF DIE: 588381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindMaxNumStoredCarsForGarage(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8280
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: Int32 FindMaxNumStoredCarsForGarage(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGarage * | CGarage
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5343
   DWARF DIE: 588381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindMaxNumStoredCarsForGarage(CGarage * this) */

Int32 __thiscall CGarage::FindMaxNumStoredCarsForGarage(CGarage *this)

{
  Int32 IVar1;
  
  IVar1 = 2;
  if (this->Type != '\x10') {
    IVar1 = 4;
  }
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4d8280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d8288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4d8290` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d8290` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4d8290` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d8290` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 7 | `0x4d8294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x4d8294` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| IVar1 | (unique, 0x3b200, 4) | ? | — | 21 | 22 | 1 |
| IVar1 | (register, 0x4040, 4) | ? | — | 21 | 26 | 5 |
| IVar1 | (register, 0x4048, 4) | ? | — | 21 | 27 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x3b200, 4) | 0x4d8290 | COPY@0x4d8294 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8280 | — |
| block_1 | BlockNode | B1 | 0x4d8290 | — |
| block_2 | BlockNode | B2 | 0x4d8290 | — |
| stmt_0 | StmtNode | load | 0x4d8280 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8280 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8288 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4d8290 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8290 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8290 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8290 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4d8294 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8294 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4d8280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 2 | 0x4d8288 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 3 | 0x4d8290 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4d8290 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 5 | 0x4d8290 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 6 | 0x4d8290 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 7 | 0x4d8294 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4d8294 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8280\n0x4d8290"]
    BB1["Block 1\n0x4d8290\n0x4d8290"]
    BB2["Block 2\n0x4d8290\n0x4d8294"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8280 | 0x4d8290 | 0 | 2 |
| 1 | 0x4d8290 | 0x4d8290 | 1 | 1 |
| 2 | 0x4d8290 | 0x4d8294 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8280\n0x4d8297"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8280 | 0x4d8297 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fb8` | — | — | INDIRECTION | No | Yes |
| `0x8b5f70` | — | — | DATA | No | Yes |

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

