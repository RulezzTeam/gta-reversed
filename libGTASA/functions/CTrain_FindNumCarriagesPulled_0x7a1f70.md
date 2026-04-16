# Function: `FindNumCarriagesPulled`

> **Qualified Name:** `CTrain::FindNumCarriagesPulled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a1f70` |
| **Signature** | `Int32 FindNumCarriagesPulled(CTrain * this)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7a1f70` .. `0x7a1f87` |

## Function Metadata

**Comment:**

train.cpp:1840
DWARF DIE: 1193b0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindNumCarriagesPulled(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a1f70
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: Int32 FindNumCarriagesPulled(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:1840
   DWARF DIE: 1193b0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindNumCarriagesPulled(CTrain * this) */

Int32 __thiscall CTrain::FindNumCarriagesPulled(CTrain *this)

{
  int iVar1;
  
                    /* Unresolved local var: CTrain * pTrain@[DW_OP_reg0(x0)]
                       Unresolved local var: Int32 Number@[???] */
  iVar1 = -1;
  do {
    this = this->pLinkedToBackward;
    iVar1 = iVar1 + 1;
  } while (this != (CTrain *)0x0);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a1f74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x7a1f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7a1f78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7a1f78` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7a1f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a1f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x7a1f80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7a1f80` | **CBRANCH** | `` | `(ram, 0x7a1f78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a1f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x7a1f84` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 7 | 30 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 30 | 23 |
| iVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| this | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| this | (register, 0x4040, 8) | ? | — | 28 | 32 | 4 |
| this | (register, 0x4040, 8) | ? | — | 3 | 28 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x7a1f78 | INT_ADD@0x7a1f7c |
| this | (register, 0x4040, 8) | 0x7a1f78 | PTRSUB@0x7a1f78 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a1f70 | — |
| block_1 | BlockNode | B1 | 0x7a1f78 | — |
| block_2 | BlockNode | B2 | 0x7a1f84 | — |
| stmt_0 | StmtNode | assignment | 0x7a1f74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7a1f78 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a1f78 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a1f78 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a1f78 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x798, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a1f7c | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a1f80 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7a1f80 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a1f78, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7a1f84 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a1f84 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a1f74 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x7a1f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7a1f78 | (register, 0x4040, 8) = phi((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x7a1f78 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 4 | 0x7a1f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x798, 8) | inferred |
| 5 | 0x7a1f7c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 6 | 0x7a1f80 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a1f80 | if ((unique, 0x31400, 1)) goto (ram, 0x7a1f78, 1) |  | (ram, 0x7a1f78, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x7a1f84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7a1f84 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1f70\n0x7a1f74"]
    BB1["Block 1\n0x7a1f78\n0x7a1f80"]
    BB2["Block 2\n0x7a1f84\n0x7a1f84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a1f70 | 0x7a1f74 | 0 | 1 |
| 1 | 0x7a1f78 | 0x7a1f80 | 2 | 2 |
| 2 | 0x7a1f84 | 0x7a1f84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1f70\n0x7a1f77"]
    BB1["Block 1\n0x7a1f78\n0x7a1f83"]
    BB2["Block 2\n0x7a1f84\n0x7a1f87"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a1f70 | 0x7a1f77 | 2 |
| 1 | 0x7a1f78 | 0x7a1f83 | 3 |
| 2 | 0x7a1f84 | 0x7a1f87 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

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
| `0x8855e8` | — | — | INDIRECTION | No | Yes |
| `0x906010` | — | — | DATA | No | Yes |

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
