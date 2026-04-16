# Function: `_UpdateLocTris`

> **Qualified Name:** `CPlantMgr::_UpdateLocTris`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48fca0` |
| **Signature** | `bool8 _UpdateLocTris(CVector * camPos, int32 iTriProcessSkipMask)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x48fca0` .. `0x48fcf3` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:1482
DWARF DIE: 46a82e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48fca0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 _UpdateLocTris(CVector * camPos, int32 iTriProcessSkipMask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _ProcessEntryCollisionDataSections @ 0x4900e4 | CPlantMgr
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlantColEntEntry * | CPlantColEntEntry
 */

/* PC_PlantsMgr.cpp:1482
   DWARF DIE: 46a82e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::_UpdateLocTris(CVector *camPos,int32 iTriProcessSkipMask)

{
  CPlantColEntEntry *pEntry;
  
  for (pEntry = m_CloseColEntListHead; pEntry != (CPlantColEntEntry *)0x0;
      pEntry = pEntry->m_pNextEntry) {
    _ProcessEntryCollisionDataSections(pEntry,camPos,iTriProcessSkipMask);
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48fcc4` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48fcc4` | **CBRANCH** | `` | `(ram, 0x48fce0, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48fcc4` | **MULTIEQUAL** | `(unique, 0x1000000a, 8)` | `(unique, 0x1000001b, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x48fcc4` | **MULTIEQUAL** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x48fcc4` | **COPY** | `(unique, 0x1000001b, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |
| 5 | `0x48fcd4` | **CALL** | `` | `(ram, 0x4900e4, 8), (unique, 0x1000000a, 8), (register, 0x4000, 8), (...` | Direct function call |
| 6 | `0x48fcd4` | **INDIRECT** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48fcd8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x48fcd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48fcf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 10 | `0x48fcf0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x48fcf0` | **COPY** | `(ram, 0x9f19c0, 8)` | `(ram, 0x9f19c0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPos | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| iTriProcessSkipMask | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| pEntry | (unique, 0x1000000a, 8) | ? | — | 29 | 127 | 98 |
| pEntry | (unique, 0x1000001b, 8) | ? | — | 122 | 128 | 6 |
| pEntry | (register, 0x40a0, 8) | ? | — | 37 | 122 | 85 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |
| iTriProcessSkipMask | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntry | (unique, 0x1000000a, 8) | 0x48fcc4 | INT_NOTEQUAL@0x48fcc4, CALL@0x48fcd4, PTRSUB@0x48fcd8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48fca0 | — |
| block_1 | BlockNode | B1 | 0x48fcc4 | — |
| block_2 | BlockNode | B2 | 0x48fcc8 | — |
| block_3 | BlockNode | B3 | 0x48fce0 | — |
| stmt_0 | StmtNode | assignment | 0x48fcc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 1) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48fcc4 | 1 |
| expr_3 | ExprNode | None (ram, 0x48fce0, 1), (unique, 0x10000012, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48fcc4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (unique, 0x1000001b, 8), (register, 0x40a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48fcc4 | 3 |
| expr_7 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48fcc4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001b, 8) (ram, 0x9f19c0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48fcd4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4900e4, 8), (unique, 0x1000000a, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_12 | StmtNode | assignment | 0x48fcd4 | 6 |
| expr_13 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | load | 0x48fcd8 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48fcd8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000a, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | return | 0x48fcf0 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48fcf0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48fcf0 | 11 |
| expr_23 | ExprNode | (ram, 0x9f19c0, 8) (ram, 0x9f19c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48fcc4 | (unique, 0x10000012, 1) = int_notequal((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000012, 1) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48fcc4 | if ((unique, 0x10000012, 1)) goto (ram, 0x48fce0, 1) |  | (ram, 0x48fce0, 1), (unique, 0x10000012, 1) | inferred |
| 2 | 0x48fcc4 | (unique, 0x1000000a, 8) = phi((unique, 0x1000001b, 8), (register, 0x40a0, 8)) | (unique, 0x1000000a, 8) | (unique, 0x1000001b, 8), (register, 0x40a0, 8) | inferred |
| 3 | 0x48fcc4 | (ram, 0x9f19c0, 8) = phi((ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (ram, 0x9f19c0, 8) | inferred |
| 4 | 0x48fcc4 | (unique, 0x1000001b, 8) = copy((ram, 0x9f19c0, 8)) | (unique, 0x1000001b, 8) | (ram, 0x9f19c0, 8) | inferred |
| 5 | 0x48fcd4 | (ram, 0x4900e4, 8)((unique, 0x1000000a, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4900e4, 8), (unique, 0x1000000a, 8), (register, 0x4000, 8),... | inferred |
| 6 | 0x48fcd4 | (ram, 0x9f19c0, 8) = indirect((ram, 0x9f19c0, 8), (const, 0x23, 4)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8), (const, 0x23, 4) | inferred |
| 7 | 0x48fcd8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x48fcd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000a, 8), (const, 0x18, 8) | inferred |
| 9 | 0x48fcf0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 10 | 0x48fcf0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x48fcf0 | (ram, 0x9f19c0, 8) = copy((ram, 0x9f19c0, 8)) | (ram, 0x9f19c0, 8) | (ram, 0x9f19c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48fca0\n0x48fcc4"]
    BB1["Block 1\n0x48fcc4\n0x48fcc4"]
    BB2["Block 2\n0x48fcc8\n0x48fcdc"]
    BB3["Block 3\n0x48fce0\n0x48fcf0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48fca0 | 0x48fcc4 | 0 | 1 |
| 1 | 0x48fcc4 | 0x48fcc4 | 2 | 2 |
| 2 | 0x48fcc8 | 0x48fcdc | 1 | 1 |
| 3 | 0x48fce0 | 0x48fcf0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48fca0\n0x48fcc7"]
    BB1["Block 1\n0x48fcc8\n0x48fcdf"]
    BB2["Block 2\n0x48fce0\n0x48fcf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48fca0 | 0x48fcc7 | 10 |
| 1 | 0x48fcc8 | 0x48fcdf | 6 |
| 2 | 0x48fce0 | 0x48fcf3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |
| parameter | iTriProcessSkipMask | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4900e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _UpdateLocTris["_UpdateLocTris"]
    _ProcessEntryCollisionDataSections_callee["_ProcessEntryCollisionDataSections"]
    _UpdateLocTris -->|"call"| _ProcessEntryCollisionDataSections_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` | `0x48fcd4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707f8` | — | — | INDIRECTION | No | Yes |
| `0x8af6a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlantMgr::_UpdateLocTris | CPlantMgr | WRITE | Yes | Yes |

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

