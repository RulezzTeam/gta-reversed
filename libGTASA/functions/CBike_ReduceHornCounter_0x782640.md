# Function: `ReduceHornCounter`

> **Qualified Name:** `CBike::ReduceHornCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782640` |
| **Signature** | `void ReduceHornCounter(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x782640` .. `0x782653` |

## Function Metadata

**Comment:**

Bike.cpp:1503
DWARF DIE: 10f2bce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReduceHornCounter(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x782640
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ReduceHornCounter(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:1503
   DWARF DIE: 10f2bce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReduceHornCounter(CBike * this) */

void __thiscall CBike::ReduceHornCounter(CBike *this)

{
  UInt32 UVar1;
  
  UVar1 = (this->super_CVehicle).m_cHorn;
  if (UVar1 != 0) {
    (this->super_CVehicle).m_cHorn = UVar1 - 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x782640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x782640` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x782640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000005, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x782644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x782644` | **CBRANCH** | `` | `(ram, 0x782650, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x782648` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x78264c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 7 | `0x78264c` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78264c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000015, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x782650` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 5 | 4 |
| this | (register, 0x4000, 8) | ? | — | 21 | 23 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x782640 | — |
| block_1 | BlockNode | B1 | 0x782648 | — |
| block_2 | BlockNode | B2 | 0x782650 | — |
| stmt_0 | StmtNode | load | 0x782640 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x782640 | 1 |
| expr_3 | ExprNode | (unique, 0x10000005, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x782640 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000005, 8), (const, 0x6a4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x782644 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x782644 | 4 |
| expr_9 | ExprNode | None (ram, 0x782650, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x782648 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | store | 0x78264c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78264c | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78264c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000015, 8), (const, 0x6a4, 8) | — | — |
| stmt_18 | StmtNode | return | 0x782650 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x782640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x782640 | (unique, 0x10000005, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000005, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x782640 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000005, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000005, 8), (const, 0x6a4, 8) | inferred |
| 3 | 0x782644 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x782644 | if ((unique, 0x31500, 1)) goto (ram, 0x782650, 1) |  | (ram, 0x782650, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x782648 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 6 | 0x78264c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 7 | 0x78264c | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78264c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000015, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000015, 8), (const, 0x6a4, 8) | inferred |
| 9 | 0x782650 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x782640\n0x782644"]
    BB1["Block 1\n0x782648\n0x78264c"]
    BB2["Block 2\n0x782650\n0x782650"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782640 | 0x782644 | 0 | 2 |
| 1 | 0x782648 | 0x78264c | 1 | 1 |
| 2 | 0x782650 | 0x782650 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x782640\n0x782647"]
    BB1["Block 1\n0x782648\n0x78264f"]
    BB2["Block 2\n0x782650\n0x782653"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x782640 | 0x782647 | 2 |
| 1 | 0x782648 | 0x78264f | 2 |
| 2 | 0x782650 | 0x782653 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceHornCounter["ReduceHornCounter"]
    ReduceHornCounter_caller["ReduceHornCounter"]
    ReduceHornCounter_caller --> ReduceHornCounter
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceHornCounter` | `CBike` | `0x32f600` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948bb0` | — | — | DATA | No | Yes |
| `0x32f60c` | CBike::ReduceHornCounter | CBike | COMPUTED_CALL | Yes | Yes |
| `0x884c90` | — | — | INDIRECTION | No | Yes |
| `0x903988` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
