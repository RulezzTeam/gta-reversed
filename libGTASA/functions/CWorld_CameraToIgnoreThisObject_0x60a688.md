# Function: `CameraToIgnoreThisObject`

> **Qualified Name:** `CWorld::CameraToIgnoreThisObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a688` |
| **Signature** | `bool CameraToIgnoreThisObject(CEntity * pObject)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x60a688` .. `0x60a6ff` |

## Function Metadata

**Comment:**

World.cpp:5696
DWARF DIE: acfa65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60a688
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool CameraToIgnoreThisObject(CEntity * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsModelIndexADoor @ 0x32b700 | CGarages
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: CEntity * | CEntity
 */

/* World.cpp:5696
   DWARF DIE: acfa65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::CameraToIgnoreThisObject(CEntity *pObject)

{
  char cVar1;
  bool bVar2;
  
                    /* Unresolved local var: CObject * ObTest@[???] */
  bVar2 = CGarages::IsModelIndexADoor((int)pObject->m_nModelIndex);
  if (!bVar2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 flagCollide@[???]
                       Unresolved local var: bool bPedMode@[???] */
    cVar1 = *(char *)(*(long *)((long)&pObject[4].m_pLastRenderedLink + 4) + 0x1e);
    if (cVar1 == '\x03') {
      return gCurCamColVars < 10;
    }
    if (cVar1 != '\x02') {
      if (cVar1 == '\x01') {
        return 9 < gCurCamColVars;
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a698` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x60a698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x60a69c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b700, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x60a69c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x60a69c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x60a6a0` | **CBRANCH** | `` | `(ram, 0x60a6e8, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 6 | `0x60a6a0` | **BOOL_NEGATE** | `(unique, 0x10000019, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x60a6a4` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x60a6a4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60a6a4` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x4, 8)` | Integer addition |
| 10 | `0x60a6a4` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 11 | `0x60a6a4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 12 | `0x60a6a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 13 | `0x60a6b4` | **INT_ADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8)` | Integer addition |
| 14 | `0x60a6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x60a6b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 16 | `0x60a6bc` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x9858bc, 1), (const, 0xa, 1)` | Unsigned integer less-than (<) |
| 17 | `0x60a6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 18 | `0x60a6c8` | **CBRANCH** | `` | `(ram, 0x60a6ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x60a6cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 20 | `0x60a6d0` | **CBRANCH** | `` | `(ram, 0x60a6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x60a6d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 22 | `0x60a6d8` | **CBRANCH** | `` | `(ram, 0x60a6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x60a6e0` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x9, 1), (ram, 0x9858bc, 1)` | Unsigned integer less-than (<) |
| 24 | `0x60a6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x60a6f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x60a6f4` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 27 | `0x60a6f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x60a6f4` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 29 | `0x60a6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x60a6f4` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |
| 31 | `0x60a6f4` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 32 | `0x60a6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x60a6f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x105, 1)` | Direct copy/assignment of a value |
| 34 | `0x60a6f4` | **COPY** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1)` | Direct copy/assignment of a value |
| 35 | `0x60a6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 21 | 215 | 194 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 40 | 84 | 44 |
| pObject | (register, 0x4000, 8) | ? | — | 233 | 234 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60a688 | — |
| block_1 | BlockNode | B1 | 0x60a6a4 | — |
| block_2 | BlockNode | B2 | 0x60a6ec | — |
| block_3 | BlockNode | B3 | 0x60a6cc | — |
| block_4 | BlockNode | B4 | 0x60a6d4 | — |
| block_5 | BlockNode | B5 | 0x60a6ec | — |
| block_6 | BlockNode | B6 | 0x60a6dc | — |
| block_7 | BlockNode | B7 | 0x60a6e8 | — |
| stmt_0 | StmtNode | load | 0x60a698 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x60a698 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_4 | StmtNode | call | 0x60a69c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x32b700, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x60a69c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x60a69c | 4 |
| expr_9 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x60a6a0 | 5 |
| expr_11 | ExprNode | None (ram, 0x60a6e8, 1), (unique, 0x10000019, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x60a6a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x60a6a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60a6a4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60a6a4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60a6a4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60a6a4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000044, 8) | — | — |
| stmt_24 | StmtNode | load | 0x60a6a8 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60a6b4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4048, 8), (const, 0x1e, 8) | — | — |
| stmt_28 | StmtNode | load | 0x60a6b4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60a6b4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60a6bc | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (ram, 0x9858bc, 1), (const, 0xa, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x60a6c4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x60a6c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x60a6ec, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x60a6cc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x60a6d0 | 20 |
| expr_41 | ExprNode | None (ram, 0x60a6e8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x60a6d4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x60a6d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x60a6f8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x60a6e0 | 23 |
| expr_47 | ExprNode | (unique, 0x4f00, 1) (const, 0x9, 1), (ram, 0x9858bc, 1) | — | — |
| stmt_48 | StmtNode | return | 0x60a6f4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x60a6f4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60a6f4 | 26 |
| expr_53 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x60a6f4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x60a6f4 | 28 |
| expr_57 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_58 | StmtNode | return | 0x60a6f4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60a6f4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (unique, 0x4f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x60a6f4 | 31 |
| expr_63 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_64 | StmtNode | return | 0x60a6f4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x60a6f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x60a6f4 | 34 |
| expr_69 | ExprNode | (ram, 0x9858bc, 1) (ram, 0x9858bc, 1) | — | — |
| stmt_70 | StmtNode | return | 0x60a6f4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60a698 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x60a698 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 2 | 0x60a69c | (register, 0x4000, 1) = (ram, 0x32b700, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x32b700, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x60a69c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 4 | 0x60a69c | (ram, 0x9858bc, 1) = indirect((ram, 0x9858bc, 1), (const, 0x15, 4)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1), (const, 0x15, 4) | inferred |
| 5 | 0x60a6a0 | if ((unique, 0x10000019, 1)) goto (ram, 0x60a6e8, 1) |  | (ram, 0x60a6e8, 1), (unique, 0x10000019, 1) | inferred |
| 6 | 0x60a6a0 | (unique, 0x10000019, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000019, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x60a6a4 | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 8 | 0x60a6a4 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x40, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x40, 8) | inferred |
| 9 | 0x60a6a4 | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x4, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x4, 8) | exact |
| 10 | 0x60a6a4 | (unique, 0x1000003c, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000002b, 8) | inferred |
| 11 | 0x60a6a4 | (unique, 0x23700, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x23700, 8) | (unique, 0x10000044, 8) | inferred |
| 12 | 0x60a6a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 13 | 0x60a6b4 | (unique, 0x1000004c, 8) = (register, 0x4048, 8) + (const, 0x1e, 8) | (unique, 0x1000004c, 8) | (register, 0x4048, 8), (const, 0x1e, 8) | exact |
| 14 | 0x60a6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x60a6b4 | (unique, 0xbc00, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004c, 8) | inferred |
| 16 | 0x60a6bc | (register, 0x105, 1) = int_less((ram, 0x9858bc, 1), (const, 0xa, 1)) | (register, 0x105, 1) | (ram, 0x9858bc, 1), (const, 0xa, 1) | inferred |
| 17 | 0x60a6c4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 18 | 0x60a6c8 | if ((register, 0x108, 1)) goto (ram, 0x60a6ec, 1) |  | (ram, 0x60a6ec, 1), (register, 0x108, 1) | inferred |
| 19 | 0x60a6cc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 20 | 0x60a6d0 | if ((register, 0x108, 1)) goto (ram, 0x60a6e8, 1) |  | (ram, 0x60a6e8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x60a6d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x60a6d8 | if ((register, 0x108, 1)) goto (ram, 0x60a6f8, 1) |  | (ram, 0x60a6f8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x60a6e0 | (unique, 0x4f00, 1) = int_less((const, 0x9, 1), (ram, 0x9858bc, 1)) | (unique, 0x4f00, 1) | (const, 0x9, 1), (ram, 0x9858bc, 1) | inferred |
| 24 | 0x60a6f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x60a6f4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x60a6f4 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 27 | 0x60a6f4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x60a6f4 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 29 | 0x60a6f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x60a6f4 | (register, 0x4000, 1) = copy((unique, 0x4f00, 1)) | (register, 0x4000, 1) | (unique, 0x4f00, 1) | inferred |
| 31 | 0x60a6f4 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 32 | 0x60a6f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x60a6f4 | (register, 0x4000, 1) = copy((register, 0x105, 1)) | (register, 0x4000, 1) | (register, 0x105, 1) | inferred |
| 34 | 0x60a6f4 | (ram, 0x9858bc, 1) = copy((ram, 0x9858bc, 1)) | (ram, 0x9858bc, 1) | (ram, 0x9858bc, 1) | inferred |
| 35 | 0x60a6f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x60a688\n0x60a6a0"]
    BB1["Block 1\n0x60a6a4\n0x60a6c8"]
    BB2["Block 2\n0x60a6ec\n0x60a6f4"]
    BB3["Block 3\n0x60a6cc\n0x60a6d0"]
    BB4["Block 4\n0x60a6d4\n0x60a6d8"]
    BB5["Block 5\n0x60a6ec\n0x60a6fc"]
    BB6["Block 6\n0x60a6dc\n0x60a6f4"]
    BB7["Block 7\n0x60a6e8\n0x60a6f4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a688 | 0x60a6a0 | 0 | 2 |
| 1 | 0x60a6a4 | 0x60a6c8 | 1 | 2 |
| 2 | 0x60a6ec | 0x60a6f4 | 1 | 0 |
| 3 | 0x60a6cc | 0x60a6d0 | 1 | 2 |
| 4 | 0x60a6d4 | 0x60a6d8 | 1 | 2 |
| 5 | 0x60a6ec | 0x60a6fc | 1 | 0 |
| 6 | 0x60a6dc | 0x60a6f4 | 1 | 0 |
| 7 | 0x60a6e8 | 0x60a6f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x60a688\n0x60a6a3"]
    BB1["Block 1\n0x60a6a4\n0x60a6cb"]
    BB2["Block 2\n0x60a6cc\n0x60a6d3"]
    BB3["Block 3\n0x60a6d4\n0x60a6db"]
    BB4["Block 4\n0x60a6dc\n0x60a6e7"]
    BB5["Block 5\n0x60a6e8\n0x60a6eb"]
    BB6["Block 6\n0x60a6ec\n0x60a6f7"]
    BB7["Block 7\n0x60a6f8\n0x60a6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60a688 | 0x60a6a3 | 7 |
| 1 | 0x60a6a4 | 0x60a6cb | 10 |
| 2 | 0x60a6cc | 0x60a6d3 | 2 |
| 3 | 0x60a6d4 | 0x60a6db | 2 |
| 4 | 0x60a6dc | 0x60a6e7 | 3 |
| 5 | 0x60a6e8 | 0x60a6eb | 1 |
| 6 | 0x60a6ec | 0x60a6f7 | 3 |
| 7 | 0x60a6f8 | 0x60a6ff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b700, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraToIgnoreThisObject["CameraToIgnoreThisObject"]
    CameraToIgnoreThisObject_caller["CameraToIgnoreThisObject"]
    CameraToIgnoreThisObject_caller --> CameraToIgnoreThisObject
    IsModelIndexADoor_callee["IsModelIndexADoor"]
    CameraToIgnoreThisObject -->|"call"| IsModelIndexADoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraToIgnoreThisObject` | `CWorld` | `0x328b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` | `0x60a69c` | No | Yes | IsModelIndexADoor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945630` | — | — | DATA | No | Yes |
| `0x328b0c` | CWorld::CameraToIgnoreThisObject | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bf0` | — | — | INDIRECTION | No | Yes |
| `0x8d51c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWorld::CameraToIgnoreThisObject | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

