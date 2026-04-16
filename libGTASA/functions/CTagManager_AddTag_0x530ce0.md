# Function: `AddTag`

> **Qualified Name:** `CTagManager::AddTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530ce0` |
| **Signature** | `void AddTag(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x530ce0` .. `0x530d0b` |

## Function Metadata

**Comment:**

tag.cpp:55
DWARF DIE: 758cc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530ce0
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: void AddTag(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 */

/* tag.cpp:55
   DWARF DIE: 758cc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTagManager::AddTag(CEntity *pEntity)

{
  ms_tagDesc[ms_numTags].m_pEntity = pEntity;
  ms_tagDesc[ms_numTags].m_alpha = '\0';
  ms_numTags = ms_numTags + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530cec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xb06230, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x530cf4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x530cf4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x530cf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06230, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x530cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x530cfc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x530d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 7 | `0x530d00` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xb058d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x530d00` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x530d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x530d04` | **COPY** | `(ram, 0xb06230, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 11 | `0x530d08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x530d08` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530ce0 | — |
| stmt_0 | StmtNode | assignment | 0x530cec | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xb06230, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x530cf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x530cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000000, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x530cf8 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb06230, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | store | 0x530cfc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x530cfc | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x530d00 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x530d00 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xb058d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x530d00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000008, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x530d00 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x530d04 | 10 |
| expr_21 | ExprNode | (ram, 0xb06230, 4) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x530d08 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x530d08 | 12 |
| expr_25 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530cec | (register, 0x4048, 8) = int_zext((ram, 0xb06230, 4)) | (register, 0x4048, 8) | (ram, 0xb06230, 4) | inferred |
| 1 | 0x530cf4 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 2 | 0x530cf4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000000, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 3 | 0x530cf8 | (unique, 0x22f00, 4) = (ram, 0xb06230, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06230, 4), (const, 0x1, 4) | exact |
| 4 | 0x530cfc | *((unique, 0x10000038, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4000, 8) | exact |
| 5 | 0x530cfc | (unique, 0x10000038, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x530d00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 7 | 0x530d00 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xb058d0, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xb058d0, 8) | inferred |
| 8 | 0x530d00 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000008, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 9 | 0x530d00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | inferred |
| 10 | 0x530d04 | (ram, 0xb06230, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xb06230, 4) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x530d08 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x530d08 | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530ce0\n0x530d08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530ce0 | 0x530d08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x530ce0\n0x530d0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530ce0 | 0x530d0b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTag["AddTag"]
    AddTag_caller["AddTag"]
    AddTag_caller --> AddTag
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTag` | `CTagManager` | `0x32b570` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b68` | — | — | DATA | No | Yes |
| `0x32b57c` | CTagManager::AddTag | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873350` | — | — | INDIRECTION | No | Yes |
| `0x8bb430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::AddTag | CTagManager | DATA | Yes | Yes |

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

