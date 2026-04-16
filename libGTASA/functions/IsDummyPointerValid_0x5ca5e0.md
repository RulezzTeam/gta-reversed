# Function: `IsDummyPointerValid`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca5e0` |
| **Signature** | `bool IsDummyPointerValid(CDummy * pDummy)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5ca5e0` .. `0x5ca623` |

## Function Metadata

**Comment:**

Dummy.cpp:118
DWARF DIE: 9a780d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca5e0
 * Signature: bool IsDummyPointerValid(CDummy * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CDummy * | CDummy
 */

/* Dummy.cpp:118
   DWARF DIE: 9a780d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsDummyPointerValid(CDummy *pDummy)

{
  int iVar1;
  
                    /* Begin: inline bool IsDummyPointerValid_NotInWorld(CDummy * pDummy)
                       Unresolved local var: Int32 Index@[???] */
  if (pDummy != (CDummy *)0x0) {
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
    iVar1 = (int)((ulong)((long)pDummy - (long)CPools::ms_pDummyPool->m_aStorage) >> 5) *
            -0x55555555;
    if (-1 < iVar1) {
      return iVar1 <= CPools::ms_pDummyPool->m_nSize;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca5e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5ca5e0` | **CBRANCH** | `` | `(ram, 0x5ca61c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ca5f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000012, 8)` | Load value from memory address |
| 3 | `0x5ca5f8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ca5fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000022, 8), (unique, 0x1000002a, 8)` | Integer subtraction |
| 5 | `0x5ca5fc` | **CAST** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x5ca5fc` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 7 | `0x5ca600` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000032, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x5ca600` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 9 | `0x5ca604` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 10 | `0x5ca604` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x5ca608` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 12 | `0x5ca608` | **CBRANCH** | `` | `(ram, 0x5ca61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5ca60c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5ca60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ca614` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x5ca618` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5ca618` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5400, 1)` | Direct copy/assignment of a value |
| 18 | `0x5ca618` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 19 | `0x5ca620` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x5ca620` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x5ca620` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 15 | 34 | 19 |
| pDummy | (register, 0x4000, 8) | ? | — | 0 | 79 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummy * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca5e0 | — |
| block_1 | BlockNode | B1 | 0x5ca5e4 | — |
| block_2 | BlockNode | B2 | 0x5ca61c | — |
| block_3 | BlockNode | B3 | 0x5ca60c | — |
| stmt_0 | StmtNode | assignment | 0x5ca5e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5ca5e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5ca61c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5ca5f8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ca5f8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (ram, 0xcc3bd8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca5fc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca5fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca5fc | 6 |
| expr_13 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca600 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000032, 8), (const, 0x5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca600 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca604 | 9 |
| expr_19 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca604 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca608 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x55e00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x5ca608 | 12 |
| expr_25 | ExprNode | None (ram, 0x5ca61c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5ca60c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ca60c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca614 | 15 |
| expr_31 | ExprNode | (unique, 0x5400, 1) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | return | 0x5ca618 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ca618 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (unique, 0x5400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca618 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_38 | StmtNode | return | 0x5ca620 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca620 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ca620 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca5e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5ca5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5ca61c, 1) |  | (ram, 0x5ca61c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5ca5f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000012, 8) | exact |
| 3 | 0x5ca5f8 | (unique, 0x10000012, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ca5fc | (register, 0x4048, 8) = (unique, 0x10000022, 8) - (unique, 0x1000002a, 8) | (register, 0x4048, 8) | (unique, 0x10000022, 8), (unique, 0x1000002a, 8) | exact |
| 5 | 0x5ca5fc | (unique, 0x10000022, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x5ca5fc | (unique, 0x1000002a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000002a, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x5ca600 | (register, 0x4048, 8) = int_right((unique, 0x10000032, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (unique, 0x10000032, 8), (const, 0x5, 8) | inferred |
| 8 | 0x5ca600 | (unique, 0x10000032, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000032, 8) | (register, 0x4048, 8) | inferred |
| 9 | 0x5ca604 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0xaaaaaaab, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0xaaaaaaab, 4) | inferred |
| 10 | 0x5ca604 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 11 | 0x5ca608 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 12 | 0x5ca608 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca61c, 1) |  | (ram, 0x5ca61c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5ca60c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5ca60c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 15 | 0x5ca614 | (unique, 0x5400, 1) = int_slessequal((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x5400, 1) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x5ca618 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5ca618 | (register, 0x4000, 1) = copy((unique, 0x5400, 1)) | (register, 0x4000, 1) | (unique, 0x5400, 1) | inferred |
| 18 | 0x5ca618 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 19 | 0x5ca620 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x5ca620 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x5ca620 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca5e0\n0x5ca5e0"]
    BB1["Block 1\n0x5ca5e4\n0x5ca608"]
    BB2["Block 2\n0x5ca61c\n0x5ca620"]
    BB3["Block 3\n0x5ca60c\n0x5ca618"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca5e0 | 0x5ca5e0 | 0 | 2 |
| 1 | 0x5ca5e4 | 0x5ca608 | 1 | 2 |
| 2 | 0x5ca61c | 0x5ca620 | 2 | 0 |
| 3 | 0x5ca60c | 0x5ca618 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca5e0\n0x5ca5e3"]
    BB1["Block 1\n0x5ca5e4\n0x5ca60b"]
    BB2["Block 2\n0x5ca60c\n0x5ca61b"]
    BB3["Block 3\n0x5ca61c\n0x5ca623"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca5e0 | 0x5ca5e3 | 1 |
| 1 | 0x5ca5e4 | 0x5ca60b | 10 |
| 2 | 0x5ca60c | 0x5ca61b | 4 |
| 3 | 0x5ca61c | 0x5ca623 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDummy | CDummy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDummyPointerValid["IsDummyPointerValid"]
    IsDummyPointerValid_caller["IsDummyPointerValid"]
    IsDummyPointerValid_caller --> IsDummyPointerValid
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsDummyPointerValid` | `—` | `0x329c50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ed8` | — | — | DATA | No | Yes |
| `0x329c5c` | IsDummyPointerValid | — | COMPUTED_CALL | Yes | Yes |
| `0x878250` | — | — | INDIRECTION | No | Yes |
| `0x8ce9b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ca61c` | IsDummyPointerValid | IsDummyPointerValid | — | CONDITIONAL_JUMP | No | Yes |
