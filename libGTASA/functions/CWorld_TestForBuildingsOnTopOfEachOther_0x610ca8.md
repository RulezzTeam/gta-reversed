# Function: `TestForBuildingsOnTopOfEachOther`

> **Qualified Name:** `CWorld::TestForBuildingsOnTopOfEachOther`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610ca8` |
| **Signature** | `void TestForBuildingsOnTopOfEachOther(CPtrList * list)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x610ca8` .. `0x610cc7` |

## Function Metadata

**Comment:**

World.cpp:4725
DWARF DIE: adc187
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610ca8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void TestForBuildingsOnTopOfEachOther(CPtrList * list)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPtrNode * | CPtrNode
 */

/* World.cpp:4725
   DWARF DIE: adc187
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::TestForBuildingsOnTopOfEachOther(CPtrList *list)

{
  CPtrNode **ppCVar1;
  CPtrNode *pCVar2;
  CPtrNode *pCVar3;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPtrNode * pCompare@[???] */
  for (pCVar2 = list->m_pHead; pCVar3 = pCVar2, pCVar2 != (CPtrNode *)0x0; pCVar2 = pCVar2->m_pNext)
  {
    do {
      ppCVar1 = &pCVar3->m_pNext;
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CVector posn@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CEntity * pEntity2@[???]
                       Unresolved local var: CVector posn2@[???] */
      pCVar3 = *ppCVar1;
    } while (*ppCVar1 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000a, 8)` | Load value from memory address |
| 1 | `0x610ca8` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x610cac` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(unique, 0x10000001, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x610cac` | **CBRANCH** | `` | `(ram, 0x610cc4, 1), (unique, 0x10000009, 1)` | Conditional branch based on boolean condition |
| 4 | `0x610cac` | **MULTIEQUAL** | `(unique, 0x10000001, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x610cac` | **COPY** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000001, 8)` | Direct copy/assignment of a value |
| 6 | `0x610cb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x610cb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x610cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x610cb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x610cb8` | **CBRANCH** | `` | `(ram, 0x610cb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x610cb8` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 12 | `0x610cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x610cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000001, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x610cc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| list | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| pCVar2 | (unique, 0x10000001, 8) | ? | — | 2 | 33 | 31 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 27 | 26 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 10 | 27 | 17 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 6 | 30 | 24 |
| pCVar3 | (unique, 0x10000022, 8) | ? | — | 23 | 32 | 9 |
| pCVar3 | (unique, 0x1000002a, 8) | ? | — | 23 | 33 | 10 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 23 | 30 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000001, 8) | 0x610cac | INT_NOTEQUAL@0x610cac, COPY@0x610cac, PTRSUB@0x610cbc |
| pCVar3 | (register, 0x4048, 8) | 0x610cb4 | PTRSUB@0x610cb4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610ca8 | — |
| block_1 | BlockNode | B1 | 0x610cac | — |
| block_2 | BlockNode | B2 | 0x610cb4 | — |
| block_3 | BlockNode | B3 | 0x610cbc | — |
| block_4 | BlockNode | B4 | 0x610cc4 | — |
| stmt_0 | StmtNode | load | 0x610ca8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x610ca8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610cac | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 1) (unique, 0x10000001, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x610cac | 3 |
| expr_7 | ExprNode | None (ram, 0x610cc4, 1), (unique, 0x10000009, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x610cac | 4 |
| expr_9 | ExprNode | (unique, 0x10000001, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x610cac | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000001, 8) | — | — |
| stmt_12 | StmtNode | load | 0x610cb4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x610cb4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x610cb4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x610cb8 | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x610cb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x610cb4, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x610cb8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | load | 0x610cbc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x610cbc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000001, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | return | 0x610cc4 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000a, 8) | exact |
| 1 | 0x610ca8 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x610cac | (unique, 0x10000009, 1) = int_notequal((unique, 0x10000001, 8), (const, 0x0, 8)) | (unique, 0x10000009, 1) | (unique, 0x10000001, 8), (const, 0x0, 8) | inferred |
| 3 | 0x610cac | if ((unique, 0x10000009, 1)) goto (ram, 0x610cc4, 1) |  | (ram, 0x610cc4, 1), (unique, 0x10000009, 1) | inferred |
| 4 | 0x610cac | (unique, 0x10000001, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000001, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x610cac | (unique, 0x1000002a, 8) = copy((unique, 0x10000001, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000001, 8) | inferred |
| 6 | 0x610cb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x610cb4 | (register, 0x4048, 8) = phi((unique, 0x10000022, 8), (unique, 0x1000002a, 8)) | (register, 0x4048, 8) | (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | inferred |
| 8 | 0x610cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 9 | 0x610cb8 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x610cb8 | if ((unique, 0x31400, 1)) goto (ram, 0x610cb4, 1) |  | (ram, 0x610cb4, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x610cb8 | (unique, 0x10000022, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000022, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x610cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x610cbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000001, 8), (const, 0x8, 8) | inferred |
| 14 | 0x610cc4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x610ca8\n0x610cac"]
    BB1["Block 1\n0x610cac\n0x610cac"]
    BB2["Block 2\n0x610cb4\n0x610cb8"]
    BB3["Block 3\n0x610cbc\n0x610cc0"]
    BB4["Block 4\n0x610cc4\n0x610cc4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610ca8 | 0x610cac | 0 | 1 |
| 1 | 0x610cac | 0x610cac | 2 | 2 |
| 2 | 0x610cb4 | 0x610cb8 | 2 | 2 |
| 3 | 0x610cbc | 0x610cc0 | 1 | 1 |
| 4 | 0x610cc4 | 0x610cc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x610ca8\n0x610caf"]
    BB1["Block 1\n0x610cb0\n0x610cb3"]
    BB2["Block 2\n0x610cb4\n0x610cbb"]
    BB3["Block 3\n0x610cbc\n0x610cc3"]
    BB4["Block 4\n0x610cc4\n0x610cc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610ca8 | 0x610caf | 2 |
| 1 | 0x610cb0 | 0x610cb3 | 1 |
| 2 | 0x610cb4 | 0x610cbb | 2 |
| 3 | 0x610cbc | 0x610cc3 | 2 |
| 4 | 0x610cc4 | 0x610cc7 | 1 |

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
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879da0` | — | — | INDIRECTION | No | Yes |
| `0x8d5b38` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

