# Function: `SetIsInterior`

> **Qualified Name:** `CIplStore::SetIsInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b540` |
| **Signature** | `void SetIsInterior(int32 index, bool bInterior)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x43b540` .. `0x43b567` |

## Function Metadata

**Comment:**

IplStore.cpp:220
DWARF DIE: 272c7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b540
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void SetIsInterior(int32 index, bool bInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* IplStore.cpp:220
   DWARF DIE: 272c7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::SetIsInterior(int32 index,bool bInterior)

{
                    /* Unresolved local var: IplDef * pIplDef@[???] */
  ms_pPool->m_aStorage[index][0x2c] = bInterior;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x43b554` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43b55c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x43b560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 4 | `0x43b560` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43b560` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x43b560` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43b560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x43b564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x43b564` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |
| bInterior | (register, 0x4008, 1) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| bInterior | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b540 | — |
| stmt_0 | StmtNode | load | 0x43b554 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43b554 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43b55c | 2 |
| expr_5 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x43b560 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b560 | 4 |
| expr_9 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x10, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43b560 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x43b560 | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43b560 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x2c, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | return | 0x43b564 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43b564 | 9 |
| expr_19 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x43b554 | (unique, 0x10000000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 2 | 0x43b55c | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x43b560 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 4 | 0x43b560 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x10, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 4) | inferred |
| 5 | 0x43b560 | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 6 | 0x43b560 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x43b560 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 8 | 0x43b564 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x43b564 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43b540\n0x43b564"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b540 | 0x43b564 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43b540\n0x43b567"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b540 | 0x43b567 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | bInterior | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e150` | — | — | INDIRECTION | No | Yes |
| `0x8a56f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CIplStore::SetIsInterior | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

