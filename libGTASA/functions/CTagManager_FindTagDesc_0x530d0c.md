# Function: `FindTagDesc`

> **Qualified Name:** `CTagManager::FindTagDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530d0c` |
| **Signature** | `TagDesc * FindTagDesc(CEntity * pEntity)` |
| **Return Type** | `TagDesc *` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x530d0c` .. `0x530d57` |

## Function Metadata

**Comment:**

tag.cpp:67
DWARF DIE: 758ce3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530d0c
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: TagDesc * FindTagDesc(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: TagDesc * | TagDesc
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 */

/* tag.cpp:67
   DWARF DIE: 758ce3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

TagDesc * CTagManager::FindTagDesc(CEntity *pEntity)

{
  TagDesc *pTVar1;
  uint uVar2;
  TagDesc *pTVar3;
  
                    /* Unresolved local var: int32 i@[???] */
  uVar2 = ~ms_numTags;
  pTVar3 = ms_tagDesc + (int)ms_numTags;
  do {
    uVar2 = uVar2 + 1;
    if (uVar2 == 0) {
      return (TagDesc *)0x0;
    }
    pTVar1 = pTVar3 + -1;
    pTVar3 = pTVar3 + -1;
  } while (pTVar1->m_pEntity != pEntity);
  return pTVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530d18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x530d18` | **CAST** | `(unique, 0x10000038, 4)` | `(ram, 0xb06230, 4)` | Type cast without changing bit representation |
| 2 | `0x530d20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(ram, 0xb06230, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x530d24` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x530d24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x530d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x530d28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x530d28` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x56300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x530d2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x530d2c` | **CBRANCH** | `` | `(ram, 0x530d4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x530d30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 11 | `0x530d30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x530d30` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x530d34` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x530d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x530d40` | **CBRANCH** | `` | `(ram, 0x530d28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x530d44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x530d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 18 | `0x530d48` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 19 | `0x530d50` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x530d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 21 | `0x530d54` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NEGATE | Bitwise NOT (one's complement) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar3 | (unique, 0x24100, 8) | ? | — | 71 | 81 | 10 |
| pTVar3 | (register, 0x4040, 8) | ? | — | 43 | 84 | 41 |
| pTVar3 | (register, 0x4050, 8) | ? | — | 71 | 84 | 13 |
| pTVar1 | (unique, 0xcb00, 8) | ? | — | 82 | 83 | 1 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 22 | 74 | 52 |
| uVar2 | (unique, 0x56300, 4) | ? | — | 9 | 74 | 65 |
| uVar2 | (register, 0x4048, 4) | ? | — | 22 | 74 | 52 |
| pEntity | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |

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
| pTVar3 | (register, 0x4050, 8) | 0x530d28 | PTRADD@0x530d30, PTRADD@0x530d34 |
| uVar2 | (register, 0x4048, 4) | 0x530d28 | INT_ADD@0x530d28 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530d0c | — |
| block_1 | BlockNode | B1 | 0x530d28 | — |
| block_2 | BlockNode | B2 | 0x530d4c | — |
| block_3 | BlockNode | B3 | 0x530d30 | — |
| block_4 | BlockNode | B4 | 0x530d44 | — |
| stmt_0 | StmtNode | assignment | 0x530d18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530d18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 4) (ram, 0xb06230, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x530d20 | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (ram, 0xb06230, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x530d24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x530d24 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x530d28 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x530d28 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530d28 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (unique, 0x56300, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x530d2c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x530d2c | 9 |
| expr_19 | ExprNode | None (ram, 0x530d4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x530d30 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x530d30 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x530d30 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x530d34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_28 | StmtNode | assignment | 0x530d3c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x530d40 | 15 |
| expr_31 | ExprNode | None (ram, 0x530d28, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x530d44 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | return | 0x530d48 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530d48 | 18 |
| expr_37 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x530d50 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x530d54 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x530d54 | 21 |
| expr_43 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530d18 | (register, 0x4040, 8) = int_sext((unique, 0x10000038, 4)) | (register, 0x4040, 8) | (unique, 0x10000038, 4) | inferred |
| 1 | 0x530d18 | (unique, 0x10000038, 4) = cast((ram, 0xb06230, 4)) | (unique, 0x10000038, 4) | (ram, 0xb06230, 4) | inferred |
| 2 | 0x530d20 | (unique, 0x56300, 4) = int_negate((ram, 0xb06230, 4)) | (unique, 0x56300, 4) | (ram, 0xb06230, 4) | inferred |
| 3 | 0x530d24 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 4 | 0x530d24 | (unique, 0x24100, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x530d28 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 6 | 0x530d28 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x530d28 | (register, 0x4048, 4) = phi((unique, 0x56300, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x56300, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x530d2c | (unique, 0x31500, 1) = int_equal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x530d2c | if ((unique, 0x31500, 1)) goto (ram, 0x530d4c, 1) |  | (ram, 0x530d4c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x530d30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 11 | 0x530d30 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 12 | 0x530d30 | (unique, 0x10000028, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x530d34 | (register, 0x4040, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 14 | 0x530d3c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x530d40 | if ((register, 0x108, 1)) goto (ram, 0x530d28, 1) |  | (ram, 0x530d28, 1), (register, 0x108, 1) | inferred |
| 16 | 0x530d44 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x530d48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x530d48 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |
| 19 | 0x530d50 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x530d54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x530d54 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530d0c\n0x530d24"]
    BB1["Block 1\n0x530d28\n0x530d2c"]
    BB2["Block 2\n0x530d4c\n0x530d54"]
    BB3["Block 3\n0x530d30\n0x530d40"]
    BB4["Block 4\n0x530d44\n0x530d48"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530d0c | 0x530d24 | 0 | 1 |
| 1 | 0x530d28 | 0x530d2c | 2 | 2 |
| 2 | 0x530d4c | 0x530d54 | 1 | 0 |
| 3 | 0x530d30 | 0x530d40 | 1 | 2 |
| 4 | 0x530d44 | 0x530d48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x530d0c\n0x530d27"]
    BB1["Block 1\n0x530d28\n0x530d2f"]
    BB2["Block 2\n0x530d30\n0x530d43"]
    BB3["Block 3\n0x530d44\n0x530d4b"]
    BB4["Block 4\n0x530d4c\n0x530d57"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530d0c | 0x530d27 | 7 |
| 1 | 0x530d28 | 0x530d2f | 2 |
| 2 | 0x530d30 | 0x530d43 | 5 |
| 3 | 0x530d44 | 0x530d4b | 2 |
| 4 | 0x530d4c | 0x530d57 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873358` | — | — | INDIRECTION | No | Yes |
| `0x8bb448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::FindTagDesc | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

