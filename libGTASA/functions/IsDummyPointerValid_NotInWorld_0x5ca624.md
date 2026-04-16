# Function: `IsDummyPointerValid_NotInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca624` |
| **Signature** | `bool IsDummyPointerValid_NotInWorld(CDummy * pDummy)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5ca624` .. `0x5ca667` |

## Function Metadata

**Comment:**

Dummy.cpp:129
DWARF DIE: 9a78af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ca624
 * Signature: bool IsDummyPointerValid_NotInWorld(CDummy * pDummy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CDummy * | CDummy
 */

/* Dummy.cpp:129
   DWARF DIE: 9a78af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool IsDummyPointerValid_NotInWorld(CDummy *pDummy)

{
  int iVar1;
  bool bVar2;
  
                    /* Unresolved local var: Int32 Index@[???] */
  bVar2 = false;
  if (pDummy != (CDummy *)0x0) {
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
                    /* Begin: inline int32 GetJustIndex(CPool<CDummy,_CDummy> * this, CDummy * pT)
                       Unresolved local var: int32 index@[???] */
    iVar1 = (int)((ulong)((long)pDummy - (long)CPools::ms_pDummyPool->m_aStorage) >> 5) *
            -0x55555555;
    if (iVar1 < 0) {
      return false;
    }
    bVar2 = iVar1 <= CPools::ms_pDummyPool->m_nSize;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ca624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5ca624` | **CBRANCH** | `` | `(ram, 0x5ca65c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ca624` | **COPY** | `(unique, 0x10000011, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5ca63c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 4 | `0x5ca63c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ca640` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000029, 8), (unique, 0x10000031, 8)` | Integer subtraction |
| 6 | `0x5ca640` | **CAST** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x5ca640` | **CAST** | `(unique, 0x10000031, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 8 | `0x5ca644` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(unique, 0x10000039, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x5ca644` | **CAST** | `(unique, 0x10000039, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 10 | `0x5ca648` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 11 | `0x5ca648` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x5ca64c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x5ca64c` | **CBRANCH** | `` | `(ram, 0x5ca660, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5ca650` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5ca650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5ca658` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x5ca65c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x5ca65c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 19 | `0x5ca65c` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 20 | `0x5ca65c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000011, 1), (unique, 0x5400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5ca664` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5ca664` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x5ca664` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x5400, 1) | ? | — | 34 | 90 | 56 |
| bVar2 | (unique, 0x10000011, 1) | ? | — | 90 | 91 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 62 | 90 | 28 |
| iVar1 | (unique, 0x55e00, 4) | ? | — | 15 | 34 | 19 |
| pDummy | (register, 0x4000, 8) | ? | — | 0 | 94 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDummy | CDummy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x5ca65c | COPY@0x5ca65c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ca624 | — |
| block_1 | BlockNode | B1 | 0x5ca628 | — |
| block_2 | BlockNode | B2 | 0x5ca660 | — |
| block_3 | BlockNode | B3 | 0x5ca650 | — |
| block_4 | BlockNode | B4 | 0x5ca65c | — |
| stmt_0 | StmtNode | assignment | 0x5ca624 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5ca624 | 1 |
| expr_3 | ExprNode | None (ram, 0x5ca65c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ca624 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5ca63c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ca63c | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (ram, 0xcc3bd8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ca640 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000029, 8), (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ca640 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ca640 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ca644 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000039, 8), (const, 0x5, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ca644 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4048, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ca648 | 10 |
| expr_21 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ca648 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ca64c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5ca64c | 13 |
| expr_27 | ExprNode | None (ram, 0x5ca660, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x5ca650 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ca650 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ca658 | 16 |
| expr_33 | ExprNode | (unique, 0x5400, 1) (unique, 0x55e00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x5ca65c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ca65c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ca65c | 19 |
| expr_39 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ca65c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (unique, 0x10000011, 1), (unique, 0x5400, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5ca664 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ca664 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ca664 | 23 |
| expr_47 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ca624 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5ca624 | if ((unique, 0x31600, 1)) goto (ram, 0x5ca65c, 1) |  | (ram, 0x5ca65c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5ca624 | (unique, 0x10000011, 1) = copy((const, 0x0, 1)) | (unique, 0x10000011, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5ca63c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 4 | 0x5ca63c | (unique, 0x10000019, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5ca640 | (register, 0x4048, 8) = (unique, 0x10000029, 8) - (unique, 0x10000031, 8) | (register, 0x4048, 8) | (unique, 0x10000029, 8), (unique, 0x10000031, 8) | exact |
| 6 | 0x5ca640 | (unique, 0x10000029, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x5ca640 | (unique, 0x10000031, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000031, 8) | (register, 0x4048, 8) | inferred |
| 8 | 0x5ca644 | (register, 0x4048, 8) = int_right((unique, 0x10000039, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (unique, 0x10000039, 8), (const, 0x5, 8) | inferred |
| 9 | 0x5ca644 | (unique, 0x10000039, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000039, 8) | (register, 0x4048, 8) | inferred |
| 10 | 0x5ca648 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (const, 0xaaaaaaab, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (const, 0xaaaaaaab, 4) | inferred |
| 11 | 0x5ca648 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5ca64c | (unique, 0x30c00, 1) = int_sless((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x5ca64c | if ((unique, 0x30c00, 1)) goto (ram, 0x5ca660, 1) |  | (ram, 0x5ca660, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x5ca650 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5ca650 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5ca658 | (unique, 0x5400, 1) = int_slessequal((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x5400, 1) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x5ca65c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x5ca65c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 19 | 0x5ca65c | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 20 | 0x5ca65c | (register, 0x4000, 1) = phi((unique, 0x10000011, 1), (unique, 0x5400, 1)) | (register, 0x4000, 1) | (unique, 0x10000011, 1), (unique, 0x5400, 1) | inferred |
| 21 | 0x5ca664 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5ca664 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x5ca664 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca624\n0x5ca624"]
    BB1["Block 1\n0x5ca628\n0x5ca64c"]
    BB2["Block 2\n0x5ca660\n0x5ca664"]
    BB3["Block 3\n0x5ca650\n0x5ca658"]
    BB4["Block 4\n0x5ca65c\n0x5ca65c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca624 | 0x5ca624 | 0 | 2 |
| 1 | 0x5ca628 | 0x5ca64c | 1 | 2 |
| 2 | 0x5ca660 | 0x5ca664 | 1 | 0 |
| 3 | 0x5ca650 | 0x5ca658 | 1 | 1 |
| 4 | 0x5ca65c | 0x5ca65c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca624\n0x5ca627"]
    BB1["Block 1\n0x5ca628\n0x5ca64f"]
    BB2["Block 2\n0x5ca650\n0x5ca65b"]
    BB3["Block 3\n0x5ca65c\n0x5ca65f"]
    BB4["Block 4\n0x5ca660\n0x5ca667"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ca624 | 0x5ca627 | 1 |
| 1 | 0x5ca628 | 0x5ca64f | 10 |
| 2 | 0x5ca650 | 0x5ca65b | 3 |
| 3 | 0x5ca65c | 0x5ca65f | 1 |
| 4 | 0x5ca660 | 0x5ca667 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878258` | — | — | INDIRECTION | No | Yes |
| `0x8ce9c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ca65c` | IsDummyPointerValid_NotInWorld | IsDummyPointerValid_NotInWorld | — | CONDITIONAL_JUMP | No | Yes |
