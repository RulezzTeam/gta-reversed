# Function: `GetIplName`

> **Qualified Name:** `CIplStore::GetIplName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b504` |
| **Signature** | `char * GetIplName(int32 index)` |
| **Return Type** | `char *` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x43b504` .. `0x43b53f` |

## Function Metadata

**Comment:**

IplStore.cpp:209
DWARF DIE: 272c2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b504
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: char * GetIplName(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* IplStore.cpp:209
   DWARF DIE: 272c2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * CIplStore::GetIplName(int32 index)

{
                    /* Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if (-1 < (char)ms_pPool->m_aFlags[index]) {
    return (char *)(ms_pPool->m_aStorage[index] + 0x10);
  }
  return &DAT_00000010;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b50c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43b50c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43b514` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43b514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43b518` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43b518` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x43b51c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000035, 1)` | Signed integer less-than (<) |
| 7 | `0x43b51c` | **CBRANCH** | `` | `(ram, 0x43b534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43b51c` | **CAST** | `(unique, 0x10000035, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x43b520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000d, 8)` | Load value from memory address |
| 10 | `0x43b520` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43b52c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x43b52c` | **PTRADD** | `(unique, 0x1000001d, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x43b52c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x43b52c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000025, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x43b530` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000036, 8)` | Return from current function |
| 16 | `0x43b530` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 17 | `0x43b530` | **CAST** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x43b538` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x43b53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x43b53c` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b504 | — |
| block_1 | BlockNode | B1 | 0x43b534 | — |
| block_2 | BlockNode | B2 | 0x43b520 | — |
| stmt_0 | StmtNode | assignment | 0x43b50c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43b50c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43b514 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43b514 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b518 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x43b518 | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43b51c | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000035, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x43b51c | 7 |
| expr_15 | ExprNode | None (ram, 0x43b534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43b51c | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43b520 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43b520 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43b52c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43b52c | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x43b52c | 13 |
| expr_27 | ExprNode | (unique, 0x10000025, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43b52c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000025, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | return | 0x43b530 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x10000036, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43b530 | 16 |
| expr_33 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x43b530 | 17 |
| expr_35 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43b538 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | return | 0x43b53c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43b53c | 20 |
| expr_41 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b50c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43b50c | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43b514 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43b514 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43b518 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43b518 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x43b51c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000035, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000035, 1) | inferred |
| 7 | 0x43b51c | if ((unique, 0x30c00, 1)) goto (ram, 0x43b534, 1) |  | (ram, 0x43b534, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x43b51c | (unique, 0x10000035, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000035, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x43b520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000d, 8) | exact |
| 10 | 0x43b520 | (unique, 0x1000000d, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43b52c | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x43b52c | (unique, 0x1000001d, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1000001d, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 13 | 0x43b52c | (unique, 0x10000025, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x43b52c | (unique, 0x23700, 8) = ptradd((unique, 0x10000025, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000025, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 15 | 0x43b530 | return (unique, 0x10000036, 8) |  | (const, 0x0, 8), (unique, 0x10000036, 8) | inferred |
| 16 | 0x43b530 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |
| 17 | 0x43b530 | (unique, 0x10000036, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x43b538 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 19 | 0x43b53c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x43b53c | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43b504\n0x43b51c"]
    BB1["Block 1\n0x43b534\n0x43b53c"]
    BB2["Block 2\n0x43b520\n0x43b530"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b504 | 0x43b51c | 0 | 2 |
| 1 | 0x43b534 | 0x43b53c | 1 | 0 |
| 2 | 0x43b520 | 0x43b530 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43b504\n0x43b51f"]
    BB1["Block 1\n0x43b520\n0x43b533"]
    BB2["Block 2\n0x43b534\n0x43b53f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b504 | 0x43b51f | 7 |
| 1 | 0x43b520 | 0x43b533 | 5 |
| 2 | 0x43b534 | 0x43b53f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000036 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e148` | — | — | INDIRECTION | No | Yes |
| `0x8a56e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CIplStore::GetIplName | CIplStore | DATA | Yes | Yes |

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

