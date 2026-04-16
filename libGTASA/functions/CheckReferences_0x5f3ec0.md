# Function: `CheckReferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3ec0` |
| **Signature** | `void CheckReferences(CEntity * entity)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5f3ec0` .. `0x5f3ecf` |

## Function Metadata

**Comment:**

references.cpp:453
DWARF DIE: a724c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3ec0
 * Signature: void CheckReferences(CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: CReference * | CReference
 */

/* references.cpp:453
   DWARF DIE: a724c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CheckReferences(CEntity *entity)

{
  CReference *pCVar1;
  
                    /* Unresolved local var: int count@[???]
                       Unresolved local var: CReference * pRef@[???]
                       Unresolved local var: CReference * pNextRef@[???]
                       Unresolved local var: CReference * * ppRef@[???] */
  pCVar1 = (CReference *)&entity->pReferences;
  do {
    pCVar1 = pCVar1->pNext;
  } while (pCVar1 != (CReference *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3ec0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f3ec0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 2 | `0x5f3ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 3 | `0x5f3ec4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5f3ec4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f3ec8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5f3ec8` | **CBRANCH** | `` | `(ram, 0x5f3ec4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f3ecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 15 | 18 | 3 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 15 | 17 | 2 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 8 | 15 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x5f3ec4 | PTRSUB@0x5f3ec4 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3ec0 | — |
| block_1 | BlockNode | B1 | 0x5f3ec4 | — |
| block_2 | BlockNode | B2 | 0x5f3ecc | — |
| stmt_0 | StmtNode | assignment | 0x5f3ec0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3ec0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000010, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5f3ec4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f3ec4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3ec4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f3ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5f3ec8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f3ec4, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5f3ecc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3ec0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 1 | 0x5f3ec0 | (unique, 0x23700, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x23700, 8) | (unique, 0x10000010, 8) | inferred |
| 2 | 0x5f3ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 3 | 0x5f3ec4 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 4 | 0x5f3ec4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f3ec8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f3ec8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f3ec4, 1) |  | (ram, 0x5f3ec4, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x5f3ecc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3ec0\n0x5f3ec0"]
    BB1["Block 1\n0x5f3ec4\n0x5f3ec8"]
    BB2["Block 2\n0x5f3ecc\n0x5f3ecc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3ec0 | 0x5f3ec0 | 0 | 1 |
| 1 | 0x5f3ec4 | 0x5f3ec8 | 2 | 2 |
| 2 | 0x5f3ecc | 0x5f3ecc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3ec0\n0x5f3ec3"]
    BB1["Block 1\n0x5f3ec4\n0x5f3ecb"]
    BB2["Block 2\n0x5f3ecc\n0x5f3ecf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3ec0 | 0x5f3ec3 | 1 |
| 1 | 0x5f3ec4 | 0x5f3ecb | 2 |
| 2 | 0x5f3ecc | 0x5f3ecf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |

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
| `0x879398` | — | — | INDIRECTION | No | Yes |
| `0x8d30b0` | — | — | DATA | No | Yes |
