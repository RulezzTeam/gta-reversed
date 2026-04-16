# Function: `GetPlaneGunsAutoAimAngle`

> **Qualified Name:** `CVehicle::GetPlaneGunsAutoAimAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3440` |
| **Signature** | `float GetPlaneGunsAutoAimAngle(CVehicle * this)` |
| **Return Type** | `float` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7b3440` .. `0x7b34e3` |

## Function Metadata

**Comment:**

Vehicle.cpp:9162
DWARF DIE: 11cf314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetPlaneGunsAutoAimAngle(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b3440
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: float GetPlaneGunsAutoAimAngle(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:9162
   DWARF DIE: 11cf314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetPlaneGunsAutoAimAngle(CVehicle * this) */

float __thiscall CVehicle::GetPlaneGunsAutoAimAngle(CVehicle *this)

{
  short sVar1;
  int iVar2;
  
  sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  iVar2 = (int)sVar1;
  if (sVar1 < 0x208) {
    switch(iVar2) {
    case 0x1d0:
      return 30.0;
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
      break;
    case 0x1dc:
      return 15.0;
    case 0x1e7:
      return 15.0;
    case 0x1f1:
      return 15.0;
    default:
      if (iVar2 == 0x1a9) {
        return 25.0;
      }
      if (iVar2 == 0x1bf) {
        return 10.0;
      }
    }
  }
  else if (iVar2 < 0x234) {
    if (iVar2 == 0x208) {
      return 15.0;
    }
    if (iVar2 == 0x224) {
      return 15.0;
    }
  }
  else {
    if (iVar2 == 0x234) {
      return 20.0;
    }
    if (iVar2 == 0x240) {
      return 15.0;
    }
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b3440` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7b3440` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b3440` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7b3440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000003b, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b3448` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x208, 2)` | Signed integer less-than (<) |
| 5 | `0x7b3448` | **CBRANCH** | `` | `(ram, 0x7b3474, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b3448` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7b3468` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x7b346c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7b3470` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 10 | `0x7b3478` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x234, 4)` | Signed integer less-than (<) |
| 11 | `0x7b3478` | **CBRANCH** | `` | `(ram, 0x7b34ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b347c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x208, 4)` | Integer equality comparison (==) |
| 13 | `0x7b3480` | **CBRANCH** | `` | `(ram, 0x7b34c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b3484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x224, 4)` | Integer equality comparison (==) |
| 15 | `0x7b3488` | **CBRANCH** | `` | `(ram, 0x7b34cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7b348c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 17 | `0x7b348c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 18 | `0x7b3490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 19 | `0x7b3490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 20 | `0x7b3494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1a9, 4)` | Integer equality comparison (==) |
| 21 | `0x7b3498` | **CBRANCH** | `` | `(ram, 0x7b34d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b349c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1bf, 4)` | Integer equality comparison (==) |
| 23 | `0x7b34a0` | **CBRANCH** | `` | `(ram, 0x7b34cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b34a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 25 | `0x7b34a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 26 | `0x7b34ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x234, 4)` | Integer equality comparison (==) |
| 27 | `0x7b34b0` | **CBRANCH** | `` | `(ram, 0x7b34dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b34b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x240, 4)` | Integer equality comparison (==) |
| 29 | `0x7b34b8` | **CBRANCH** | `` | `(ram, 0x7b34cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b34bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 31 | `0x7b34bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 32 | `0x7b34c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 33 | `0x7b34c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 34 | `0x7b34c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 35 | `0x7b34c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 36 | `0x7b34c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 37 | `0x7b34c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 38 | `0x7b34cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7b34d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 40 | `0x7b34d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7b34d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 42 | `0x7b34dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b34e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 1 | 336 | 335 |
| this | (register, 0x4000, 8) | ? | — | 350 | 350 | 0 |
| iVar2 | (register, 0x4040, 4) | ? | — | 54 | 336 | 282 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b3440 | — |
| block_1 | BlockNode | B1 | 0x7b3474 | — |
| block_2 | BlockNode | B2 | 0x7b34ac | — |
| block_3 | BlockNode | B3 | 0x7b34dc | — |
| block_4 | BlockNode | B4 | 0x7b34b4 | — |
| block_5 | BlockNode | B5 | 0x7b34bc | — |
| block_6 | BlockNode | B6 | 0x7b347c | — |
| block_7 | BlockNode | B7 | 0x7b34c4 | — |
| block_8 | BlockNode | B8 | 0x7b3484 | — |
| block_9 | BlockNode | B9 | 0x7b348c | — |
| block_10 | BlockNode | B10 | 0x7b344c | — |
| block_11 | BlockNode | B11 | 0x7b3494 | — |
| block_12 | BlockNode | B12 | 0x7b34d4 | — |
| block_13 | BlockNode | B13 | 0x7b349c | — |
| block_14 | BlockNode | B14 | 0x7b34a4 | — |
| block_15 | BlockNode | B15 | 0x7b348c | — |
| block_16 | BlockNode | B16 | 0x7b34bc | — |
| block_17 | BlockNode | B17 | 0x7b34c4 | — |
| block_18 | BlockNode | B18 | 0x7b34cc | — |
| block_19 | BlockNode | B19 | 0x7b346c | — |
| stmt_0 | StmtNode | load | 0x7b3440 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b3440 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b3440 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b3440 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000003b, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b3448 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x208, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x7b3448 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b3474, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b3448 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x7b3468 | 7 |
| expr_15 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b346c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x41f00000, 4) | — | — |
| stmt_18 | StmtNode | return | 0x7b3470 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b3478 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x234, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b3478 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b34ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b347c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x208, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b3480 | 13 |
| expr_27 | ExprNode | None (ram, 0x7b34c4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b3484 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x224, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7b3488 | 15 |
| expr_31 | ExprNode | None (ram, 0x7b34cc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b348c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b348c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_36 | StmtNode | return | 0x7b3490 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | return | 0x7b3490 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b3494 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1a9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7b3498 | 21 |
| expr_43 | ExprNode | None (ram, 0x7b34d4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b349c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1bf, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7b34a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x7b34cc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b34a4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x41200000, 4) | — | — |
| stmt_50 | StmtNode | return | 0x7b34a8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b34ac | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x234, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b34b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b34dc, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b34b4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x240, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b34b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7b34cc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b34bc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b34bc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x7b34c0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | return | 0x7b34c0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b34c4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b34c4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x41700000, 4) | — | — |
| stmt_72 | StmtNode | return | 0x7b34c8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x7b34c8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b34cc | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | return | 0x7b34d0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b34d4 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x41c80000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x7b34d8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b34dc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x41a00000, 4) | — | — |
| stmt_86 | StmtNode | return | 0x7b34e0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b3440 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7b3440 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b3440 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7b3440 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000003b, 8), (const, 0x32, 8) | inferred |
| 4 | 0x7b3448 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x208, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x208, 2) | inferred |
| 5 | 0x7b3448 | if ((unique, 0x2800, 1)) goto (ram, 0x7b3474, 1) |  | (ram, 0x7b3474, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x7b3448 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x7b3468 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 8 | 0x7b346c | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 9 | 0x7b3470 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 10 | 0x7b3478 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x234, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x234, 4) | inferred |
| 11 | 0x7b3478 | if ((unique, 0x2800, 1)) goto (ram, 0x7b34ac, 1) |  | (ram, 0x7b34ac, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x7b347c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x208, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x208, 4) | inferred |
| 13 | 0x7b3480 | if ((register, 0x108, 1)) goto (ram, 0x7b34c4, 1) |  | (ram, 0x7b34c4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b3484 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x224, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x224, 4) | inferred |
| 15 | 0x7b3488 | if ((register, 0x108, 1)) goto (ram, 0x7b34cc, 1) |  | (ram, 0x7b34cc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7b348c | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 17 | 0x7b348c | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 18 | 0x7b3490 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x7b3490 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x7b3494 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1a9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1a9, 4) | inferred |
| 21 | 0x7b3498 | if ((register, 0x108, 1)) goto (ram, 0x7b34d4, 1) |  | (ram, 0x7b34d4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7b349c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1bf, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1bf, 4) | inferred |
| 23 | 0x7b34a0 | if ((register, 0x108, 1)) goto (ram, 0x7b34cc, 1) |  | (ram, 0x7b34cc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7b34a4 | (register, 0x5000, 4) = copy((const, 0x41200000, 4)) | (register, 0x5000, 4) | (const, 0x41200000, 4) | inferred |
| 25 | 0x7b34a8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 26 | 0x7b34ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x234, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x234, 4) | inferred |
| 27 | 0x7b34b0 | if ((register, 0x108, 1)) goto (ram, 0x7b34dc, 1) |  | (ram, 0x7b34dc, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7b34b4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x240, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x240, 4) | inferred |
| 29 | 0x7b34b8 | if ((register, 0x108, 1)) goto (ram, 0x7b34cc, 1) |  | (ram, 0x7b34cc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7b34bc | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 31 | 0x7b34bc | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 32 | 0x7b34c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 33 | 0x7b34c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 34 | 0x7b34c4 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 35 | 0x7b34c4 | (register, 0x5000, 4) = copy((const, 0x41700000, 4)) | (register, 0x5000, 4) | (const, 0x41700000, 4) | inferred |
| 36 | 0x7b34c8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 37 | 0x7b34c8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 38 | 0x7b34cc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7b34d0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 40 | 0x7b34d4 | (register, 0x5000, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5000, 4) | (const, 0x41c80000, 4) | inferred |
| 41 | 0x7b34d8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x7b34dc | (register, 0x5000, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5000, 4) | (const, 0x41a00000, 4) | inferred |
| 43 | 0x7b34e0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3440\n0x7b3448"]
    BB1["Block 1\n0x7b3474\n0x7b3478"]
    BB2["Block 2\n0x7b34ac\n0x7b34b0"]
    BB3["Block 3\n0x7b34dc\n0x7b34e0"]
    BB4["Block 4\n0x7b34b4\n0x7b34b8"]
    BB5["Block 5\n0x7b34bc\n0x7b34c0"]
    BB6["Block 6\n0x7b347c\n0x7b3480"]
    BB7["Block 7\n0x7b34c4\n0x7b34c8"]
    BB8["Block 8\n0x7b3484\n0x7b3488"]
    BB9["Block 9\n0x7b348c\n0x7b3490"]
    BB10["Block 10\n0x7b344c\n0x7b3468"]
    BB11["Block 11\n0x7b3494\n0x7b3498"]
    BB12["Block 12\n0x7b34d4\n0x7b34d8"]
    BB13["Block 13\n0x7b349c\n0x7b34a0"]
    BB14["Block 14\n0x7b34a4\n0x7b34a8"]
    BB15["Block 15\n0x7b348c\n0x7b3490"]
    BB16["Block 16\n0x7b34bc\n0x7b34c0"]
    BB17["Block 17\n0x7b34c4\n0x7b34c8"]
    BB18["Block 18\n0x7b34cc\n0x7b34d0"]
    BB19["Block 19\n0x7b346c\n0x7b3470"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB15
    BB10 -->|"switch case"| BB19
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3440 | 0x7b3448 | 0 | 2 |
| 1 | 0x7b3474 | 0x7b3478 | 1 | 2 |
| 2 | 0x7b34ac | 0x7b34b0 | 1 | 2 |
| 3 | 0x7b34dc | 0x7b34e0 | 1 | 0 |
| 4 | 0x7b34b4 | 0x7b34b8 | 1 | 2 |
| 5 | 0x7b34bc | 0x7b34c0 | 1 | 0 |
| 6 | 0x7b347c | 0x7b3480 | 1 | 2 |
| 7 | 0x7b34c4 | 0x7b34c8 | 1 | 0 |
| 8 | 0x7b3484 | 0x7b3488 | 1 | 2 |
| 9 | 0x7b348c | 0x7b3490 | 1 | 0 |
| 10 | 0x7b344c | 0x7b3468 | 1 | 6 |
| 11 | 0x7b3494 | 0x7b3498 | 1 | 2 |
| 12 | 0x7b34d4 | 0x7b34d8 | 1 | 0 |
| 13 | 0x7b349c | 0x7b34a0 | 1 | 2 |
| 14 | 0x7b34a4 | 0x7b34a8 | 1 | 0 |
| 15 | 0x7b348c | 0x7b3490 | 1 | 0 |
| 16 | 0x7b34bc | 0x7b34c0 | 1 | 0 |
| 17 | 0x7b34c4 | 0x7b34c8 | 1 | 0 |
| 18 | 0x7b34cc | 0x7b34d0 | 4 | 0 |
| 19 | 0x7b346c | 0x7b3470 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3440\n0x7b344b"]
    BB1["Block 1\n0x7b344c\n0x7b3457"]
    BB2["Block 2\n0x7b3458\n0x7b3467"]
    BB3["Block 3\n0x7b3468\n0x7b346b"]
    BB4["Block 4\n0x7b346c\n0x7b3473"]
    BB5["Block 5\n0x7b3474\n0x7b347b"]
    BB6["Block 6\n0x7b347c\n0x7b3483"]
    BB7["Block 7\n0x7b3484\n0x7b348b"]
    BB8["Block 8\n0x7b348c\n0x7b3493"]
    BB9["Block 9\n0x7b3494\n0x7b349b"]
    BB10["Block 10\n0x7b349c\n0x7b34a3"]
    BB11["Block 11\n0x7b34a4\n0x7b34ab"]
    BB12["Block 12\n0x7b34ac\n0x7b34b3"]
    BB13["Block 13\n0x7b34b4\n0x7b34bb"]
    BB14["Block 14\n0x7b34bc\n0x7b34c3"]
    BB15["Block 15\n0x7b34c4\n0x7b34cb"]
    BB16["Block 16\n0x7b34cc\n0x7b34d3"]
    BB17["Block 17\n0x7b34d4\n0x7b34db"]
    BB18["Block 18\n0x7b34dc\n0x7b34e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b3440 | 0x7b344b | 3 |
| 1 | 0x7b344c | 0x7b3457 | 3 |
| 2 | 0x7b3458 | 0x7b3467 | 4 |
| 3 | 0x7b3468 | 0x7b346b | 1 |
| 4 | 0x7b346c | 0x7b3473 | 2 |
| 5 | 0x7b3474 | 0x7b347b | 2 |
| 6 | 0x7b347c | 0x7b3483 | 2 |
| 7 | 0x7b3484 | 0x7b348b | 2 |
| 8 | 0x7b348c | 0x7b3493 | 2 |
| 9 | 0x7b3494 | 0x7b349b | 2 |
| 10 | 0x7b349c | 0x7b34a3 | 2 |
| 11 | 0x7b34a4 | 0x7b34ab | 2 |
| 12 | 0x7b34ac | 0x7b34b3 | 2 |
| 13 | 0x7b34b4 | 0x7b34bb | 2 |
| 14 | 0x7b34bc | 0x7b34c3 | 2 |
| 15 | 0x7b34c4 | 0x7b34cb | 2 |
| 16 | 0x7b34cc | 0x7b34d3 | 2 |
| 17 | 0x7b34d4 | 0x7b34db | 2 |
| 18 | 0x7b34dc | 0x7b34e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 6 |
| 6 | 8 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 10 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 6 | 0..5 | 19, 18, 17, 16, 15, 11 | out_edges=6 |
| jump_table_candidate | 10 | 0x7b3468 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPlaneGunsAutoAimAngle["GetPlaneGunsAutoAimAngle"]
    GetPlaneGunsAutoAimAngle_caller["GetPlaneGunsAutoAimAngle"]
    GetPlaneGunsAutoAimAngle_caller --> GetPlaneGunsAutoAimAngle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlaneGunsAutoAimAngle` | `CVehicle` | `0x31f090` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408f8` | — | — | DATA | No | Yes |
| `0x31f09c` | CVehicle::GetPlaneGunsAutoAimAngle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885bf8` | — | — | INDIRECTION | No | Yes |
| `0x9079e8` | — | — | DATA | No | Yes |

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
