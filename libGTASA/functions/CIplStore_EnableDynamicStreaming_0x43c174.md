# Function: `EnableDynamicStreaming`

> **Qualified Name:** `CIplStore::EnableDynamicStreaming`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c174` |
| **Signature** | `void EnableDynamicStreaming(int32 index, bool bEnable)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x43c174` .. `0x43c19f` |

## Function Metadata

**Comment:**

IplStore.cpp:694
DWARF DIE: 273e88
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43c174
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void EnableDynamicStreaming(int32 index, bool bEnable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 */

/* IplStore.cpp:694
   DWARF DIE: 273e88
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::EnableDynamicStreaming(int32 index,bool bEnable)

{
                    /* Unresolved local var: IplDef * pIplDef@[???] */
  ms_pPool->m_aStorage[index][0x2f] = ~bEnable & 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c17c` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4008, 1)` | Bitwise NOT (one's complement) |
| 1 | `0x43c184` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x43c18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 3 | `0x43c18c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43c194` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x43c198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 6 | `0x43c198` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43c198` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x43c198` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x43c198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x43c19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x43c19c` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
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
| index | (register, 0x4000, 4) | ? | — | 12 | 12 | 0 |
| bEnable | (register, 0x4008, 1) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| bEnable | bool | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43c174 | — |
| stmt_0 | StmtNode | assignment | 0x43c17c | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 1) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x43c184 | 1 |
| expr_3 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | load | 0x43c18c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43c18c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43c194 | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x43c198 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x43c198 | 6 |
| expr_13 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43c198 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x43c198 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43c198 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x2f, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | return | 0x43c19c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43c19c | 11 |
| expr_23 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43c17c | (unique, 0x56300, 1) = int_negate((register, 0x4008, 1)) | (unique, 0x56300, 1) | (register, 0x4008, 1) | inferred |
| 1 | 0x43c184 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 2 | 0x43c18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 3 | 0x43c18c | (unique, 0x10000000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x43c194 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x43c198 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 6 | 0x43c198 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x12, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x12, 4) | inferred |
| 7 | 0x43c198 | (unique, 0x10000010, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 8 | 0x43c198 | (unique, 0x10000018, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x43c198 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000018, 8), (const, 0x2f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x2f, 8), (const, 0x1, 8) | inferred |
| 10 | 0x43c19c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x43c19c | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c174\n0x43c19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c174 | 0x43c19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43c174\n0x43c19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43c174 | 0x43c19f | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | bEnable | bool |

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
| `0x86e198` | — | — | INDIRECTION | No | Yes |
| `0x8a5810` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CIplStore::EnableDynamicStreaming | CIplStore | DATA | Yes | Yes |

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

