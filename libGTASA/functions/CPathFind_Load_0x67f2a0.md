# Function: `Load`

> **Qualified Name:** `CPathFind::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f2a0` |
| **Signature** | `bool Load(CPathFind * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x67f2a0` .. `0x67f313` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3233
DWARF DIE: cf4697
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Load(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f2a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool Load(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodesSwitchedOnOrOff * | CNodesSwitchedOnOrOff
 * TYPE: Int32 * | Int32
 */

/* savegame_overlay.cpp:3233
   DWARF DIE: cf4697
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Load(CPathFind * this) */

bool __thiscall CPathFind::Load(CPathFind *this)

{
  Int32 *pData;
  CNodesSwitchedOnOrOff *pData_00;
  long lVar1;
  
  pData = &this->NumNodeSwitches;
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(pData,4);
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
  if (0 < *pData) {
    lVar1 = 0;
    pData_00 = this->NodeSwitches;
    do {
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CNodesSwitchedOnOrOff>(CNodesSwitchedOnOrOff * pData,
                       int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(pData_00,0x1c);
      lVar1 = lVar1 + 1;
      pData_00 = pData_00 + 1;
    } while (lVar1 < *pData);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f2b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x67f2c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x67f2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x67f2d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 4 | `0x67f2d0` | **CBRANCH** | `` | `(ram, 0x67f300, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x67f2d8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x67f2dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4590, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67f2e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x67f2e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x67f2e8` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0x1c, 4)` | Direct function call |
| 10 | `0x67f2ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x67f2ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x67f2f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x67f2f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x67f2fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 15 | `0x67f2fc` | **CBRANCH** | `` | `(ram, 0x67f2e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x67f310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x67f310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 71 | 198 | 127 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 71 | 198 | 127 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 51 | 198 | 147 |
| this | (register, 0x4000, 8) | ? | — | 226 | 227 | 1 |
| pData_00 | (unique, 0x23700, 8) | ? | — | 196 | 228 | 32 |
| pData_00 | (unique, 0x24100, 8) | ? | — | 196 | 227 | 31 |
| pData_00 | (register, 0x40a0, 8) | ? | — | 64 | 228 | 164 |
| pData | (unique, 0x24100, 8) | ? | — | 34 | 226 | 192 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a8, 8) | 0x67f2e0 | INT_ADD@0x67f2f0 |
| pData_00 | (register, 0x40a0, 8) | 0x67f2e0 | CALL@0x67f2e8, PTRADD@0x67f2f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 41 | Edges: 40

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f2a0 | — |
| block_1 | BlockNode | B1 | 0x67f2d4 | — |
| block_2 | BlockNode | B2 | 0x67f2e0 | — |
| block_3 | BlockNode | B3 | 0x67f300 | — |
| stmt_0 | StmtNode | assignment | 0x67f2b8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x458c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x67f2c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | load | 0x67f2c8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67f2d0 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x67f2d0 | 4 |
| expr_9 | ExprNode | None (ram, 0x67f300, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f2d8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67f2dc | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4590, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f2e0 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x67f2e0 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | call | 0x67f2e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | load | 0x67f2ec | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f2ec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f2f0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f2f4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x67f2fc | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x67f2fc | 15 |
| expr_31 | ExprNode | None (ram, 0x67f2e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | return | 0x67f310 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f310 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f2b8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 1 | 0x67f2c4 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 2 | 0x67f2c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x67f2d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 4 | 0x67f2d0 | if ((unique, 0x2400, 1)) goto (ram, 0x67f300, 1) |  | (ram, 0x67f300, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x67f2d8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x67f2dc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4590, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4590, 8) | inferred |
| 7 | 0x67f2e0 | (register, 0x40a0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x67f2e0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x67f2e8 | (ram, 0x3232b0, 8)((register, 0x40a0, 8), (const, 0x1c, 4)) |  | (ram, 0x3232b0, 8), (register, 0x40a0, 8), (const, 0x1c, 4) | inferred |
| 10 | 0x67f2ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x67f2ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x67f2f0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 13 | 0x67f2f4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 14 | 0x67f2fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x67f2fc | if ((unique, 0x2400, 1)) goto (ram, 0x67f2e0, 1) |  | (ram, 0x67f2e0, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x67f310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x67f310 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f2a0\n0x67f2d0"]
    BB1["Block 1\n0x67f2d4\n0x67f2dc"]
    BB2["Block 2\n0x67f2e0\n0x67f2fc"]
    BB3["Block 3\n0x67f300\n0x67f310"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f2a0 | 0x67f2d0 | 0 | 2 |
| 1 | 0x67f2d4 | 0x67f2dc | 1 | 1 |
| 2 | 0x67f2e0 | 0x67f2fc | 2 | 2 |
| 3 | 0x67f300 | 0x67f310 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x67f2a0\n0x67f2d3"]
    BB1["Block 1\n0x67f2d4\n0x67f2df"]
    BB2["Block 2\n0x67f2e0\n0x67f2ff"]
    BB3["Block 3\n0x67f300\n0x67f313"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f2a0 | 0x67f2d3 | 13 |
| 1 | 0x67f2d4 | 0x67f2df | 3 |
| 2 | 0x67f2e0 | 0x67f2ff | 8 |
| 3 | 0x67f300 | 0x67f313 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPathFind` | `0x324790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f2c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f2e8` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943478` | — | — | DATA | No | Yes |
| `0x32479c` | CPathFind::Load | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x87c190` | — | — | INDIRECTION | No | Yes |
| `0x8df988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPathFind::Load | CPathFind | WRITE | Yes | Yes |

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

