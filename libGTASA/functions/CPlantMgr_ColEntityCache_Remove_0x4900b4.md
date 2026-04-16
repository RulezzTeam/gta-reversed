# Function: `_ColEntityCache_Remove`

> **Qualified Name:** `CPlantMgr::_ColEntityCache_Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4900b4` |
| **Signature** | `void _ColEntityCache_Remove(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4900b4` .. `0x4900e3` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:894
DWARF DIE: 46adb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4900b4
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: void _ColEntityCache_Remove(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseEntry @ 0x48f5e0 | CPlantColEntEntry
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 * TYPE: CEntity * | CEntity
 */

/* PC_PlantsMgr.cpp:894
   DWARF DIE: 46adb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlantMgr::_ColEntityCache_Remove(CEntity *pEntity)

{
  CPlantColEntEntry *this;
  
  this = m_CloseColEntListHead;
  while( true ) {
    if (this == (CPlantColEntEntry *)0x0) {
      return;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPlantColEntEntry * pEntry@[???] */
    if (this->m_pEntity == pEntity) break;
    this = this->m_pNextEntry;
  }
  CPlantColEntEntry::ReleaseEntry(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4900c0` | **INT_EQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4900c0` | **CBRANCH** | `` | `(ram, 0x4900d8, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4900c0` | **MULTIEQUAL** | `(unique, 0x10000012, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4900c0` | **COPY** | `(unique, 0x1000002c, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 4 | `0x4900c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8)` | Load value from memory address |
| 5 | `0x4900c4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4900c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 7 | `0x4900cc` | **CBRANCH** | `` | `(ram, 0x4900dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4900d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4900d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000012, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4900d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x4900d8` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 12 | `0x4900e0` | **CALL** | `` | `(ram, 0x48f5e0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 13 | `0x4900e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4900e0` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4900e0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000012, 8) | ? | — | 5 | 79 | 74 |
| this | (unique, 0x1000002c, 8) | ? | — | 72 | 80 | 8 |
| this | (register, 0x4040, 8) | ? | — | 20 | 72 | 52 |
| pEntity | (register, 0x4000, 8) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x10000012, 8) | 0x4900c0 | INT_EQUAL@0x4900c0, PTRSUB@0x4900c4, CALL@0x4900e0, PTRSUB@0x4900d0 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4900b4 | — |
| block_1 | BlockNode | B1 | 0x4900c0 | — |
| block_2 | BlockNode | B2 | 0x4900c4 | — |
| block_3 | BlockNode | B3 | 0x4900dc | — |
| block_4 | BlockNode | B4 | 0x4900d0 | — |
| block_5 | BlockNode | B5 | 0x4900d8 | — |
| stmt_0 | StmtNode | assignment | 0x4900c0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4900c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4900d8, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4900c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4900c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4900c4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4900c4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4900c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4900cc | 7 |
| expr_15 | ExprNode | None (ram, 0x4900dc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4900d0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4900d0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000012, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4900d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4900d8 | 11 |
| expr_23 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4900e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x48f5e0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4900e0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4900e0 | 14 |
| expr_29 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4900e0 | 15 |
| expr_31 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4900c0 | (unique, 0x1000001a, 1) = int_equal((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 1) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4900c0 | if ((unique, 0x1000001a, 1)) goto (ram, 0x4900d8, 1) |  | (ram, 0x4900d8, 1), (unique, 0x1000001a, 1) | inferred |
| 2 | 0x4900c0 | (unique, 0x10000012, 8) = phi((unique, 0x1000002c, 8), (register, 0x4040, 8)) | (unique, 0x10000012, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8) | inferred |
| 3 | 0x4900c0 | (unique, 0x1000002c, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x1000002c, 8) | (ram, 0x9f19c0, 8) | inferred |
| 4 | 0x4900c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001c, 8) | exact |
| 5 | 0x4900c4 | (unique, 0x1000001c, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000012, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4900c8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x4900cc | if ((register, 0x108, 1)) goto (ram, 0x4900dc, 1) |  | (ram, 0x4900dc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4900d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4900d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000012, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4900d8 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x4900d8 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |
| 12 | 0x4900e0 | (ram, 0x48f5e0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x48f5e0, 8), (unique, 0x10000012, 8) | inferred |
| 13 | 0x4900e0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x4900e0 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x1a, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x1a, 4) | inferred |
| 15 | 0x4900e0 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4900b4\n0x4900c0"]
    BB1["Block 1\n0x4900c0\n0x4900c0"]
    BB2["Block 2\n0x4900c4\n0x4900cc"]
    BB3["Block 3\n0x4900dc\n0x4900e0"]
    BB4["Block 4\n0x4900d0\n0x4900d4"]
    BB5["Block 5\n0x4900d8\n0x4900d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4900b4 | 0x4900c0 | 0 | 1 |
| 1 | 0x4900c0 | 0x4900c0 | 2 | 2 |
| 2 | 0x4900c4 | 0x4900cc | 1 | 2 |
| 3 | 0x4900dc | 0x4900e0 | 1 | 0 |
| 4 | 0x4900d0 | 0x4900d4 | 1 | 1 |
| 5 | 0x4900d8 | 0x4900d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4900b4\n0x4900c3"]
    BB1["Block 1\n0x4900c4\n0x4900cf"]
    BB2["Block 2\n0x4900d0\n0x4900d7"]
    BB3["Block 3\n0x4900d8\n0x4900db"]
    BB4["Block 4\n0x4900dc\n0x4900e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4900b4 | 0x4900c3 | 4 |
| 1 | 0x4900c4 | 0x4900cf | 3 |
| 2 | 0x4900d0 | 0x4900d7 | 2 |
| 3 | 0x4900d8 | 0x4900db | 1 |
| 4 | 0x4900dc | 0x4900e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x48f5e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _ColEntityCache_Remove["_ColEntityCache_Remove"]
    ReleaseEntry_callee["ReleaseEntry"]
    _ColEntityCache_Remove -->|"call"| ReleaseEntry_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseEntry` | `CPlantColEntEntry` | `0x48f5e0` | `0x4900e0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870830` | — | — | INDIRECTION | No | Yes |
| `0x8af778` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPlantMgr::_ColEntityCache_Remove | CPlantMgr | DATA | Yes | Yes |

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

