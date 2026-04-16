# Function: `ComputePassengerIndexFromCarDoor`

> **Qualified Name:** `CCarEnterExit::ComputePassengerIndexFromCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7191a8` |
| **Signature** | `int ComputePassengerIndexFromCarDoor(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7191a8` .. `0x7191f7` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1390
DWARF DIE: f3fd36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7191a8
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputePassengerIndexFromCarDoor(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1390
   DWARF DIE: f3fd36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CCarEnterExit::ComputePassengerIndexFromCarDoor(CVehicle *vehicle,int iDoor)

{
  if ((vehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    if ((iDoor | 2U) == 0xb) {
      return 0;
    }
  }
  else if (iDoor - 8U < 4) {
    return *(int *)(&DAT_00860594 + (long)(int)(iDoor - 8U) * 4);
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7191a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7191a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7191ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x7191b0` | **CBRANCH** | `` | `(ram, 0x7191dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7191b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7191b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7191b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7191b8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7191b8` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(unique, 0x10000038, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7191b8` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 10 | `0x7191b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 11 | `0x7191bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x7191bc` | **CBRANCH** | `` | `(ram, 0x7191dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7191bc` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x7191bc` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x7191c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Integer subtraction |
| 16 | `0x7191c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 17 | `0x7191c8` | **CBRANCH** | `` | `(ram, 0x7191f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7191d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000048, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x7191d4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x7191d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7191d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 22 | `0x7191d4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x860594, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7191d4` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 24 | `0x7191d4` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 25 | `0x7191d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x7191d8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 27 | `0x7191dc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 28 | `0x7191e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 29 | `0x7191e4` | **CBRANCH** | `` | `(ram, 0x7191f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7191ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x7191ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7191f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x7191f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iDoor | (register, 0x4008, 4) | ? | — | 24 | 56 | 32 |
| vehicle | (register, 0x4000, 8) | ? | — | 135 | 136 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7191a8 | — |
| block_1 | BlockNode | B1 | 0x7191b4 | — |
| block_2 | BlockNode | B2 | 0x7191dc | — |
| block_3 | BlockNode | B3 | 0x7191e8 | — |
| block_4 | BlockNode | B4 | 0x7191c0 | — |
| block_5 | BlockNode | B5 | 0x7191f0 | — |
| block_6 | BlockNode | B6 | 0x7191cc | — |
| stmt_0 | StmtNode | load | 0x7191a8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7191a8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7191ac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7191b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7191dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7191b4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7191b4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7191b8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7191b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7191b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000038, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7191b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7191b8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7191bc | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7191bc | 12 |
| expr_25 | ExprNode | None (ram, 0x7191dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7191bc | 13 |
| expr_27 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7191bc | 14 |
| expr_29 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000000c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7191c0 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7191c4 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7191c8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7191f0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7191d4 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7191d4 | 19 |
| expr_39 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7191d4 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x7191d4 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7191d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x860594, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7191d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 4) (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7191d4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004c, 8) (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7191d8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7191d8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7191dc | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7191e0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7191e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x7191f0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | return | 0x7191ec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7191ec | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | return | 0x7191f4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7191f4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7191a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7191a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x7191ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x7191b0 | if ((register, 0x108, 1)) goto (ram, 0x7191dc, 1) |  | (ram, 0x7191dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7191b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7191b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 6 | 0x7191b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7191b8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 8 | 0x7191b8 | (unique, 0x10000040, 8) = (unique, 0x10000038, 8) + (const, 0x1, 8) | (unique, 0x10000040, 8) | (unique, 0x10000038, 8), (const, 0x1, 8) | exact |
| 9 | 0x7191b8 | (unique, 0x10000038, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000028, 8) | inferred |
| 10 | 0x7191b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000040, 8) | inferred |
| 11 | 0x7191bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7191bc | if ((unique, 0x30c00, 1)) goto (ram, 0x7191dc, 1) |  | (ram, 0x7191dc, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x7191bc | (unique, 0x1000000c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000000c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x7191bc | (unique, 0x1000000d, 1) = int_and((unique, 0x1000000c, 1), (const, 0x1, 1)) | (unique, 0x1000000d, 1) | (unique, 0x1000000c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x7191c0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x8, 4) | exact |
| 16 | 0x7191c4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x7191c8 | if ((register, 0x105, 1)) goto (ram, 0x7191f0, 1) |  | (ram, 0x7191f0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x7191d4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000048, 4)) | (unique, 0xb700, 8) | (unique, 0x10000048, 4) | inferred |
| 19 | 0x7191d4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x7191d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7191d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 22 | 0x7191d4 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x860594, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x860594, 8) | inferred |
| 23 | 0x7191d4 | (unique, 0x10000048, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000048, 4) | (unique, 0x78c00, 4) | inferred |
| 24 | 0x7191d4 | (unique, 0x1000004c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000004c, 8) | (unique, 0xe300, 8) | inferred |
| 25 | 0x7191d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x7191d8 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 27 | 0x7191dc | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 28 | 0x7191e0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 29 | 0x7191e4 | if ((register, 0x108, 1)) goto (ram, 0x7191f0, 1) |  | (ram, 0x7191f0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7191ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x7191ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7191f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x7191f4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7191a8\n0x7191b0"]
    BB1["Block 1\n0x7191b4\n0x7191bc"]
    BB2["Block 2\n0x7191dc\n0x7191e4"]
    BB3["Block 3\n0x7191e8\n0x7191ec"]
    BB4["Block 4\n0x7191c0\n0x7191c8"]
    BB5["Block 5\n0x7191f0\n0x7191f4"]
    BB6["Block 6\n0x7191cc\n0x7191d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7191a8 | 0x7191b0 | 0 | 2 |
| 1 | 0x7191b4 | 0x7191bc | 1 | 2 |
| 2 | 0x7191dc | 0x7191e4 | 2 | 2 |
| 3 | 0x7191e8 | 0x7191ec | 1 | 0 |
| 4 | 0x7191c0 | 0x7191c8 | 1 | 2 |
| 5 | 0x7191f0 | 0x7191f4 | 2 | 0 |
| 6 | 0x7191cc | 0x7191d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7191a8\n0x7191b3"]
    BB1["Block 1\n0x7191b4\n0x7191bf"]
    BB2["Block 2\n0x7191c0\n0x7191cb"]
    BB3["Block 3\n0x7191cc\n0x7191db"]
    BB4["Block 4\n0x7191dc\n0x7191e7"]
    BB5["Block 5\n0x7191e8\n0x7191ef"]
    BB6["Block 6\n0x7191f0\n0x7191f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7191a8 | 0x7191b3 | 3 |
| 1 | 0x7191b4 | 0x7191bf | 3 |
| 2 | 0x7191c0 | 0x7191cb | 3 |
| 3 | 0x7191cc | 0x7191db | 4 |
| 4 | 0x7191dc | 0x7191e7 | 3 |
| 5 | 0x7191e8 | 0x7191ef | 2 |
| 6 | 0x7191f0 | 0x7191f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputePassengerIndexFromCarDoor["ComputePassengerIndexFromCarDoor"]
    ComputePassengerIndexFromCarDoor_caller["ComputePassengerIndexFromCarDoor"]
    ComputePassengerIndexFromCarDoor_caller --> ComputePassengerIndexFromCarDoor
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943610` | — | — | DATA | No | Yes |
| `0x324acc` | CCarEnterExit::ComputePassengerIndexFromCarDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881848` | — | — | INDIRECTION | No | Yes |
| `0x8f5bf8` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

