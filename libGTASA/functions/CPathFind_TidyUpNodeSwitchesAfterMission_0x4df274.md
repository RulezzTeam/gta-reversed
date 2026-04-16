# Function: `TidyUpNodeSwitchesAfterMission`

> **Qualified Name:** `CPathFind::TidyUpNodeSwitchesAfterMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df274` |
| **Signature** | `void TidyUpNodeSwitchesAfterMission(CPathFind * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4df274` .. `0x4df28f` |

## Function Metadata

**Comment:**

pathfind.cpp:5156
DWARF DIE: 598af6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void TidyUpNodeSwitchesAfterMission(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df274
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void TidyUpNodeSwitchesAfterMission(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:5156
   DWARF DIE: 598af6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void TidyUpNodeSwitchesAfterMission(CPathFind * this) */

void __thiscall CPathFind::TidyUpNodeSwitchesAfterMission(CPathFind *this)

{
  int iVar1;
  
  iVar1 = this->NumNodeSwitches;
  if (0x35 < iVar1) {
    iVar1 = 0x36;
  }
  this->NumNodeSwitches = iVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df278` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x4df278` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4df284` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x35, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 3 | `0x4df284` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4df284` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 5 | `0x4df284` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x49a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4df288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 7 | `0x4df288` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4df28c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 28 | 31 | 3 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 21 | 31 | 10 |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 5 | 31 | 26 |
| this | (register, 0x4000, 8) | ? | — | 42 | 43 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x4df284 | STORE@0x4df288 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df274 | — |
| block_1 | BlockNode | B1 | 0x4df284 | — |
| block_2 | BlockNode | B2 | 0x4df284 | — |
| stmt_0 | StmtNode | load | 0x4df278 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df278 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df284 | 2 |
| expr_5 | ExprNode | (unique, 0x3d00, 1) (const, 0x35, 4), (unique, 0x49a00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4df284 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df284 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (const, 0x36, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df284 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (unique, 0x49a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4df288 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4df288 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4df28c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df278 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x4df278 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 2 | 0x4df284 | (unique, 0x3d00, 1) = int_sless((const, 0x35, 4), (unique, 0x49a00, 4)) | (unique, 0x3d00, 1) | (const, 0x35, 4), (unique, 0x49a00, 4) | inferred |
| 3 | 0x4df284 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 4 | 0x4df284 | (unique, 0x3b200, 4) = copy((const, 0x36, 4)) | (unique, 0x3b200, 4) | (const, 0x36, 4) | inferred |
| 5 | 0x4df284 | (unique, 0x3b200, 4) = phi((unique, 0x49a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x49a00, 4), (unique, 0x3b200, 4) | inferred |
| 6 | 0x4df288 | *((unique, 0xe300, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 4) | exact |
| 7 | 0x4df288 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 8 | 0x4df28c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4df274\n0x4df284"]
    BB1["Block 1\n0x4df284\n0x4df284"]
    BB2["Block 2\n0x4df284\n0x4df28c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df274 | 0x4df284 | 0 | 2 |
| 1 | 0x4df284 | 0x4df284 | 1 | 1 |
| 2 | 0x4df284 | 0x4df28c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4df274\n0x4df28f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df274 | 0x4df28f | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpNodeSwitchesAfterMission["TidyUpNodeSwitchesAfterMission"]
    TidyUpNodeSwitchesAfterMission_caller["TidyUpNodeSwitchesAfterMission"]
    TidyUpNodeSwitchesAfterMission_caller --> TidyUpNodeSwitchesAfterMission
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TidyUpNodeSwitchesAfterMission` | `CPathFind` | `0x329cf0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f28` | — | — | DATA | No | Yes |
| `0x329cfc` | CPathFind::TidyUpNodeSwitchesAfterMission | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872310` | — | — | INDIRECTION | No | Yes |
| `0x8b6d00` | — | — | DATA | No | Yes |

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

