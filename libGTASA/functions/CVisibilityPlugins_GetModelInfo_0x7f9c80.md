# Function: `GetModelInfo`

> **Qualified Name:** `CVisibilityPlugins::GetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9c80` |
| **Signature** | `CBaseModelInfo * GetModelInfo(RpAtomic * pAtomic)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x7f9c80` .. `0x7f9caf` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:647
DWARF DIE: 12ed242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9c80
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: CBaseModelInfo * GetModelInfo(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:647
   DWARF DIE: 12ed242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CBaseModelInfo * CVisibilityPlugins::GetModelInfo(RpAtomic *pAtomic)

{
  long lVar1;
  
                    /* Unresolved local var: int32 index@[???] */
  lVar1 = (long)*(short *)(&(pAtomic->object).object.type + ms_atomicPluginOffset);
  if (lVar1 != -1) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    return CModelInfo::ms_modelInfoPtrs[lVar1];
  }
  return (CBaseModelInfo *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9c88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9c8c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 2 | `0x7f9c8c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7f9c8c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f9c8c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f9c8c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f9c8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7f9c8c` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x7f9c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7f9c94` | **CBRANCH** | `` | `(ram, 0x7f9ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f9ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x7f9ca0` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f9ca0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7f9ca4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x7f9ca4` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f9ca8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7f9cac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 17 | `0x7f9cac` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 11 | 42 | 31 |
| pAtomic | (register, 0x4000, 8) | ? | — | 40 | 40 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9c80 | — |
| block_1 | BlockNode | B1 | 0x7f9ca8 | — |
| block_2 | BlockNode | B2 | 0x7f9c98 | — |
| stmt_0 | StmtNode | assignment | 0x7f9c88 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7f9c8c | 1 |
| expr_3 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9c8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9c8c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9c8c | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9c8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9c8c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9c8c | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9c90 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7f9c94 | 9 |
| expr_19 | ExprNode | None (ram, 0x7f9ca8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7f9ca0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9ca0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9ca0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | return | 0x7f9ca4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9ca4 | 14 |
| expr_29 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f9ca8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x7f9cac | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9cac | 17 |
| expr_35 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9c88 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f9c8c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 2 | 0x7f9c8c | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 3 | 0x7f9c8c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9c8c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7f9c8c | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7f9c8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7f9c8c | (unique, 0x10000041, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000041, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x7f9c90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x7f9c94 | if ((register, 0x108, 1)) goto (ram, 0x7f9ca8, 1) |  | (ram, 0x7f9ca8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7f9ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x7f9ca0 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x7f9ca0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x7f9ca4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7f9ca4 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |
| 15 | 0x7f9ca8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7f9cac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7f9cac | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9c80\n0x7f9c94"]
    BB1["Block 1\n0x7f9ca8\n0x7f9cac"]
    BB2["Block 2\n0x7f9c98\n0x7f9ca4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9c80 | 0x7f9c94 | 0 | 2 |
| 1 | 0x7f9ca8 | 0x7f9cac | 1 | 0 |
| 2 | 0x7f9c98 | 0x7f9ca4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9c80\n0x7f9c97"]
    BB1["Block 1\n0x7f9c98\n0x7f9ca7"]
    BB2["Block 2\n0x7f9ca8\n0x7f9caf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9c80 | 0x7f9c97 | 6 |
| 1 | 0x7f9c98 | 0x7f9ca7 | 4 |
| 2 | 0x7f9ca8 | 0x7f9caf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfo["GetModelInfo"]
    GetModelInfo_caller["GetModelInfo"]
    GetModelInfo_caller --> GetModelInfo
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9441a8` | — | — | DATA | No | Yes |
| `0x3261fc` | CVisibilityPlugins::GetModelInfo | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887748` | — | — | INDIRECTION | No | Yes |
| `0x90f158` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::GetModelInfo | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

