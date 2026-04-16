# Function: `GetPlaneNumGuns`

> **Qualified Name:** `CVehicle::GetPlaneNumGuns`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b33cc` |
| **Signature** | `int GetPlaneNumGuns(CVehicle * this)` |
| **Return Type** | `int` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7b33cc` .. `0x7b343f` |

## Function Metadata

**Comment:**

Vehicle.cpp:9196
DWARF DIE: 11cf2d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetPlaneNumGuns(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b33cc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: int GetPlaneNumGuns(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9196
   DWARF DIE: 11cf2d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetPlaneNumGuns(CVehicle * this) */

int __thiscall CVehicle::GetPlaneNumGuns(CVehicle *this)

{
  short sVar1;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if (sVar1 < 0x208) {
    switch((int)sVar1) {
    case 0x1d0:
    case 0x1e7:
    case 0x1f1:
      goto switchD_007b33f8_caseD_1d0;
    case 0x1d1:
    case 0x1d2:
    case 0x1d3:
    case 0x1d4:
    case 0x1d5:
    case 0x1d6:
    case 0x1d7:
    case 0x1d8:
    case 0x1d9:
    case 0x1da:
    case 0x1db:
    case 0x1dd:
    case 0x1de:
    case 0x1df:
    case 0x1e0:
    case 0x1e1:
    case 0x1e2:
    case 0x1e3:
    case 0x1e4:
    case 0x1e5:
    case 0x1e6:
    case 0x1e8:
    case 0x1e9:
    case 0x1ea:
    case 0x1eb:
    case 0x1ec:
    case 0x1ed:
    case 0x1ee:
    case 0x1ef:
    case 0x1f0:
      return 0;
    case 0x1dc:
      return 6;
    default:
      if ((sVar1 != 0x1a9) && (sVar1 != 0x1bf)) {
        return 0;
      }
switchD_007b33f8_caseD_1d0:
      return 1;
    }
  }
  if (sVar1 != 0x208) {
    if (sVar1 == 0x224) {
      return 1;
    }
    if (sVar1 != 0x240) {
      return 0;
    }
  }
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b33cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b33cc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b33cc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b33cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000033, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b33d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 5 | `0x7b33d8` | **CBRANCH** | `` | `(ram, 0x7b3404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b33d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7b33f8` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x7b3400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x7b3400` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 10 | `0x7b3404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 11 | `0x7b3408` | **CBRANCH** | `` | `(ram, 0x7b341c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b340c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x224, 2)` | Integer equality comparison (==) |
| 13 | `0x7b3410` | **CBRANCH** | `` | `(ram, 0x7b3434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b3414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x240, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7b3418` | **CBRANCH** | `` | `(ram, 0x7b3438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b3420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x7b3420` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 18 | `0x7b3424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a9, 2)` | Integer inequality comparison (!=) |
| 19 | `0x7b3428` | **CBRANCH** | `` | `(ram, 0x7b3434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7b342c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1bf, 2)` | Integer inequality comparison (!=) |
| 21 | `0x7b3430` | **CBRANCH** | `` | `(ram, 0x7b3438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b3434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x7b3434` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b3434` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x7b3434` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x7b343c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x7b343c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x7b343c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7b343c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x7b343c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7b343c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 215 | 214 |
| this | (register, 0x4000, 8) | ? | — | 231 | 231 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b33cc | — |
| block_1 | BlockNode | B1 | 0x7b3404 | — |
| block_2 | BlockNode | B2 | 0x7b340c | — |
| block_3 | BlockNode | B3 | 0x7b3434 | — |
| block_4 | BlockNode | B4 | 0x7b3414 | — |
| block_5 | BlockNode | B5 | 0x7b3438 | — |
| block_6 | BlockNode | B6 | 0x7b341c | — |
| block_7 | BlockNode | B7 | 0x7b33dc | — |
| block_8 | BlockNode | B8 | 0x7b3424 | — |
| block_9 | BlockNode | B9 | 0x7b342c | — |
| block_10 | BlockNode | B10 | 0x7b3438 | — |
| block_11 | BlockNode | B11 | 0x7b33fc | — |
| block_12 | BlockNode | B12 | 0x7b3438 | — |
| block_13 | BlockNode | B13 | 0x7b3434 | — |
| stmt_0 | StmtNode | load | 0x7b33cc | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b33cc | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b33cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b33cc | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000033, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b33d8 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7b33d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b3404, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b33d8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7b33f8 | 7 |
| expr_15 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | return | 0x7b3400 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b3400 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (const, 0x6, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3404 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7b3408 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b341c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b340c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x224, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x7b3410 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b3434, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3414 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x240, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7b3418 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b3438, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | return | 0x7b3420 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b3420 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b3424 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1a9, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x7b3428 | 19 |
| expr_39 | ExprNode | None (ram, 0x7b3434, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b342c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1bf, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x7b3430 | 21 |
| expr_43 | ExprNode | None (ram, 0x7b3438, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x7b3434 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b3434 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b3434 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | return | 0x7b3434 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | return | 0x7b343c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b343c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b343c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | return | 0x7b343c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b343c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | return | 0x7b343c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b33cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b33cc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b33cc | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b33cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000033, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7b33d8 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 5 | 0x7b33d8 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3404, 1) |  | (ram, 0x7b3404, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x7b33d8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x7b33f8 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 8 | 0x7b3400 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x7b3400 | (register, 0x4000, 4) = copy((const, 0x6, 4)) | (register, 0x4000, 4) | (const, 0x6, 4) | inferred |
| 10 | 0x7b3404 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 11 | 0x7b3408 | if ((register, 0x108, 1)) goto (ram, 0x7b341c, 1) |  | (ram, 0x7b341c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7b340c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x224, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x224, 2) | inferred |
| 13 | 0x7b3410 | if ((register, 0x108, 1)) goto (ram, 0x7b3434, 1) |  | (ram, 0x7b3434, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b3414 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x240, 4) | inferred |
| 15 | 0x7b3418 | if ((register, 0x108, 1)) goto (ram, 0x7b3438, 1) |  | (ram, 0x7b3438, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b3420 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x7b3420 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 18 | 0x7b3424 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1a9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1a9, 2) | inferred |
| 19 | 0x7b3428 | if ((register, 0x108, 1)) goto (ram, 0x7b3434, 1) |  | (ram, 0x7b3434, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7b342c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1bf, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1bf, 2) | inferred |
| 21 | 0x7b3430 | if ((register, 0x108, 1)) goto (ram, 0x7b3438, 1) |  | (ram, 0x7b3438, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7b3434 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x7b3434 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 24 | 0x7b3434 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x7b3434 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x7b343c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x7b343c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x7b343c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x7b343c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x7b343c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x7b343c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7b33cc\n0x7b33d8"]
    BB1["Block 1\n0x7b3404\n0x7b3408"]
    BB2["Block 2\n0x7b340c\n0x7b3410"]
    BB3["Block 3\n0x7b3434\n0x7b3434"]
    BB4["Block 4\n0x7b3414\n0x7b3418"]
    BB5["Block 5\n0x7b3438\n0x7b343c"]
    BB6["Block 6\n0x7b341c\n0x7b3420"]
    BB7["Block 7\n0x7b33dc\n0x7b33f8"]
    BB8["Block 8\n0x7b3424\n0x7b3428"]
    BB9["Block 9\n0x7b342c\n0x7b3430"]
    BB10["Block 10\n0x7b3438\n0x7b343c"]
    BB11["Block 11\n0x7b33fc\n0x7b3400"]
    BB12["Block 12\n0x7b3438\n0x7b343c"]
    BB13["Block 13\n0x7b3434\n0x7b3434"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB12
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b33cc | 0x7b33d8 | 0 | 2 |
| 1 | 0x7b3404 | 0x7b3408 | 1 | 2 |
| 2 | 0x7b340c | 0x7b3410 | 1 | 2 |
| 3 | 0x7b3434 | 0x7b3434 | 1 | 0 |
| 4 | 0x7b3414 | 0x7b3418 | 1 | 2 |
| 5 | 0x7b3438 | 0x7b343c | 1 | 0 |
| 6 | 0x7b341c | 0x7b3420 | 2 | 0 |
| 7 | 0x7b33dc | 0x7b33f8 | 1 | 4 |
| 8 | 0x7b3424 | 0x7b3428 | 1 | 2 |
| 9 | 0x7b342c | 0x7b3430 | 1 | 2 |
| 10 | 0x7b3438 | 0x7b343c | 1 | 0 |
| 11 | 0x7b33fc | 0x7b3400 | 1 | 0 |
| 12 | 0x7b3438 | 0x7b343c | 1 | 0 |
| 13 | 0x7b3434 | 0x7b3434 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7b33cc\n0x7b33db"]
    BB1["Block 1\n0x7b33dc\n0x7b33e7"]
    BB2["Block 2\n0x7b33e8\n0x7b33f7"]
    BB3["Block 3\n0x7b33f8\n0x7b33fb"]
    BB4["Block 4\n0x7b33fc\n0x7b3403"]
    BB5["Block 5\n0x7b3404\n0x7b340b"]
    BB6["Block 6\n0x7b340c\n0x7b3413"]
    BB7["Block 7\n0x7b3414\n0x7b341b"]
    BB8["Block 8\n0x7b341c\n0x7b3423"]
    BB9["Block 9\n0x7b3424\n0x7b342b"]
    BB10["Block 10\n0x7b342c\n0x7b3433"]
    BB11["Block 11\n0x7b3434\n0x7b3437"]
    BB12["Block 12\n0x7b3438\n0x7b343f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b33cc | 0x7b33db | 4 |
| 1 | 0x7b33dc | 0x7b33e7 | 3 |
| 2 | 0x7b33e8 | 0x7b33f7 | 4 |
| 3 | 0x7b33f8 | 0x7b33fb | 1 |
| 4 | 0x7b33fc | 0x7b3403 | 2 |
| 5 | 0x7b3404 | 0x7b340b | 2 |
| 6 | 0x7b340c | 0x7b3413 | 2 |
| 7 | 0x7b3414 | 0x7b341b | 2 |
| 8 | 0x7b341c | 0x7b3423 | 2 |
| 9 | 0x7b3424 | 0x7b342b | 2 |
| 10 | 0x7b342c | 0x7b3433 | 2 |
| 11 | 0x7b3434 | 0x7b3437 | 1 |
| 12 | 0x7b3438 | 0x7b343f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |
| 0 | 12 |
| 0 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 4 | 0..3 | 13, 12, 11, 8 | out_edges=4 |
| jump_table_candidate | 7 | 0x7b33f8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneNumGuns["GetPlaneNumGuns"]
    GetPlaneNumGuns_caller["GetPlaneNumGuns"]
    GetPlaneNumGuns_caller --> GetPlaneNumGuns
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlaneNumGuns` | `CVehicle` | `0x325330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a48` | — | — | DATA | No | Yes |
| `0x32533c` | CVehicle::GetPlaneNumGuns | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885bf0` | — | — | INDIRECTION | No | Yes |
| `0x9079d0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
