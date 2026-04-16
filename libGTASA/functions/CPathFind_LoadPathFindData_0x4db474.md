# Function: `LoadPathFindData`

> **Qualified Name:** `CPathFind::LoadPathFindData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db474` |
| **Signature** | `void LoadPathFindData(CPathFind * this, Int32 Region)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4db474` .. `0x4db4eb` |

## Function Metadata

**Comment:**

pathfind.cpp:620
DWARF DIE: 5945c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadPathFindData(CPathFind * this, Int32 Region)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db474
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void LoadPathFindData(CPathFind * this, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: LoadPathFindData @ 0x4db4ec | CPathFind
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: CPathFind * | CPathFind
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwStream * | RwStream
 */

/* pathfind.cpp:620
   DWARF DIE: 5945c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadPathFindData(CPathFind * this, Int32 Region) */

void __thiscall CPathFind::LoadPathFindData(CPathFind *this,Int32 Region)

{
  RwStream *pStream;
  
                    /* Unresolved local var: RwStream * pStream@[???] */
  CTimer::Suspend();
  sprintf(gString,"data\\paths\\nodes%d.dat",Region);
  pStream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,gString);
  LoadPathFindData(this,pStream,Region);
  RwStreamClose(pStream,(void *)0x0);
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db48c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1 | `0x4db4a8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000046, 8), (unique, 0x1000003e, 8),...` | Direct function call |
| 2 | `0x4db4a8` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x840b00, 8)` | Direct copy/assignment of a value |
| 3 | `0x4db4a8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4db4b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x1000...` | Direct function call |
| 5 | `0x4db4b8` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4db4cc` | **CALL** | `` | `(ram, 0x4db4ec, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 7 | `0x4db4d8` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 8 | `0x4db4e8` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 9 | `0x4db4e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| Region | (register, 0x4008, 4) | ? | — | 40 | 51 | 11 |
| pStream | (register, 0x4000, 8) | ? | — | 45 | 55 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Region | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db474 | — |
| stmt_0 | StmtNode | call | 0x4db48c | 0 |
| expr_1 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_2 | StmtNode | call | 0x4db4a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000046, 8), (unique, 0x1000003e, 8), (r... | — | — |
| stmt_4 | StmtNode | assignment | 0x4db4a8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003e, 8) (const, 0x840b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db4a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4db4b8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_10 | StmtNode | assignment | 0x4db4b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4db4cc | 6 |
| expr_13 | ExprNode | None (ram, 0x4db4ec, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_14 | StmtNode | call | 0x4db4d8 | 7 |
| expr_15 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4db4e8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_18 | StmtNode | return | 0x4db4e8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db48c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 1 | 0x4db4a8 | (ram, 0x32ef30, 8)((unique, 0x10000046, 8), (unique, 0x1000003e, 8), (register, 0x4008, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000046, 8), (unique, 0x1000003e, 8... | inferred |
| 2 | 0x4db4a8 | (unique, 0x1000003e, 8) = copy((const, 0x840b00, 8)) | (unique, 0x1000003e, 8) | (const, 0x840b00, 8) | inferred |
| 3 | 0x4db4a8 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 4 | 0x4db4b8 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (unique, 0x1000004e, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (unique, 0x10... | inferred |
| 5 | 0x4db4b8 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 6 | 0x4db4cc | (ram, 0x4db4ec, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x4db4ec, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 7 | 0x4db4d8 | (ram, 0x325d20, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4db4e8 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 9 | 0x4db4e8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4db474\n0x4db4e8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db474 | 0x4db4e8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x4db474\n0x4db4a7"]
    BB1["Block 1\n0x4db4a8\n0x4db4eb"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db474 | 0x4db4a7 | 13 |
| 1 | 0x4db4a8 | 0x4db4eb | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Region | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x4db4ec, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPathFindData["LoadPathFindData"]
    Suspend_callee["Suspend"]
    LoadPathFindData -->|"call"| Suspend_callee
    sprintf_callee["sprintf"]
    LoadPathFindData -->|"call"| sprintf_callee
    RwStreamOpen_callee["RwStreamOpen"]
    LoadPathFindData -->|"call"| RwStreamOpen_callee
    LoadPathFindData_callee["LoadPathFindData"]
    LoadPathFindData -->|"call"| LoadPathFindData_callee
    RwStreamClose_callee["RwStreamClose"]
    LoadPathFindData -->|"call"| RwStreamClose_callee
    Resume_callee["Resume"]
    LoadPathFindData -->|"call"| Resume_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x4db48c` | No | Yes | Suspend |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4db4a8` | No | Yes | sprintf |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x4db4b8` | No | Yes | RwStreamOpen |
| `LoadPathFindData` | `CPathFind` | `0x4db4ec` | `0x4db4cc` | No | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x4db4d8` | No | Yes | RwStreamClose |
| `Resume` | `CTimer` | `0x32f900` | `0x4db4e8` | No | Yes | Resume |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8721c8` | — | — | INDIRECTION | No | Yes |
| `0x8b66f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPathFind::LoadPathFindData | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

