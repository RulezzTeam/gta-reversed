# Function: `GetHasCollidedWith`

> **Qualified Name:** `CPhysical::GetHasCollidedWith`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e54fc` |
| **Signature** | `bool GetHasCollidedWith(CPhysical * this, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5e54fc` .. `0x5e554b` |

## Function Metadata

**Comment:**

Physical.cpp:1836
DWARF DIE: a2e81c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool GetHasCollidedWith(CPhysical * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e54fc
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: bool GetHasCollidedWith(CPhysical * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:1836
   DWARF DIE: a2e81c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool GetHasCollidedWith(CPhysical * this, CEntity * pEntity) */

bool __thiscall CPhysical::GetHasCollidedWith(CPhysical *this,CEntity *pEntity)

{
  long lVar1;
  
  if (((byte)(this->m_nPhysicalFlags).field_0x3 >> 4 & 1) == 0) {
    return false;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ((ulong)this->m_nNoOfCollisionRecords != 0) {
    lVar1 = 0;
    do {
      if (this->m_aCollisionRecordPtrs[lVar1] == pEntity) {
        return true;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 < (long)(ulong)this->m_nNoOfCollisionRecords);
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e54fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e54fc` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e54fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000014, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e5500` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5e5500` | **CBRANCH** | `` | `(ram, 0x5e550c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5e5500` | **INT_RIGHT** | `(unique, 0x10000010, 1)` | `(unique, 0x1000005c, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x5e5500` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x10000010, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e5500` | **CAST** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x5e5508` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x5e5508` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x5e550c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5e550c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5e550c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e5510` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5e5510` | **CBRANCH** | `` | `(ram, 0x5e553c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5e5514` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x5e551c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x5e551c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5e551c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e551c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5e5520` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 21 | `0x5e5524` | **CBRANCH** | `` | `(ram, 0x5e5544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5e5528` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x5e5530` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000005d, 8)` | Signed integer less-than (<) |
| 24 | `0x5e5530` | **CBRANCH** | `` | `(ram, 0x5e551c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5e5530` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 26 | `0x5e5538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x5e5538` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x5e5540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5e5540` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5e5548` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5e5548` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 34 | 34 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 43 | 89 | 46 |
| lVar1 | (register, 0x4048, 8) | ? | — | 43 | 108 | 65 |
| lVar1 | (register, 0x4048, 8) | ? | — | 17 | 89 | 72 |
| this | (register, 0x4000, 8) | ? | — | 100 | 105 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x5e551c | PTRADD@0x5e551c, INT_ADD@0x5e5528 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e54fc | — |
| block_1 | BlockNode | B1 | 0x5e550c | — |
| block_2 | BlockNode | B2 | 0x5e553c | — |
| block_3 | BlockNode | B3 | 0x5e5514 | — |
| block_4 | BlockNode | B4 | 0x5e551c | — |
| block_5 | BlockNode | B5 | 0x5e5544 | — |
| block_6 | BlockNode | B6 | 0x5e5528 | — |
| block_7 | BlockNode | B7 | 0x5e5534 | — |
| block_8 | BlockNode | B8 | 0x5e5504 | — |
| stmt_0 | StmtNode | load | 0x5e54fc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e54fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e54fc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000014, 8), (const, 0x3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e5500 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5e5500 | 4 |
| expr_9 | ExprNode | None (ram, 0x5e550c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5e5500 | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 1) (unique, 0x1000005c, 1), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e5500 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000010, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5e5500 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | return | 0x5e5508 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e5508 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | load | 0x5e550c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5e550c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e550c | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e5510 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5e5510 | 14 |
| expr_29 | ExprNode | None (ram, 0x5e553c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e5514 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5e551c | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e551c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e551c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e551c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x5e5520 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5e5524 | 21 |
| expr_43 | ExprNode | None (ram, 0x5e5544, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e5528 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e5530 | 23 |
| expr_47 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5e5530 | 24 |
| expr_49 | ExprNode | None (ram, 0x5e551c, 1), (unique, 0x2400, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e5530 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | return | 0x5e5538 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e5538 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x5e5540 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e5540 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5e5548 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e5548 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e54fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e54fc | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 2 | 0x5e54fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000014, 8), (const, 0x3, 8) | inferred |
| 3 | 0x5e5500 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000011, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5e5500 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e550c, 1) |  | (ram, 0x5e550c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x5e5500 | (unique, 0x10000010, 1) = int_right((unique, 0x1000005c, 1), (const, 0x4, 4)) | (unique, 0x10000010, 1) | (unique, 0x1000005c, 1), (const, 0x4, 4) | inferred |
| 6 | 0x5e5500 | (unique, 0x10000011, 1) = int_and((unique, 0x10000010, 1), (const, 0x1, 1)) | (unique, 0x10000011, 1) | (unique, 0x10000010, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e5500 | (unique, 0x1000005c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x5e5508 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x5e5508 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x5e550c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5e550c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x5e550c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe9, 8) | inferred |
| 13 | 0x5e5510 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e5510 | if ((unique, 0x31600, 1)) goto (ram, 0x5e553c, 1) |  | (ram, 0x5e553c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x5e5514 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x5e551c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x5e551c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x5e551c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 19 | 0x5e551c | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5e5520 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x5e5524 | if ((register, 0x108, 1)) goto (ram, 0x5e5544, 1) |  | (ram, 0x5e5544, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5e5528 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x5e5530 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000005d, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000005d, 8) | inferred |
| 24 | 0x5e5530 | if ((unique, 0x2400, 1)) goto (ram, 0x5e551c, 1) |  | (ram, 0x5e551c, 1), (unique, 0x2400, 1) | inferred |
| 25 | 0x5e5530 | (unique, 0x1000005d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000005d, 8) | (register, 0x4040, 8) | inferred |
| 26 | 0x5e5538 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x5e5538 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x5e5540 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5e5540 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5e5548 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5e5548 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e54fc\n0x5e5500"]
    BB1["Block 1\n0x5e550c\n0x5e5510"]
    BB2["Block 2\n0x5e553c\n0x5e5540"]
    BB3["Block 3\n0x5e5514\n0x5e5518"]
    BB4["Block 4\n0x5e551c\n0x5e5524"]
    BB5["Block 5\n0x5e5544\n0x5e5548"]
    BB6["Block 6\n0x5e5528\n0x5e5530"]
    BB7["Block 7\n0x5e5534\n0x5e5538"]
    BB8["Block 8\n0x5e5504\n0x5e5508"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e54fc | 0x5e5500 | 0 | 2 |
| 1 | 0x5e550c | 0x5e5510 | 1 | 2 |
| 2 | 0x5e553c | 0x5e5540 | 1 | 0 |
| 3 | 0x5e5514 | 0x5e5518 | 1 | 1 |
| 4 | 0x5e551c | 0x5e5524 | 2 | 2 |
| 5 | 0x5e5544 | 0x5e5548 | 1 | 0 |
| 6 | 0x5e5528 | 0x5e5530 | 1 | 2 |
| 7 | 0x5e5534 | 0x5e5538 | 1 | 0 |
| 8 | 0x5e5504 | 0x5e5508 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5e54fc\n0x5e5503"]
    BB1["Block 1\n0x5e5504\n0x5e550b"]
    BB2["Block 2\n0x5e550c\n0x5e5513"]
    BB3["Block 3\n0x5e5514\n0x5e551b"]
    BB4["Block 4\n0x5e551c\n0x5e5527"]
    BB5["Block 5\n0x5e5528\n0x5e5533"]
    BB6["Block 6\n0x5e5534\n0x5e553b"]
    BB7["Block 7\n0x5e553c\n0x5e5543"]
    BB8["Block 8\n0x5e5544\n0x5e554b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e54fc | 0x5e5503 | 2 |
| 1 | 0x5e5504 | 0x5e550b | 2 |
| 2 | 0x5e550c | 0x5e5513 | 2 |
| 3 | 0x5e5514 | 0x5e551b | 2 |
| 4 | 0x5e551c | 0x5e5527 | 3 |
| 5 | 0x5e5528 | 0x5e5533 | 3 |
| 6 | 0x5e5534 | 0x5e553b | 2 |
| 7 | 0x5e553c | 0x5e5543 | 2 |
| 8 | 0x5e5544 | 0x5e554b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHasCollidedWith["GetHasCollidedWith"]
    GetHasCollidedWith_caller["GetHasCollidedWith"]
    GetHasCollidedWith_caller --> GetHasCollidedWith
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetHasCollidedWith` | `CPhysical` | `0x31b180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e970` | — | — | DATA | No | Yes |
| `0x31b18c` | CPhysical::GetHasCollidedWith | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878e78` | — | — | INDIRECTION | No | Yes |
| `0x8d1b88` | — | — | DATA | No | Yes |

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
