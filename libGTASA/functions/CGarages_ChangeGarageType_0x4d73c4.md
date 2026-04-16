# Function: `ChangeGarageType`

> **Qualified Name:** `CGarages::ChangeGarageType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d73c4` |
| **Signature** | `void ChangeGarageType(Int16 NumGarage, UInt8 NewType, UInt32 ModelIndexToBeCollected)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x4d73c4` .. `0x4d7437` |

## Function Metadata

**Comment:**

garages.cpp:721
DWARF DIE: 584318
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d73c4
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void ChangeGarageType(Int16 NumGarage, UInt8 NewType, UInt32 ModelIndexToBeCollected)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:721
   DWARF DIE: 584318
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::ChangeGarageType(Int16 NumGarage,UInt8 NewType,UInt32 ModelIndexToBeCollected)

{
                    /* Unresolved local var: CGarage * pGarage@[???] */
  aGarages[NumGarage].Type = NewType;
  if (NewType - 2 < 4) {
                    /* Begin: inline UInt8 GetState(CGarage * this) */
    if (aGarages[NumGarage].State == '\0') {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
      aGarages[NumGarage].State = '\x01';
      aGarages[NumGarage].Openness = 1.0;
      return;
    }
  }
  else if (NewType != 0x2b) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
    aGarages[NumGarage].State = '\0';
    aGarages[NumGarage].Openness = 0.0;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d73d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d73d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d73d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d73d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4d73d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4d73d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer subtraction |
| 6 | `0x4d73d8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4d73e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 8 | `0x4d73e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 9 | `0x4d73e4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d73e4` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d73e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000081, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d73e8` | **CBRANCH** | `` | `(ram, 0x4d7418, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4d73f4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 14 | `0x4d73f4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d73f4` | **PTRADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d73f4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000091, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d73f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x4d73f8` | **CBRANCH** | `` | `(ram, 0x4d7420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4d740c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x4d7410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x4d7410` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d7410` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4d7410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d7414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x4d7418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4d741c` | **CBRANCH** | `` | `(ram, 0x4d7424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d7420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4d742c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x4d742c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d742c` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4d742c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b1, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d7430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x4d7430` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d7430` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d7430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d7434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewType | (register, 0x4008, 1) | ? | — | 24 | 102 | 78 |
| NumGarage | (register, 0x4000, 2) | ? | — | 153 | 157 | 4 |
| ModelIndexToBeCollected | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewType | typedef UInt8 uchar | 1 |
| NumGarage | typedef Int16 sword | 1 |
| ModelIndexToBeCollected | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d73c4 | — |
| block_1 | BlockNode | B1 | 0x4d7418 | — |
| block_2 | BlockNode | B2 | 0x4d7424 | — |
| block_3 | BlockNode | B3 | 0x4d73ec | — |
| block_4 | BlockNode | B4 | 0x4d7420 | — |
| block_5 | BlockNode | B5 | 0x4d73fc | — |
| stmt_0 | StmtNode | assignment | 0x4d73d0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d73d0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d73d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d73d0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d73d0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d73d8 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d73d8 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d73e0 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | store | 0x4d73e4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d73e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d73e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d73e4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000081, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4d73e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4d7418, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4d73f4 | 13 |
| expr_27 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d73f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d73f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000039, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x4d73f4 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x10000091, 8), (const, 0x51, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d73f8 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4d73f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4d7420, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4d740c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4d7410 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7410 | 21 |
| expr_43 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7410 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7410 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | return | 0x4d7414 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7418 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x2b, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4d741c | 26 |
| expr_53 | ExprNode | None (ram, 0x4d7424, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4d7420 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4d742c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d742c | 29 |
| expr_59 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d742c | 30 |
| expr_61 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x10000049, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x4d742c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b1, 8), (const, 0x51, 8) | — | — |
| stmt_64 | StmtNode | store | 0x4d7430 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d7430 | 33 |
| expr_67 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7430 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000019, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7430 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | return | 0x4d7434 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d73d0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d73d0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x4d73d0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x4d73d0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 4 | 0x4d73d0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 5 | 0x4d73d8 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 6 | 0x4d73d8 | (register, 0x4050, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4050, 4) | (register, 0x4008, 1) | inferred |
| 7 | 0x4d73e0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 8 | 0x4d73e4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 9 | 0x4d73e4 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 10 | 0x4d73e4 | (unique, 0x10000081, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x4d73e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000081, 8), (const, 0x50, 8) | inferred |
| 12 | 0x4d73e8 | if ((register, 0x105, 1)) goto (ram, 0x4d7418, 1) |  | (ram, 0x4d7418, 1), (register, 0x105, 1) | inferred |
| 13 | 0x4d73f4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 14 | 0x4d73f4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 15 | 0x4d73f4 | (unique, 0x10000091, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000039, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 16 | 0x4d73f4 | (register, 0x4050, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x51, 8)) | (register, 0x4050, 8) | (unique, 0x10000091, 8), (const, 0x51, 8) | inferred |
| 17 | 0x4d73f8 | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4d73f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d7420, 1) |  | (ram, 0x4d7420, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x4d740c | *((register, 0x4050, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x1, 1) | exact |
| 20 | 0x4d7410 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x4d7410 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 22 | 0x4d7410 | (unique, 0x100000a1, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 23 | 0x4d7410 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x38, 8) | inferred |
| 24 | 0x4d7414 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x4d7418 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x2b, 4) | inferred |
| 26 | 0x4d741c | if ((register, 0x108, 1)) goto (ram, 0x4d7424, 1) |  | (ram, 0x4d7424, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4d7420 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4d742c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x4d742c | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 30 | 0x4d742c | (unique, 0x100000b1, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100000b1, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 31 | 0x4d742c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b1, 8), (const, 0x51, 8) | inferred |
| 32 | 0x4d7430 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x4d7430 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 34 | 0x4d7430 | (unique, 0x100000c1, 8) = ptradd((unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000019, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 35 | 0x4d7430 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x38, 8) | inferred |
| 36 | 0x4d7434 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d73c4\n0x4d73e8"]
    BB1["Block 1\n0x4d7418\n0x4d741c"]
    BB2["Block 2\n0x4d7424\n0x4d7434"]
    BB3["Block 3\n0x4d73ec\n0x4d73f8"]
    BB4["Block 4\n0x4d7420\n0x4d7420"]
    BB5["Block 5\n0x4d73fc\n0x4d7414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d73c4 | 0x4d73e8 | 0 | 2 |
| 1 | 0x4d7418 | 0x4d741c | 1 | 2 |
| 2 | 0x4d7424 | 0x4d7434 | 1 | 0 |
| 3 | 0x4d73ec | 0x4d73f8 | 1 | 2 |
| 4 | 0x4d7420 | 0x4d7420 | 2 | 0 |
| 5 | 0x4d73fc | 0x4d7414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d73c4\n0x4d73eb"]
    BB1["Block 1\n0x4d73ec\n0x4d73fb"]
    BB2["Block 2\n0x4d73fc\n0x4d7417"]
    BB3["Block 3\n0x4d7418\n0x4d741f"]
    BB4["Block 4\n0x4d7420\n0x4d7423"]
    BB5["Block 5\n0x4d7424\n0x4d7437"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d73c4 | 0x4d73eb | 10 |
| 1 | 0x4d73ec | 0x4d73fb | 4 |
| 2 | 0x4d73fc | 0x4d7417 | 7 |
| 3 | 0x4d7418 | 0x4d741f | 2 |
| 4 | 0x4d7420 | 0x4d7423 | 1 |
| 5 | 0x4d7424 | 0x4d7437 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewType | typedef UInt8 uchar |
| parameter | NumGarage | typedef Int16 sword |
| parameter | ModelIndexToBeCollected | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeGarageType["ChangeGarageType"]
    ChangeGarageType_caller["ChangeGarageType"]
    ChangeGarageType_caller --> ChangeGarageType
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeGarageType` | `CGarages` | `0x32dd60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f60` | — | — | DATA | No | Yes |
| `0x32dd6c` | CGarages::ChangeGarageType | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x871f48` | — | — | INDIRECTION | No | Yes |
| `0x8b5d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::ChangeGarageType | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

