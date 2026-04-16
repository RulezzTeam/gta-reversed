# Function: `ComputeTargetDoorToExit`

> **Qualified Name:** `CCarEnterExit::ComputeTargetDoorToExit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7190b4` |
| **Signature** | `int ComputeTargetDoorToExit(CVehicle * vehicle, CPed * ped)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x7190b4` .. `0x71913f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1323
DWARF DIE: f3fc6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7190b4
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeTargetDoorToExit(CVehicle * vehicle, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1323
   DWARF DIE: f3fc6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CCarEnterExit::ComputeTargetDoorToExit(CVehicle *vehicle,CPed *ped)

{
  int iVar1;
  
                    /* Unresolved local var: int iTargetDoor@[DW_OP_consts: -1; DW_OP_stack_value]
                        */
  if (vehicle->pDriver == ped) {
    return 10;
  }
  if (vehicle->pHandling->AnimGroup - 0xf < 2) {
    return 8;
  }
  if (vehicle->pPassengers[0] == ped) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    iVar1 = 0xb;
    if (vehicle->m_baseVehicleType == 9) {
      return iVar1;
    }
    if ((vehicle->pHandling->mFlags & 0x200) == 0) {
      iVar1 = 8;
    }
    return iVar1;
  }
  if (vehicle->pPassengers[1] != ped) {
    iVar1 = 9;
    if (vehicle->pPassengers[2] != ped) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return 0xb;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7190b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7190b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7190b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 3 | `0x7190bc` | **CBRANCH** | `` | `(ram, 0x7190dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7190c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x7190c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7190c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7190c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7190c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Integer subtraction |
| 9 | `0x7190c8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7190cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7190d0` | **CBRANCH** | `` | `(ram, 0x7190e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7190d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x7190d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 14 | `0x7190e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x7190e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 16 | `0x7190e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7190e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7190e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x7190ec` | **CBRANCH** | `` | `(ram, 0x719110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7190f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7190f0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7190f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7190f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7190f8` | **CBRANCH** | `` | `(ram, 0x719124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7190fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7190fc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7190fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x719100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 29 | `0x719108` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x719108` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x719108` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x719108` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 33 | `0x71910c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x71910c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 35 | `0x719110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x719110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x719118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 38 | `0x71911c` | **CBRANCH** | `` | `(ram, 0x71912c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x71911c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 40 | `0x719120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x719128` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 42 | `0x719128` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 43 | `0x71912c` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 44 | `0x71912c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x719130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x719130` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x1000009e, 4), (const, 0x200, 4)` | Bitwise AND |
| 47 | `0x719138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x719138` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x719138` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 50 | `0x71913c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x71913c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4008, 8) | ? | — | 6 | 63 | 57 |
| vehicle | (register, 0x4000, 8) | ? | — | 155 | 163 | 8 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 118 | 125 | 7 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 119 | 122 | 3 |
| iVar1 | (unique, 0x3cc00, 4) | ? | — | 72 | 119 | 47 |
| iVar1 | (register, 0x4000, 4) | ? | — | 96 | 146 | 50 |
| iVar1 | (register, 0x4040, 4) | ? | — | 118 | 129 | 11 |
| iVar1 | (register, 0x4040, 4) | ? | — | 119 | 127 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x719138 | COPY@0x71913c |
| iVar1 | (unique, 0x3cc00, 4) | 0x719108 | COPY@0x71910c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7190b4 | — |
| block_1 | BlockNode | B1 | 0x7190dc | — |
| block_2 | BlockNode | B2 | 0x7190c0 | — |
| block_3 | BlockNode | B3 | 0x7190e4 | — |
| block_4 | BlockNode | B4 | 0x719110 | — |
| block_5 | BlockNode | B5 | 0x71912c | — |
| block_6 | BlockNode | B6 | 0x719138 | — |
| block_7 | BlockNode | B7 | 0x719138 | — |
| block_8 | BlockNode | B8 | 0x719120 | — |
| block_9 | BlockNode | B9 | 0x7190f0 | — |
| block_10 | BlockNode | B10 | 0x719124 | — |
| block_11 | BlockNode | B11 | 0x7190fc | — |
| block_12 | BlockNode | B12 | 0x719108 | — |
| block_13 | BlockNode | B13 | 0x719108 | — |
| block_14 | BlockNode | B14 | 0x7190d4 | — |
| stmt_0 | StmtNode | load | 0x7190b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7190b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7190b8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7190bc | 3 |
| expr_7 | ExprNode | None (ram, 0x7190dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7190c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7190c0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7190c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7190c4 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7190c8 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7190c8 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7190cc | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7190d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x7190e4, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | return | 0x7190d8 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7190d8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | return | 0x7190e0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7190e0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7190e4 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7190e4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7190e8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7190ec | 19 |
| expr_39 | ExprNode | None (ram, 0x719110, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x7190f0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7190f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7190f0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7190f4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7190f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x719124, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7190fc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7190fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7190fc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x719100 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x719108 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x719108 | 30 |
| expr_61 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x719108 | 31 |
| expr_63 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4040, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x719108 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_66 | StmtNode | return | 0x71910c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x71910c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_70 | StmtNode | load | 0x719110 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x719110 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x719118 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x71911c | 38 |
| expr_77 | ExprNode | None (ram, 0x71912c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x71911c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_80 | StmtNode | return | 0x719120 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | return | 0x719128 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x719128 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_86 | StmtNode | load | 0x71912c | 43 |
| expr_87 | ExprNode | (unique, 0x1000009e, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71912c | 44 |
| expr_89 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x719130 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x10000030, 1), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x719130 | 46 |
| expr_93 | ExprNode | (unique, 0x10000030, 1) (unique, 0x1000009e, 4), (const, 0x200, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x719138 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x719138 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x719138 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_100 | StmtNode | return | 0x71913c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71913c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7190b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7190b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 2 | 0x7190b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x7190bc | if ((register, 0x108, 1)) goto (ram, 0x7190dc, 1) |  | (ram, 0x7190dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7190c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x7190c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 6 | 0x7190c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7190c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 8 | 0x7190c8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xf, 4) | exact |
| 9 | 0x7190c8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x7190cc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x7190d0 | if ((register, 0x105, 1)) goto (ram, 0x7190e4, 1) |  | (ram, 0x7190e4, 1), (register, 0x105, 1) | inferred |
| 12 | 0x7190d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x7190d8 | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 14 | 0x7190e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x7190e0 | (register, 0x4000, 4) = copy((const, 0xa, 4)) | (register, 0x4000, 4) | (const, 0xa, 4) | inferred |
| 16 | 0x7190e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7190e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 18 | 0x7190e8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x7190ec | if ((register, 0x108, 1)) goto (ram, 0x719110, 1) |  | (ram, 0x719110, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7190f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7190f0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 22 | 0x7190f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000056, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7190f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x7190f8 | if ((register, 0x108, 1)) goto (ram, 0x719124, 1) |  | (ram, 0x719124, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7190fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7190fc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 27 | 0x7190fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 28 | 0x719100 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x719108 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x719108 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x719108 | (unique, 0x3cc00, 4) = phi((register, 0x4040, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 32 | 0x719108 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 33 | 0x71910c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x71910c | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 35 | 0x719110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x719110 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 37 | 0x719118 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 38 | 0x71911c | if ((register, 0x108, 1)) goto (ram, 0x71912c, 1) |  | (ram, 0x71912c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x71911c | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 40 | 0x719120 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x719128 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 42 | 0x719128 | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 43 | 0x71912c | (unique, 0x1000009e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009e, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 44 | 0x71912c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x1000007e, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 45 | 0x719130 | (register, 0x108, 1) = int_equal((unique, 0x10000030, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000030, 1), (const, 0x0, 4) | inferred |
| 46 | 0x719130 | (unique, 0x10000030, 1) = int_and((unique, 0x1000009e, 4), (const, 0x200, 4)) | (unique, 0x10000030, 1) | (unique, 0x1000009e, 4), (const, 0x200, 4) | inferred |
| 47 | 0x719138 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x719138 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 49 | 0x719138 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 50 | 0x71913c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x71913c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7190b4\n0x7190bc"]
    BB1["Block 1\n0x7190dc\n0x7190e0"]
    BB2["Block 2\n0x7190c0\n0x7190d0"]
    BB3["Block 3\n0x7190e4\n0x7190ec"]
    BB4["Block 4\n0x719110\n0x71911c"]
    BB5["Block 5\n0x71912c\n0x719138"]
    BB6["Block 6\n0x719138\n0x719138"]
    BB7["Block 7\n0x719138\n0x71913c"]
    BB8["Block 8\n0x719120\n0x719120"]
    BB9["Block 9\n0x7190f0\n0x7190f8"]
    BB10["Block 10\n0x719124\n0x719128"]
    BB11["Block 11\n0x7190fc\n0x719108"]
    BB12["Block 12\n0x719108\n0x719108"]
    BB13["Block 13\n0x719108\n0x71910c"]
    BB14["Block 14\n0x7190d4\n0x7190d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7190b4 | 0x7190bc | 0 | 2 |
| 1 | 0x7190dc | 0x7190e0 | 1 | 0 |
| 2 | 0x7190c0 | 0x7190d0 | 1 | 2 |
| 3 | 0x7190e4 | 0x7190ec | 1 | 2 |
| 4 | 0x719110 | 0x71911c | 1 | 2 |
| 5 | 0x71912c | 0x719138 | 1 | 2 |
| 6 | 0x719138 | 0x719138 | 1 | 1 |
| 7 | 0x719138 | 0x71913c | 2 | 0 |
| 8 | 0x719120 | 0x719120 | 1 | 0 |
| 9 | 0x7190f0 | 0x7190f8 | 1 | 2 |
| 10 | 0x719124 | 0x719128 | 1 | 0 |
| 11 | 0x7190fc | 0x719108 | 1 | 2 |
| 12 | 0x719108 | 0x719108 | 1 | 1 |
| 13 | 0x719108 | 0x71910c | 2 | 0 |
| 14 | 0x7190d4 | 0x7190d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7190b4\n0x7190bf"]
    BB1["Block 1\n0x7190c0\n0x7190d3"]
    BB2["Block 2\n0x7190d4\n0x7190db"]
    BB3["Block 3\n0x7190dc\n0x7190e3"]
    BB4["Block 4\n0x7190e4\n0x7190ef"]
    BB5["Block 5\n0x7190f0\n0x7190fb"]
    BB6["Block 6\n0x7190fc\n0x71910f"]
    BB7["Block 7\n0x719110\n0x71911f"]
    BB8["Block 8\n0x719120\n0x719123"]
    BB9["Block 9\n0x719124\n0x71912b"]
    BB10["Block 10\n0x71912c\n0x71913f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7190b4 | 0x7190bf | 3 |
| 1 | 0x7190c0 | 0x7190d3 | 5 |
| 2 | 0x7190d4 | 0x7190db | 2 |
| 3 | 0x7190dc | 0x7190e3 | 2 |
| 4 | 0x7190e4 | 0x7190ef | 3 |
| 5 | 0x7190f0 | 0x7190fb | 3 |
| 6 | 0x7190fc | 0x71910f | 5 |
| 7 | 0x719110 | 0x71911f | 4 |
| 8 | 0x719120 | 0x719123 | 1 |
| 9 | 0x719124 | 0x71912b | 2 |
| 10 | 0x71912c | 0x71913f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetDoorToExit["ComputeTargetDoorToExit"]
    ComputeTargetDoorToExit_caller["ComputeTargetDoorToExit"]
    ComputeTargetDoorToExit_caller --> ComputeTargetDoorToExit
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944300` | — | — | DATA | No | Yes |
| `0x3264ac` | CCarEnterExit::ComputeTargetDoorToExit | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881838` | — | — | INDIRECTION | No | Yes |
| `0x8f5bc8` | — | — | DATA | No | Yes |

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

