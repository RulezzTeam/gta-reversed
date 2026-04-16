# Function: `FindCarriage`

> **Qualified Name:** `CTrain::FindCarriage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b6c` |
| **Signature** | `CTrain * FindCarriage(CTrain * pEngine, UInt8 CarriageNumber)` |
| **Return Type** | `CTrain *` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7a3b6c` .. `0x7a3b93` |

## Function Metadata

**Comment:**

train.cpp:2630
DWARF DIE: 119b044
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a3b6c
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: CTrain * FindCarriage(CTrain * pEngine, UInt8 CarriageNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: byte | byte
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:2630
   DWARF DIE: 119b044
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CTrain * CTrain::FindCarriage(CTrain *pEngine,UInt8 CarriageNumber)

{
  byte bVar1;
  
                    /* Unresolved local var: CTrain * pTrain@[DW_OP_reg0(x0)]
                       Unresolved local var: UInt8 CurrentCarriageNumber@[???] */
  if (CarriageNumber != '\0') {
    bVar1 = 0;
    do {
      pEngine = pEngine->pLinkedToBackward;
      if (pEngine == (CTrain *)0x0) {
        return (CTrain *)0x0;
      }
      bVar1 = bVar1 + 1;
    } while (bVar1 < CarriageNumber);
  }
  return pEngine;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3b70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x7a3b70` | **CBRANCH** | `` | `(ram, 0x7a3b90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a3b74` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7a3b78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7a3b78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7a3b78` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7a3b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x798, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a3b7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x7a3b7c` | **CBRANCH** | `` | `(ram, 0x7a3b90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7a3b80` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 10 | `0x7a3b88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (register, 0x4008, 1)` | Unsigned integer less-than (<) |
| 11 | `0x7a3b8c` | **CBRANCH** | `` | `(ram, 0x7a3b78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a3b90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x7a3b90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a3b90` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7a3b90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarriageNumber | (register, 0x4008, 1) | ? | — | 2 | 23 | 21 |
| bVar1 | (unique, 0x22f00, 1) | ? | — | 23 | 99 | 76 |
| bVar1 | (register, 0x4040, 1) | ? | — | 98 | 99 | 1 |
| bVar1 | (register, 0x4040, 1) | ? | — | 99 | 100 | 1 |
| pEngine | (register, 0x4000, 8) | ? | — | 76 | 104 | 28 |
| pEngine | (register, 0x4000, 8) | ? | — | 35 | 75 | 40 |
| pEngine | (register, 0x4000, 8) | ? | — | 75 | 76 | 1 |
| pEngine | (register, 0x4000, 8) | ? | — | 7 | 76 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarriageNumber | typedef UInt8 uchar | 1 |
| pEngine | CTrain * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEngine | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |
| pEngine | CTrain * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x7a3b78 | INT_ADD@0x7a3b80 |
| pEngine | (register, 0x4000, 8) | 0x7a3b78 | PTRSUB@0x7a3b78 |
| pEngine | (register, 0x4000, 8) | 0x7a3b90 | RETURN@0x7a3b90 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a3b6c | — |
| block_1 | BlockNode | B1 | 0x7a3b74 | — |
| block_2 | BlockNode | B2 | 0x7a3b78 | — |
| block_3 | BlockNode | B3 | 0x7a3b90 | — |
| block_4 | BlockNode | B4 | 0x7a3b80 | — |
| block_5 | BlockNode | B5 | 0x7a3b90 | — |
| stmt_0 | StmtNode | assignment | 0x7a3b70 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7a3b70 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a3b90, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a3b74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7a3b78 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a3b78 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a3b78 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x22f00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a3b78 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x798, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a3b7c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7a3b7c | 8 |
| expr_17 | ExprNode | None (ram, 0x7a3b90, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a3b80 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a3b88 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 1), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7a3b8c | 11 |
| expr_23 | ExprNode | None (ram, 0x7a3b78, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | return | 0x7a3b90 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a3b90 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a3b90 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7a3b90 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a3b70 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x7a3b70 | if ((unique, 0x31500, 1)) goto (ram, 0x7a3b90, 1) |  | (ram, 0x7a3b90, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x7a3b74 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7a3b78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7a3b78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7a3b78 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x22f00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x22f00, 1) | inferred |
| 6 | 0x7a3b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x798, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x798, 8) | inferred |
| 7 | 0x7a3b7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a3b7c | if ((unique, 0x31600, 1)) goto (ram, 0x7a3b90, 1) |  | (ram, 0x7a3b90, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x7a3b80 | (unique, 0x22f00, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 10 | 0x7a3b88 | (register, 0x105, 1) = int_less((unique, 0x22f00, 1), (register, 0x4008, 1)) | (register, 0x105, 1) | (unique, 0x22f00, 1), (register, 0x4008, 1) | inferred |
| 11 | 0x7a3b8c | if ((register, 0x105, 1)) goto (ram, 0x7a3b78, 1) |  | (ram, 0x7a3b78, 1), (register, 0x105, 1) | inferred |
| 12 | 0x7a3b90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x7a3b90 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7a3b90 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7a3b90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b6c\n0x7a3b70"]
    BB1["Block 1\n0x7a3b74\n0x7a3b74"]
    BB2["Block 2\n0x7a3b78\n0x7a3b7c"]
    BB3["Block 3\n0x7a3b90\n0x7a3b90"]
    BB4["Block 4\n0x7a3b80\n0x7a3b8c"]
    BB5["Block 5\n0x7a3b90\n0x7a3b90"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b6c | 0x7a3b70 | 0 | 2 |
| 1 | 0x7a3b74 | 0x7a3b74 | 1 | 1 |
| 2 | 0x7a3b78 | 0x7a3b7c | 2 | 2 |
| 3 | 0x7a3b90 | 0x7a3b90 | 1 | 0 |
| 4 | 0x7a3b80 | 0x7a3b8c | 1 | 2 |
| 5 | 0x7a3b90 | 0x7a3b90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b6c\n0x7a3b73"]
    BB1["Block 1\n0x7a3b74\n0x7a3b77"]
    BB2["Block 2\n0x7a3b78\n0x7a3b7f"]
    BB3["Block 3\n0x7a3b80\n0x7a3b8f"]
    BB4["Block 4\n0x7a3b90\n0x7a3b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a3b6c | 0x7a3b73 | 2 |
| 1 | 0x7a3b74 | 0x7a3b77 | 1 |
| 2 | 0x7a3b78 | 0x7a3b7f | 2 |
| 3 | 0x7a3b80 | 0x7a3b8f | 4 |
| 4 | 0x7a3b90 | 0x7a3b93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarriageNumber | typedef UInt8 uchar |
| parameter | pEngine | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCarriage["FindCarriage"]
    FindCarriage_caller["FindCarriage"]
    FindCarriage_caller --> FindCarriage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCarriage` | `CTrain` | `0x32c360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947260` | — | — | DATA | No | Yes |
| `0x32c36c` | CTrain::FindCarriage | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856b8` | — | — | INDIRECTION | No | Yes |
| `0x9063a0` | — | — | DATA | No | Yes |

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
