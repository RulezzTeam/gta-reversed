# Function: `Init`

> **Qualified Name:** `CReferences::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3b04` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5f3b04` .. `0x5f3b3b` |

## Function Metadata

**Comment:**

references.cpp:95
DWARF DIE: a71ae9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3b04
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CReference * | CReference
 */

/* references.cpp:95
   DWARF DIE: a71ae9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CReferences::Init(void)

{
  CReference *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 C@[???] */
  lVar2 = 3000;
  pEmptyList = aRefs;
  pCVar1 = aRefs;
  do {
    pCVar1->pNext = pCVar1 + 1;
    pCVar1->ppReferenceAddress = (void **)0x0;
    lVar2 = lVar2 + -1;
    pCVar1 = pCVar1 + 1;
  } while (lVar2 != 0);
  aRefs[2999].pNext = (CReference *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3b10` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3d20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f3b14` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xbb8, 8)` | Direct copy/assignment of a value |
| 2 | `0x5f3b18` | **PTRSUB** | `(ram, 0xcc3d18, 8)` | `(const, 0x0, 8), (const, 0xcc3d20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f3b1c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5f3b1c` | **COPY** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x5f3b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x5f3b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x5f3b20` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f3b20` | **MULTIEQUAL** | `(unique, 0x10000008, 8)` | `(unique, 0x10000038, 8), (unique, 0x10000040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f3b20` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f3b20` | **INDIRECT** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5f3b20` | **MULTIEQUAL** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5f3b20` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f3b20` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f3b24` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 15 | `0x5f3b2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5f3b2c` | **CBRANCH** | `` | `(ram, 0x5f3b20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5f3b2c` | **COPY** | `(unique, 0x10000040, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 18 | `0x5f3b34` | **COPY** | `(ram, 0xccf890, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5f3b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5f3b38` | **COPY** | `(ram, 0xcc3d18, 8)` | `(ram, 0xcc3d18, 8)` | Direct copy/assignment of a value |
| 21 | `0x5f3b38` | **COPY** | `(ram, 0xccf890, 8)` | `(ram, 0xccf890, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | ? | — | 23 | 56 | 33 |
| lVar2 | (register, 0x4050, 8) | ? | — | 6 | 56 | 50 |
| lVar2 | (register, 0x4050, 8) | ? | — | 23 | 56 | 33 |
| pCVar1 | (unique, 0x10000008, 8) | ? | — | 58 | 71 | 13 |
| pCVar1 | (unique, 0x10000038, 8) | ? | — | 58 | 72 | 14 |
| pCVar1 | (unique, 0x10000040, 8) | ? | — | 58 | 73 | 15 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x5f3b20 | INT_ADD@0x5f3b24 |
| pCVar1 | (unique, 0x10000008, 8) | 0x5f3b20 | PTRADD@0x5f3b1c, PTRSUB@0x5f3b20, PTRSUB@0x5f3b20 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3b04 | — |
| block_1 | BlockNode | B1 | 0x5f3b20 | — |
| block_2 | BlockNode | B2 | 0x5f3b30 | — |
| stmt_0 | StmtNode | assignment | 0x5f3b10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xcc3d20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3b14 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0xbb8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3b18 | 2 |
| expr_5 | ExprNode | (ram, 0xcc3d18, 8) (const, 0x0, 8), (const, 0xcc3d20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3b1c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3b1c | 4 |
| expr_9 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f3b20 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5f3b20 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f3b20 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f3b20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000038, 8), (unique, 0x10000040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f3b20 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f3b20 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (const, 0x16, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3b20 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f3b20 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3b20 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3b24 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3b2c | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5f3b2c | 16 |
| expr_33 | ExprNode | None (ram, 0x5f3b20, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f3b2c | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (register, 0x4048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f3b34 | 18 |
| expr_37 | ExprNode | (ram, 0xccf890, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5f3b38 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f3b38 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3d18, 8) (ram, 0xcc3d18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f3b38 | 21 |
| expr_43 | ExprNode | (ram, 0xccf890, 8) (ram, 0xccf890, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3b10 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3d20, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xcc3d20, 8) | inferred |
| 1 | 0x5f3b14 | (register, 0x4050, 8) = copy((const, 0xbb8, 8)) | (register, 0x4050, 8) | (const, 0xbb8, 8) | inferred |
| 2 | 0x5f3b18 | (ram, 0xcc3d18, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3d20, 8)) | (ram, 0xcc3d18, 8) | (const, 0x0, 8), (const, 0xcc3d20, 8) | inferred |
| 3 | 0x5f3b1c | (register, 0x4048, 8) = ptradd((unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (unique, 0x10000008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5f3b1c | (unique, 0x10000038, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x5f3b20 | *((unique, 0x10000028, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4048, 8) | exact |
| 6 | 0x5f3b20 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 7 | 0x5f3b20 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 8 | 0x5f3b20 | (unique, 0x10000008, 8) = phi((unique, 0x10000038, 8), (unique, 0x10000040, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000038, 8), (unique, 0x10000040, 8) | inferred |
| 9 | 0x5f3b20 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x14, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x14, 4) | inferred |
| 10 | 0x5f3b20 | (ram, 0xcc3d18, 8) = indirect((ram, 0xcc3d18, 8), (const, 0x16, 4)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (const, 0x16, 4) | inferred |
| 11 | 0x5f3b20 | (ram, 0xcc3d18, 8) = phi((ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8), (ram, 0xcc3d18, 8) | inferred |
| 12 | 0x5f3b20 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f3b20 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5f3b24 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 15 | 0x5f3b2c | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5f3b2c | if ((unique, 0x31400, 1)) goto (ram, 0x5f3b20, 1) |  | (ram, 0x5f3b20, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x5f3b2c | (unique, 0x10000040, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000040, 8) | (register, 0x4048, 8) | inferred |
| 18 | 0x5f3b34 | (ram, 0xccf890, 8) = copy((const, 0x0, 8)) | (ram, 0xccf890, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5f3b38 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5f3b38 | (ram, 0xcc3d18, 8) = copy((ram, 0xcc3d18, 8)) | (ram, 0xcc3d18, 8) | (ram, 0xcc3d18, 8) | inferred |
| 21 | 0x5f3b38 | (ram, 0xccf890, 8) = copy((ram, 0xccf890, 8)) | (ram, 0xccf890, 8) | (ram, 0xccf890, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b04\n0x5f3b1c"]
    BB1["Block 1\n0x5f3b20\n0x5f3b2c"]
    BB2["Block 2\n0x5f3b30\n0x5f3b38"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3b04 | 0x5f3b1c | 0 | 1 |
| 1 | 0x5f3b20 | 0x5f3b2c | 2 | 2 |
| 2 | 0x5f3b30 | 0x5f3b38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3b04\n0x5f3b1f"]
    BB1["Block 1\n0x5f3b20\n0x5f3b2f"]
    BB2["Block 2\n0x5f3b30\n0x5f3b3b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3b04 | 0x5f3b1f | 7 |
| 1 | 0x5f3b20 | 0x5f3b2f | 4 |
| 2 | 0x5f3b30 | 0x5f3b3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CReferences` | `0x328e80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457f0` | — | — | DATA | No | Yes |
| `0x328e8c` | CReferences::Init | CReferences | COMPUTED_CALL | Yes | Yes |
| `0x879368` | — | — | INDIRECTION | No | Yes |
| `0x8d3020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CReferences::Init | CReferences | DATA | Yes | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

