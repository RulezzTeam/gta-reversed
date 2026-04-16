# Function: `_ColEntityCache_FindInCache`

> **Qualified Name:** `CPlantMgr::_ColEntityCache_FindInCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ff3c` |
| **Signature** | `CPlantColEntEntry * _ColEntityCache_FindInCache(CEntity * pEntity)` |
| **Return Type** | `CPlantColEntEntry *` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x48ff3c` .. `0x48ff67` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:838
DWARF DIE: 46ac36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ff3c
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: CPlantColEntEntry * _ColEntityCache_FindInCache(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 */

/* PC_PlantsMgr.cpp:838
   DWARF DIE: 46ac36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPlantColEntEntry * CPlantMgr::_ColEntityCache_FindInCache(CEntity *pEntity)

{
  CPlantColEntEntry *pCVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
  for (pCVar1 = m_CloseColEntListHead;
      (pCVar1 != (CPlantColEntEntry *)0x0 && (pCVar1->m_pEntity != pEntity));
      pCVar1 = pCVar1->m_pNextEntry) {
  }
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ff48` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48ff48` | **CBRANCH** | `` | `(ram, 0x48ff60, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48ff48` | **MULTIEQUAL** | `(unique, 0x10000009, 8)` | `(unique, 0x10000023, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x48ff48` | **COPY** | `(unique, 0x10000023, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 4 | `0x48ff4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 5 | `0x48ff4c` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48ff50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48ff54` | **CBRANCH** | `` | `(ram, 0x48ff60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48ff58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x48ff58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000009, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48ff60` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000009, 8)` | Direct copy/assignment of a value |
| 11 | `0x48ff64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x48ff64` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |
| pCVar1 | (unique, 0x10000009, 8) | ? | — | 5 | 61 | 56 |
| pCVar1 | (unique, 0x10000023, 8) | ? | — | 56 | 62 | 6 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 20 | 56 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEntity | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x10000009, 8) | 0x48ff48 | INT_NOTEQUAL@0x48ff48, PTRSUB@0x48ff4c, PTRSUB@0x48ff58, COPY@0x48ff60 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ff3c | — |
| block_1 | BlockNode | B1 | 0x48ff48 | — |
| block_2 | BlockNode | B2 | 0x48ff4c | — |
| block_3 | BlockNode | B3 | 0x48ff58 | — |
| block_4 | BlockNode | B4 | 0x48ff60 | — |
| stmt_0 | StmtNode | assignment | 0x48ff48 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48ff48 | 1 |
| expr_3 | ExprNode | None (ram, 0x48ff60, 1), (unique, 0x10000011, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ff48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000023, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ff48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x48ff4c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ff4c | 5 |
| expr_11 | ExprNode | (unique, 0x10000013, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ff50 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48ff54 | 7 |
| expr_15 | ExprNode | None (ram, 0x48ff60, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x48ff58 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ff58 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000009, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ff60 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x10000009, 8) | — | — |
| stmt_22 | StmtNode | return | 0x48ff64 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ff64 | 12 |
| expr_25 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ff48 | (unique, 0x10000011, 1) = int_notequal((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 1) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48ff48 | if ((unique, 0x10000011, 1)) goto (ram, 0x48ff60, 1) |  | (ram, 0x48ff60, 1), (unique, 0x10000011, 1) | inferred |
| 2 | 0x48ff48 | (unique, 0x10000009, 8) = phi((unique, 0x10000023, 8), (register, 0x4040, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000023, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x48ff48 | (unique, 0x10000023, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x10000023, 8) | (ram, 0x9f19c0, 8) | inferred |
| 4 | 0x48ff4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 5 | 0x48ff4c | (unique, 0x10000013, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48ff50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x48ff54 | if ((register, 0x108, 1)) goto (ram, 0x48ff60, 1) |  | (ram, 0x48ff60, 1), (register, 0x108, 1) | inferred |
| 8 | 0x48ff58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x48ff58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000009, 8), (const, 0x18, 8) | inferred |
| 10 | 0x48ff60 | (register, 0x4000, 8) = copy((unique, 0x10000009, 8)) | (register, 0x4000, 8) | (unique, 0x10000009, 8) | inferred |
| 11 | 0x48ff64 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x48ff64 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ff3c\n0x48ff48"]
    BB1["Block 1\n0x48ff48\n0x48ff48"]
    BB2["Block 2\n0x48ff4c\n0x48ff54"]
    BB3["Block 3\n0x48ff58\n0x48ff5c"]
    BB4["Block 4\n0x48ff60\n0x48ff64"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ff3c | 0x48ff48 | 0 | 1 |
| 1 | 0x48ff48 | 0x48ff48 | 2 | 2 |
| 2 | 0x48ff4c | 0x48ff54 | 1 | 2 |
| 3 | 0x48ff58 | 0x48ff5c | 1 | 1 |
| 4 | 0x48ff60 | 0x48ff64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ff3c\n0x48ff4b"]
    BB1["Block 1\n0x48ff4c\n0x48ff57"]
    BB2["Block 2\n0x48ff58\n0x48ff5f"]
    BB3["Block 3\n0x48ff60\n0x48ff67"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ff3c | 0x48ff4b | 4 |
| 1 | 0x48ff4c | 0x48ff57 | 3 |
| 2 | 0x48ff58 | 0x48ff5f | 2 |
| 3 | 0x48ff60 | 0x48ff67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870818` | — | — | INDIRECTION | No | Yes |
| `0x8af720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPlantMgr::_ColEntityCache_FindInCache | CPlantMgr | DATA | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

