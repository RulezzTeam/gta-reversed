# Function: `ThisVehicleShouldBeKilledForFrenzy`

> **Qualified Name:** `CDarkel::ThisVehicleShouldBeKilledForFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9770` |
| **Signature** | `bool ThisVehicleShouldBeKilledForFrenzy(CVehicle * pVeh)` |
| **Return Type** | `bool` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4c9770` .. `0x4c9823` |

## Function Metadata

**Comment:**

darkel.cpp:670
DWARF DIE: 53913b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9770
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: bool ThisVehicleShouldBeKilledForFrenzy(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* darkel.cpp:670
   DWARF DIE: 53913b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CDarkel::ThisVehicleShouldBeKilledForFrenzy(CVehicle *pVeh)

{
  short sVar1;
  
  if ((Status == 4) || (Status == 1)) {
    if (ModelToKill == -2) {
      return true;
    }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar1 = (pVeh->super_CPhysical).super_CEntity.m_nModelIndex;
    if (ModelToKill == sVar1) {
      return true;
    }
    if (ModelToKill2 == sVar1) {
      return true;
    }
    if (ModelToKill3 == sVar1) {
      return true;
    }
    if (ModelToKill4 == sVar1) {
      return true;
    }
    if ((ModelToKill == -3) && (pVeh->m_vehicleType == 9)) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c977c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1 | `0x4c9780` | **CBRANCH** | `` | `(ram, 0x4c978c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c9784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81280, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3 | `0x4c9788` | **CBRANCH** | `` | `(ram, 0x4c9818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c9798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 5 | `0x4c979c` | **CBRANCH** | `` | `(ram, 0x4c97ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4c97a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4c97a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x4c97a8` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 9 | `0x4c97a8` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c97a8` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c97a8` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 12 | `0x4c97a8` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c97ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x4c97ac` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c97ac` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c97ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c97b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 18 | `0x4c97b4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4c97b8` | **CBRANCH** | `` | `(ram, 0x4c981c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4c97c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8128c, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 21 | `0x4c97cc` | **CBRANCH** | `` | `(ram, 0x4c981c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4c97dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81290, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 23 | `0x4c97dc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4c97e0` | **CBRANCH** | `` | `(ram, 0x4c981c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4c97f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81294, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 26 | `0x4c97f4` | **CBRANCH** | `` | `(ram, 0x4c981c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4c97f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa81288, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| 28 | `0x4c97fc` | **CBRANCH** | `` | `(ram, 0x4c9818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4c9800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4c9800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c9804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 32 | `0x4c9808` | **CBRANCH** | `` | `(ram, 0x4c9818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4c9814` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x4c9814` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x4c9814` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 36 | `0x4c9814` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c9814` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 38 | `0x4c9814` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 39 | `0x4c9814` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c9820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x4c9820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4c9820` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 43 | `0x4c9820` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 44 | `0x4c9820` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 45 | `0x4c9820` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 46 | `0x4c9820` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 47 | `0x4c9820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x4c9820` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 49 | `0x4c9820` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 50 | `0x4c9820` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 51 | `0x4c9820` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 52 | `0x4c9820` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 53 | `0x4c9820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x4c9820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x4c9820` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 56 | `0x4c9820` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 57 | `0x4c9820` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 58 | `0x4c9820` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 59 | `0x4c9820` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 60 | `0x4c9820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 61 | `0x4c9820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x4c9820` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 63 | `0x4c9820` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 64 | `0x4c9820` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 65 | `0x4c9820` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 66 | `0x4c9820` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 67 | `0x4c9820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x4c9820` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 69 | `0x4c9820` | **COPY** | `(ram, 0xa81280, 2)` | `(ram, 0xa81280, 2)` | Direct copy/assignment of a value |
| 70 | `0x4c9820` | **COPY** | `(ram, 0xa81288, 4)` | `(ram, 0xa81288, 4)` | Direct copy/assignment of a value |
| 71 | `0x4c9820` | **COPY** | `(ram, 0xa8128c, 4)` | `(ram, 0xa8128c, 4)` | Direct copy/assignment of a value |
| 72 | `0x4c9820` | **COPY** | `(ram, 0xa81290, 4)` | `(ram, 0xa81290, 4)` | Direct copy/assignment of a value |
| 73 | `0x4c9820` | **COPY** | `(ram, 0xa81294, 4)` | `(ram, 0xa81294, 4)` | Direct copy/assignment of a value |
| 74 | `0x4c9820` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 324 | 326 | 2 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 52 | 237 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9770 | — |
| block_1 | BlockNode | B1 | 0x4c9784 | — |
| block_2 | BlockNode | B2 | 0x4c978c | — |
| block_3 | BlockNode | B3 | 0x4c97a0 | — |
| block_4 | BlockNode | B4 | 0x4c97ac | — |
| block_5 | BlockNode | B5 | 0x4c981c | — |
| block_6 | BlockNode | B6 | 0x4c97bc | — |
| block_7 | BlockNode | B7 | 0x4c981c | — |
| block_8 | BlockNode | B8 | 0x4c97d0 | — |
| block_9 | BlockNode | B9 | 0x4c981c | — |
| block_10 | BlockNode | B10 | 0x4c97e4 | — |
| block_11 | BlockNode | B11 | 0x4c981c | — |
| block_12 | BlockNode | B12 | 0x4c97f8 | — |
| block_13 | BlockNode | B13 | 0x4c9800 | — |
| block_14 | BlockNode | B14 | 0x4c980c | — |
| block_15 | BlockNode | B15 | 0x4c9818 | — |
| stmt_0 | StmtNode | assignment | 0x4c977c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x4, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x4c9780 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c978c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9784 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa81280, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9788 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c9818, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9798 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4c979c | 5 |
| expr_11 | ExprNode | None (ram, 0x4c97ac, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4c97a8 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c97a8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c97a8 | 8 |
| expr_17 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c97a8 | 9 |
| expr_19 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c97a8 | 10 |
| expr_21 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c97a8 | 11 |
| expr_23 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c97a8 | 12 |
| expr_25 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4c97ac | 13 |
| expr_27 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c97ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c97ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c97ac | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8), (const, 0x32, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c97b4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c97b4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x4c97b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4c981c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c97c8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xa8128c, 4), (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c97cc | 21 |
| expr_43 | ExprNode | None (ram, 0x4c981c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c97dc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xa81290, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c97dc | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x4c97e0 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c981c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c97f0 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xa81294, 4), (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4c97f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x4c981c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c97f8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xa81288, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4c97fc | 28 |
| expr_57 | ExprNode | None (ram, 0x4c9818, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4c9800 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c9800 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c9804 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4c9808 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c9818, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4c9814 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c9814 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c9814 | 35 |
| expr_71 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c9814 | 36 |
| expr_73 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c9814 | 37 |
| expr_75 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c9814 | 38 |
| expr_77 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c9814 | 39 |
| expr_79 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_80 | StmtNode | return | 0x4c9820 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c9820 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c9820 | 42 |
| expr_85 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c9820 | 43 |
| expr_87 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c9820 | 44 |
| expr_89 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c9820 | 45 |
| expr_91 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c9820 | 46 |
| expr_93 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c9820 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c9820 | 48 |
| expr_97 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c9820 | 49 |
| expr_99 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c9820 | 50 |
| expr_101 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c9820 | 51 |
| expr_103 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c9820 | 52 |
| expr_105 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_106 | StmtNode | return | 0x4c9820 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c9820 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c9820 | 55 |
| expr_111 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4c9820 | 56 |
| expr_113 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c9820 | 57 |
| expr_115 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c9820 | 58 |
| expr_117 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c9820 | 59 |
| expr_119 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_120 | StmtNode | return | 0x4c9820 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c9820 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c9820 | 62 |
| expr_125 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c9820 | 63 |
| expr_127 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c9820 | 64 |
| expr_129 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c9820 | 65 |
| expr_131 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c9820 | 66 |
| expr_133 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_134 | StmtNode | return | 0x4c9820 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c9820 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c9820 | 69 |
| expr_139 | ExprNode | (ram, 0xa81280, 2) (ram, 0xa81280, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c9820 | 70 |
| expr_141 | ExprNode | (ram, 0xa81288, 4) (ram, 0xa81288, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c9820 | 71 |
| expr_143 | ExprNode | (ram, 0xa8128c, 4) (ram, 0xa8128c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c9820 | 72 |
| expr_145 | ExprNode | (ram, 0xa81290, 4) (ram, 0xa81290, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c9820 | 73 |
| expr_147 | ExprNode | (ram, 0xa81294, 4) (ram, 0xa81294, 4) | — | — |
| stmt_148 | StmtNode | return | 0x4c9820 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c977c | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x4, 2) | inferred |
| 1 | 0x4c9780 | if ((register, 0x108, 1)) goto (ram, 0x4c978c, 1) |  | (ram, 0x4c978c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c9784 | (register, 0x108, 1) = int_equal((ram, 0xa81280, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (ram, 0xa81280, 2), (const, 0x1, 2) | inferred |
| 3 | 0x4c9788 | if ((register, 0x108, 1)) goto (ram, 0x4c9818, 1) |  | (ram, 0x4c9818, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c9798 | (register, 0x108, 1) = int_equal((ram, 0xa81288, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xfffffffe, 4) | inferred |
| 5 | 0x4c979c | if ((register, 0x108, 1)) goto (ram, 0x4c97ac, 1) |  | (ram, 0x4c97ac, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4c97a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4c97a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x4c97a8 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 9 | 0x4c97a8 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 10 | 0x4c97a8 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 11 | 0x4c97a8 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 12 | 0x4c97a8 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 13 | 0x4c97ac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x4c97ac | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4c97ac | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4c97ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8), (const, 0x32, 8) | inferred |
| 17 | 0x4c97b4 | (register, 0x108, 1) = int_equal((ram, 0xa81288, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (register, 0x4050, 4) | inferred |
| 18 | 0x4c97b4 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x4c97b8 | if ((register, 0x108, 1)) goto (ram, 0x4c981c, 1) |  | (ram, 0x4c981c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4c97c8 | (register, 0x108, 1) = int_equal((ram, 0xa8128c, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xa8128c, 4), (register, 0x4050, 4) | inferred |
| 21 | 0x4c97cc | if ((register, 0x108, 1)) goto (ram, 0x4c981c, 1) |  | (ram, 0x4c981c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4c97dc | (register, 0x108, 1) = int_equal((ram, 0xa81290, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xa81290, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x4c97dc | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 24 | 0x4c97e0 | if ((register, 0x108, 1)) goto (ram, 0x4c981c, 1) |  | (ram, 0x4c981c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4c97f0 | (register, 0x108, 1) = int_equal((ram, 0xa81294, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xa81294, 4), (register, 0x4050, 4) | inferred |
| 26 | 0x4c97f4 | if ((register, 0x108, 1)) goto (ram, 0x4c981c, 1) |  | (ram, 0x4c981c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4c97f8 | (register, 0x108, 1) = int_equal((ram, 0xa81288, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (ram, 0xa81288, 4), (const, 0xfffffffd, 4) | inferred |
| 28 | 0x4c97fc | if ((register, 0x108, 1)) goto (ram, 0x4c9818, 1) |  | (ram, 0x4c9818, 1), (register, 0x108, 1) | inferred |
| 29 | 0x4c9800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4c9800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 31 | 0x4c9804 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 32 | 0x4c9808 | if ((register, 0x108, 1)) goto (ram, 0x4c9818, 1) |  | (ram, 0x4c9818, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4c9814 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x4c9814 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x4c9814 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 36 | 0x4c9814 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 37 | 0x4c9814 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 38 | 0x4c9814 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 39 | 0x4c9814 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 40 | 0x4c9820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x4c9820 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4c9820 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 43 | 0x4c9820 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 44 | 0x4c9820 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 45 | 0x4c9820 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 46 | 0x4c9820 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 47 | 0x4c9820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x4c9820 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 49 | 0x4c9820 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 50 | 0x4c9820 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 51 | 0x4c9820 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 52 | 0x4c9820 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 53 | 0x4c9820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x4c9820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x4c9820 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 56 | 0x4c9820 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 57 | 0x4c9820 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 58 | 0x4c9820 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 59 | 0x4c9820 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 60 | 0x4c9820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 61 | 0x4c9820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x4c9820 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 63 | 0x4c9820 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 64 | 0x4c9820 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 65 | 0x4c9820 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 66 | 0x4c9820 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 67 | 0x4c9820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x4c9820 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 69 | 0x4c9820 | (ram, 0xa81280, 2) = copy((ram, 0xa81280, 2)) | (ram, 0xa81280, 2) | (ram, 0xa81280, 2) | inferred |
| 70 | 0x4c9820 | (ram, 0xa81288, 4) = copy((ram, 0xa81288, 4)) | (ram, 0xa81288, 4) | (ram, 0xa81288, 4) | inferred |
| 71 | 0x4c9820 | (ram, 0xa8128c, 4) = copy((ram, 0xa8128c, 4)) | (ram, 0xa8128c, 4) | (ram, 0xa8128c, 4) | inferred |
| 72 | 0x4c9820 | (ram, 0xa81290, 4) = copy((ram, 0xa81290, 4)) | (ram, 0xa81290, 4) | (ram, 0xa81290, 4) | inferred |
| 73 | 0x4c9820 | (ram, 0xa81294, 4) = copy((ram, 0xa81294, 4)) | (ram, 0xa81294, 4) | (ram, 0xa81294, 4) | inferred |
| 74 | 0x4c9820 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9770\n0x4c9780"]
    BB1["Block 1\n0x4c9784\n0x4c9788"]
    BB2["Block 2\n0x4c978c\n0x4c979c"]
    BB3["Block 3\n0x4c97a0\n0x4c97a8"]
    BB4["Block 4\n0x4c97ac\n0x4c97b8"]
    BB5["Block 5\n0x4c981c\n0x4c9820"]
    BB6["Block 6\n0x4c97bc\n0x4c97cc"]
    BB7["Block 7\n0x4c981c\n0x4c9820"]
    BB8["Block 8\n0x4c97d0\n0x4c97e0"]
    BB9["Block 9\n0x4c981c\n0x4c9820"]
    BB10["Block 10\n0x4c97e4\n0x4c97f4"]
    BB11["Block 11\n0x4c981c\n0x4c9820"]
    BB12["Block 12\n0x4c97f8\n0x4c97fc"]
    BB13["Block 13\n0x4c9800\n0x4c9808"]
    BB14["Block 14\n0x4c980c\n0x4c9814"]
    BB15["Block 15\n0x4c9818\n0x4c9820"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9770 | 0x4c9780 | 0 | 2 |
| 1 | 0x4c9784 | 0x4c9788 | 1 | 2 |
| 2 | 0x4c978c | 0x4c979c | 2 | 2 |
| 3 | 0x4c97a0 | 0x4c97a8 | 1 | 0 |
| 4 | 0x4c97ac | 0x4c97b8 | 1 | 2 |
| 5 | 0x4c981c | 0x4c9820 | 1 | 0 |
| 6 | 0x4c97bc | 0x4c97cc | 1 | 2 |
| 7 | 0x4c981c | 0x4c9820 | 1 | 0 |
| 8 | 0x4c97d0 | 0x4c97e0 | 1 | 2 |
| 9 | 0x4c981c | 0x4c9820 | 1 | 0 |
| 10 | 0x4c97e4 | 0x4c97f4 | 1 | 2 |
| 11 | 0x4c981c | 0x4c9820 | 1 | 0 |
| 12 | 0x4c97f8 | 0x4c97fc | 1 | 2 |
| 13 | 0x4c9800 | 0x4c9808 | 1 | 2 |
| 14 | 0x4c980c | 0x4c9814 | 1 | 0 |
| 15 | 0x4c9818 | 0x4c9820 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9770\n0x4c9783"]
    BB1["Block 1\n0x4c9784\n0x4c978b"]
    BB2["Block 2\n0x4c978c\n0x4c979f"]
    BB3["Block 3\n0x4c97a0\n0x4c97ab"]
    BB4["Block 4\n0x4c97ac\n0x4c97bb"]
    BB5["Block 5\n0x4c97bc\n0x4c97cf"]
    BB6["Block 6\n0x4c97d0\n0x4c97e3"]
    BB7["Block 7\n0x4c97e4\n0x4c97f7"]
    BB8["Block 8\n0x4c97f8\n0x4c97ff"]
    BB9["Block 9\n0x4c9800\n0x4c980b"]
    BB10["Block 10\n0x4c980c\n0x4c9817"]
    BB11["Block 11\n0x4c9818\n0x4c981b"]
    BB12["Block 12\n0x4c981c\n0x4c9823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9770 | 0x4c9783 | 5 |
| 1 | 0x4c9784 | 0x4c978b | 2 |
| 2 | 0x4c978c | 0x4c979f | 5 |
| 3 | 0x4c97a0 | 0x4c97ab | 3 |
| 4 | 0x4c97ac | 0x4c97bb | 4 |
| 5 | 0x4c97bc | 0x4c97cf | 5 |
| 6 | 0x4c97d0 | 0x4c97e3 | 5 |
| 7 | 0x4c97e4 | 0x4c97f7 | 5 |
| 8 | 0x4c97f8 | 0x4c97ff | 2 |
| 9 | 0x4c9800 | 0x4c980b | 3 |
| 10 | 0x4c980c | 0x4c9817 | 3 |
| 11 | 0x4c9818 | 0x4c981b | 1 |
| 12 | 0x4c981c | 0x4c9823 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 4 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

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
    ThisVehicleShouldBeKilledForFrenzy["ThisVehicleShouldBeKilledForFrenzy"]
    ThisVehicleShouldBeKilledForFrenzy_caller["ThisVehicleShouldBeKilledForFrenzy"]
    ThisVehicleShouldBeKilledForFrenzy_caller --> ThisVehicleShouldBeKilledForFrenzy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ThisVehicleShouldBeKilledForFrenzy` | `CDarkel` | `0x322b80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942670` | — | — | DATA | No | Yes |
| `0x322b8c` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | COMPUTED_CALL | Yes | Yes |
| `0x871b60` | — | — | INDIRECTION | No | Yes |
| `0x8b4bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

