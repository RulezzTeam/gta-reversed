# Function: `GetHasCollidedWithAnyObject`

> **Qualified Name:** `CPhysical::GetHasCollidedWithAnyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e554c` |
| **Signature** | `bool GetHasCollidedWithAnyObject(CPhysical * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x5e554c` .. `0x5e5597` |

## Function Metadata

**Comment:**

Physical.cpp:1856
DWARF DIE: a2e86d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetHasCollidedWithAnyObject(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e554c
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool GetHasCollidedWithAnyObject(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1856
   DWARF DIE: a2e86d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetHasCollidedWithAnyObject(CPhysical * this) */

bool __thiscall CPhysical::GetHasCollidedWithAnyObject(CPhysical *this)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((((byte)(this->m_nPhysicalFlags).field_0x3 >> 4 & 1) != 0) &&
     ((ulong)this->m_nNoOfCollisionRecords != 0)) {
    lVar1 = 0;
    do {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
      if ((this->m_aCollisionRecordPtrs[lVar1] != (CEntity *)0x0) &&
         (((byte)this->m_aCollisionRecordPtrs[lVar1]->m_info & 7) == 4)) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < (long)(ulong)this->m_nNoOfCollisionRecords);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e554c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e554c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e554c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e5550` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5e5550` | **CBRANCH** | `` | `(ram, 0x5e5588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e5550` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x10000069, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x5e5550` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e5550` | **CAST** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5e5554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5e5554` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5e5554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e5558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x5e5558` | **CBRANCH** | `` | `(ram, 0x5e5588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5e555c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x5e5564` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x5e5564` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5e5564` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5e5564` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5e5568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5e5568` | **CBRANCH** | `` | `(ram, 0x5e557c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5e556c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x5e556c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5e5570` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000006a, 1), (const, 0x7, 1)` | Bitwise AND |
| 23 | `0x5e5570` | **CAST** | `(unique, 0x1000006a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 24 | `0x5e5574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 25 | `0x5e5578` | **CBRANCH** | `` | `(ram, 0x5e5590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5e557c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x5e5584` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000006b, 8)` | Signed integer less-than (<) |
| 28 | `0x5e5584` | **CBRANCH** | `` | `(ram, 0x5e5564, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5e5584` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x5e558c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5e558c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x5e5594` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5e5594` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 47 | 129 | 82 |
| lVar1 | (register, 0x4048, 8) | ? | — | 47 | 158 | 111 |
| lVar1 | (register, 0x4048, 8) | ? | — | 13 | 129 | 116 |
| this | (register, 0x4000, 8) | ? | — | 149 | 154 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x5e5564 | PTRADD@0x5e5564, INT_ADD@0x5e557c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e554c | — |
| block_1 | BlockNode | B1 | 0x5e5554 | — |
| block_2 | BlockNode | B2 | 0x5e555c | — |
| block_3 | BlockNode | B3 | 0x5e5564 | — |
| block_4 | BlockNode | B4 | 0x5e556c | — |
| block_5 | BlockNode | B5 | 0x5e5590 | — |
| block_6 | BlockNode | B6 | 0x5e557c | — |
| block_7 | BlockNode | B7 | 0x5e5588 | — |
| stmt_0 | StmtNode | load | 0x5e554c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e554c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e554c | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e5550 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5e5550 | 4 |
| expr_9 | ExprNode | None (ram, 0x5e5588, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e5550 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x10000069, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e5550 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000000c, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e5550 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5e5554 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e5554 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e5554 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e5558 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5e5558 | 12 |
| expr_25 | ExprNode | None (ram, 0x5e5588, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e555c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e5564 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e5564 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5e5564 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e5564 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5e5568 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5e5568 | 19 |
| expr_39 | ExprNode | None (ram, 0x5e557c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x5e556c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e556c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x5a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e5570 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000006a, 1), (const, 0x7, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e5570 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e5574 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5e5578 | 25 |
| expr_51 | ExprNode | None (ram, 0x5e5590, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e557c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e5584 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5e5584 | 28 |
| expr_57 | ExprNode | None (ram, 0x5e5564, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e5584 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5e558c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e558c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5e5594 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e5594 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e554c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e554c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e554c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x3, 8) | inferred |
| 3 | 0x5e5550 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5e5550 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e5588, 1) |  | (ram, 0x5e5588, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5e5550 | (unique, 0x1000000c, 1) = int_right((unique, 0x10000069, 1), (const, 0x4, 4)) | (unique, 0x1000000c, 1) | (unique, 0x10000069, 1), (const, 0x4, 4) | inferred |
| 6 | 0x5e5550 | (unique, 0x1000000d, 1) = int_and((unique, 0x1000000c, 1), (const, 0x1, 1)) | (unique, 0x1000000d, 1) | (unique, 0x1000000c, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e5550 | (unique, 0x10000069, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5e5554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5e5554 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x5e5554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 11 | 0x5e5558 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5e5558 | if ((unique, 0x31600, 1)) goto (ram, 0x5e5588, 1) |  | (ram, 0x5e5588, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x5e555c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x5e5564 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x5e5564 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x5e5564 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 17 | 0x5e5564 | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5e5568 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5e5568 | if ((unique, 0x31600, 1)) goto (ram, 0x5e557c, 1) |  | (ram, 0x5e557c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5e556c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x5e556c | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x5a, 8) | inferred |
| 22 | 0x5e5570 | (unique, 0x24300, 1) = int_and((unique, 0x1000006a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000006a, 1), (const, 0x7, 1) | inferred |
| 23 | 0x5e5570 | (unique, 0x1000006a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000006a, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x5e5574 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 25 | 0x5e5578 | if ((register, 0x108, 1)) goto (ram, 0x5e5590, 1) |  | (ram, 0x5e5590, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5e557c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 27 | 0x5e5584 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000006b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000006b, 8) | inferred |
| 28 | 0x5e5584 | if ((unique, 0x2400, 1)) goto (ram, 0x5e5564, 1) |  | (ram, 0x5e5564, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x5e5584 | (unique, 0x1000006b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x5e558c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5e558c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x5e5594 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5e5594 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e554c\n0x5e5550"]
    BB1["Block 1\n0x5e5554\n0x5e5558"]
    BB2["Block 2\n0x5e555c\n0x5e5560"]
    BB3["Block 3\n0x5e5564\n0x5e5568"]
    BB4["Block 4\n0x5e556c\n0x5e5578"]
    BB5["Block 5\n0x5e5590\n0x5e5594"]
    BB6["Block 6\n0x5e557c\n0x5e5584"]
    BB7["Block 7\n0x5e5588\n0x5e558c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e554c | 0x5e5550 | 0 | 2 |
| 1 | 0x5e5554 | 0x5e5558 | 1 | 2 |
| 2 | 0x5e555c | 0x5e5560 | 1 | 1 |
| 3 | 0x5e5564 | 0x5e5568 | 2 | 2 |
| 4 | 0x5e556c | 0x5e5578 | 1 | 2 |
| 5 | 0x5e5590 | 0x5e5594 | 1 | 0 |
| 6 | 0x5e557c | 0x5e5584 | 2 | 2 |
| 7 | 0x5e5588 | 0x5e558c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5e554c\n0x5e5553"]
    BB1["Block 1\n0x5e5554\n0x5e555b"]
    BB2["Block 2\n0x5e555c\n0x5e5563"]
    BB3["Block 3\n0x5e5564\n0x5e556b"]
    BB4["Block 4\n0x5e556c\n0x5e557b"]
    BB5["Block 5\n0x5e557c\n0x5e5587"]
    BB6["Block 6\n0x5e5588\n0x5e558f"]
    BB7["Block 7\n0x5e5590\n0x5e5597"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e554c | 0x5e5553 | 2 |
| 1 | 0x5e5554 | 0x5e555b | 2 |
| 2 | 0x5e555c | 0x5e5563 | 2 |
| 3 | 0x5e5564 | 0x5e556b | 2 |
| 4 | 0x5e556c | 0x5e557b | 4 |
| 5 | 0x5e557c | 0x5e5587 | 3 |
| 6 | 0x5e5588 | 0x5e558f | 2 |
| 7 | 0x5e5590 | 0x5e5597 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878e80` | — | — | INDIRECTION | No | Yes |
| `0x8d1ba0` | — | — | DATA | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
