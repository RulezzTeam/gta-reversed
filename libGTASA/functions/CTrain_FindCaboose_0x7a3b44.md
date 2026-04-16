# Function: `FindCaboose`

> **Qualified Name:** `CTrain::FindCaboose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b44` |
| **Signature** | `CTrain * FindCaboose(CTrain * pEngine)` |
| **Return Type** | `CTrain *` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7a3b44` .. `0x7a3b57` |

## Function Metadata

**Comment:**

train.cpp:2591
DWARF DIE: 119afe5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3b44
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: CTrain * FindCaboose(CTrain * pEngine)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2591
   DWARF DIE: 119afe5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CTrain * CTrain::FindCaboose(CTrain *pEngine)

{
  CTrain *pCVar1;
  
  do {
                    /* Unresolved local var: CTrain * pTrain@[DW_OP_reg0(x0)] */
    pCVar1 = pEngine;
    pEngine = pCVar1->pLinkedToBackward;
  } while (pEngine != (CTrain *)0x0);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3b44` | **MULTIEQUAL** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x7a3b44` | **COPY** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x7a3b44` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8)` | Direct copy/assignment of a value |
| 3 | `0x7a3b48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7a3b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a3b4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7a3b4c` | **CBRANCH** | `` | `(ram, 0x7a3b44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a3b4c` | **COPY** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a3b50` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x7a3b54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 5 | 15 | 10 |
| pEngine | (unique, 0x10000008, 8) | ? | — | 10 | 13 | 3 |
| pEngine | (unique, 0x10000010, 8) | ? | — | 10 | 14 | 4 |
| pEngine | (unique, 0x10000018, 8) | ? | — | 10 | 15 | 5 |
| pEngine | (register, 0x4000, 8) | ? | — | 14 | 14 | 0 |
| pEngine | (register, 0x4000, 8) | ? | — | 2 | 13 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEngine | CTrain * | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEngine | (unique, 0x10000018, 8) | 0x7a3b44 | COPY@0x7a3b44 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3b44 | — |
| block_1 | BlockNode | B1 | 0x7a3b44 | — |
| block_2 | BlockNode | B2 | 0x7a3b50 | — |
| stmt_0 | StmtNode | assignment | 0x7a3b44 | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a3b44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3b44 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a3b48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3b48 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x798, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3b4c | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7a3b4c | 6 |
| expr_13 | ExprNode | None (ram, 0x7a3b44, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3b4c | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a3b50 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7a3b54 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3b44 | (unique, 0x10000018, 8) = phi((unique, 0x10000008, 8), (unique, 0x10000010, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8), (unique, 0x10000010, 8) | inferred |
| 1 | 0x7a3b44 | (unique, 0x10000010, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7a3b44 | (register, 0x4000, 8) = copy((unique, 0x10000018, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8) | inferred |
| 3 | 0x7a3b48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7a3b48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x798, 8) | inferred |
| 5 | 0x7a3b4c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a3b4c | if ((unique, 0x31400, 1)) goto (ram, 0x7a3b44, 1) |  | (ram, 0x7a3b44, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x7a3b4c | (unique, 0x10000008, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7a3b50 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7a3b54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b44\n0x7a3b44"]
    BB1["Block 1\n0x7a3b44\n0x7a3b4c"]
    BB2["Block 2\n0x7a3b50\n0x7a3b54"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b44 | 0x7a3b44 | 0 | 1 |
| 1 | 0x7a3b44 | 0x7a3b4c | 2 | 2 |
| 2 | 0x7a3b50 | 0x7a3b54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b44\n0x7a3b4f"]
    BB1["Block 1\n0x7a3b50\n0x7a3b57"]
    BB0 -->|"CONDITIONAL JUMP"| BB0
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3b44 | 0x7a3b4f | 3 |
| 1 | 0x7a3b50 | 0x7a3b57 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCaboose["FindCaboose"]
    FindCaboose_caller["FindCaboose"]
    FindCaboose_caller --> FindCaboose
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCaboose` | `CTrain` | `0x32d660` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947be0` | — | — | DATA | No | Yes |
| `0x32d66c` | CTrain::FindCaboose | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856a8` | — | — | INDIRECTION | No | Yes |
| `0x906370` | — | — | DATA | No | Yes |
| `0x7a3b4c` | CTrain::FindCaboose | CTrain | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
