# Function: `IsCarQuickJackPossible`

> **Qualified Name:** `CCarEnterExit::IsCarQuickJackPossible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718bec` |
| **Signature** | `bool IsCarQuickJackPossible(CVehicle * vehicle, int iDoor, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x718bec` .. `0x718c5b` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1098
DWARF DIE: f3f72a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718bec
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsCarQuickJackPossible(CVehicle * vehicle, int iDoor, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CanPedOpenLocks @ 0x32e4f0 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1098
   DWARF DIE: f3f72a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsCarQuickJackPossible(CVehicle *vehicle,int iDoor,CPed *ped)

{
  uint uVar1;
  
  if ((((iDoor == 10) && (vehicle->m_baseVehicleType == 0)) &&
      (uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x27])
                         (vehicle,10), (uVar1 & 1) == 0)) &&
     (uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x26])
                        (vehicle,10), (uVar1 & 1) != 0)) {
    CVehicle::CanPedOpenLocks(vehicle,ped);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1 | `0x718c04` | **CBRANCH** | `` | `(ram, 0x718c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x718c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x718c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718c0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x718c0c` | **CBRANCH** | `` | `(ram, 0x718c4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x718c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 7 | `0x718c10` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x718c10` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x718c10` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x718c10` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x718c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x718c1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x718c20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x718c24` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x718c24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x718c24` | **CBRANCH** | `` | `(ram, 0x718c4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x718c28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 18 | `0x718c28` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x718c28` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x718c28` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x718c28` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x718c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x718c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x718c38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x718c3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 26 | `0x718c3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x718c3c` | **CBRANCH** | `` | `(ram, 0x718c4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x718c48` | **CALL** | `` | `(ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 29 | `0x718c58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x718c58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vehicle | (register, 0x4000, 8) | ? | — | 46 | 206 | 160 |
| ped | (register, 0x4010, 8) | ? | — | 69 | 69 | 0 |
| iDoor | (register, 0x4008, 4) | ? | — | 25 | 25 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 46 | 48 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 60 | 62 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| ped | CPed * | 1 |
| iDoor | int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718bec | — |
| block_1 | BlockNode | B1 | 0x718c08 | — |
| block_2 | BlockNode | B2 | 0x718c10 | — |
| block_3 | BlockNode | B3 | 0x718c28 | — |
| block_4 | BlockNode | B4 | 0x718c40 | — |
| block_5 | BlockNode | B5 | 0x718c4c | — |
| stmt_0 | StmtNode | assignment | 0x718bfc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x718c04 | 1 |
| expr_3 | ExprNode | None (ram, 0x718c4c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x718c08 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718c08 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718c0c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x718c0c | 5 |
| expr_11 | ExprNode | None (ram, 0x718c4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x718c10 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x718c10 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718c10 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718c10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718c10 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x718c1c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x718c1c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x718c20 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x718c24 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x718c24 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x718c24 | 16 |
| expr_33 | ExprNode | None (ram, 0x718c4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | load | 0x718c28 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x718c28 | 18 |
| expr_37 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718c28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x718c28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000053, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718c28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x718c34 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x718c34 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x718c38 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x718c3c | 25 |
| expr_51 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x718c3c | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x718c3c | 27 |
| expr_55 | ExprNode | None (ram, 0x718c4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | call | 0x718c48 | 28 |
| expr_57 | ExprNode | None (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | return | 0x718c58 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x718c58 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718bfc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 1 | 0x718c04 | if ((register, 0x108, 1)) goto (ram, 0x718c4c, 1) |  | (ram, 0x718c4c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x718c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x718c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 4 | 0x718c0c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x718c0c | if ((unique, 0x31300, 1)) goto (ram, 0x718c4c, 1) |  | (ram, 0x718c4c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x718c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 7 | 0x718c10 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x718c10 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x718c10 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x718c10 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x718c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x718c1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x27, 8), (const, 0x8, 8) | inferred |
| 13 | 0x718c20 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 14 | 0x718c24 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x718c24 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x718c24 | if ((unique, 0x30c00, 1)) goto (ram, 0x718c4c, 1) |  | (ram, 0x718c4c, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x718c28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 18 | 0x718c28 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x718c28 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 20 | 0x718c28 | (unique, 0x10000053, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 21 | 0x718c28 | (unique, 0x10000063, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 22 | 0x718c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x718c34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x8, 8) | inferred |
| 24 | 0x718c38 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xa, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 25 | 0x718c3c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 26 | 0x718c3c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x718c3c | if ((unique, 0x30c00, 1)) goto (ram, 0x718c4c, 1) |  | (ram, 0x718c4c, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x718c48 | (ram, 0x32e4f0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x32e4f0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 29 | 0x718c58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x718c58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x718bec\n0x718c04"]
    BB1["Block 1\n0x718c08\n0x718c0c"]
    BB2["Block 2\n0x718c10\n0x718c24"]
    BB3["Block 3\n0x718c28\n0x718c3c"]
    BB4["Block 4\n0x718c40\n0x718c48"]
    BB5["Block 5\n0x718c4c\n0x718c58"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718bec | 0x718c04 | 0 | 2 |
| 1 | 0x718c08 | 0x718c0c | 1 | 2 |
| 2 | 0x718c10 | 0x718c24 | 1 | 2 |
| 3 | 0x718c28 | 0x718c3c | 1 | 2 |
| 4 | 0x718c40 | 0x718c48 | 1 | 1 |
| 5 | 0x718c4c | 0x718c58 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x718bec\n0x718c07"]
    BB1["Block 1\n0x718c08\n0x718c0f"]
    BB2["Block 2\n0x718c10\n0x718c27"]
    BB3["Block 3\n0x718c28\n0x718c3f"]
    BB4["Block 4\n0x718c40\n0x718c4b"]
    BB5["Block 5\n0x718c4c\n0x718c5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718bec | 0x718c07 | 7 |
| 1 | 0x718c08 | 0x718c0f | 2 |
| 2 | 0x718c10 | 0x718c27 | 6 |
| 3 | 0x718c28 | 0x718c3f | 6 |
| 4 | 0x718c40 | 0x718c4b | 3 |
| 5 | 0x718c4c | 0x718c5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | ped | CPed * |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e4f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarQuickJackPossible["IsCarQuickJackPossible"]
    IsCarQuickJackPossible_caller["IsCarQuickJackPossible"]
    IsCarQuickJackPossible_caller --> IsCarQuickJackPossible
    None_callee[""]
    IsCarQuickJackPossible --->|"indirect"| None_callee
    None_callee[""]
    IsCarQuickJackPossible --->|"indirect"| None_callee
    CanPedOpenLocks_callee["CanPedOpenLocks"]
    IsCarQuickJackPossible -->|"call"| CanPedOpenLocks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarQuickJackPossible` | `CCarEnterExit` | `0x319cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718c20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718c38` | Yes | No |  |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` | `0x718c48` | No | Yes | CanPedOpenLocks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df10` | — | — | DATA | No | Yes |
| `0x319ccc` | CCarEnterExit::IsCarQuickJackPossible | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881808` | — | — | INDIRECTION | No | Yes |
| `0x8f5b20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::IsCarQuickJackPossible | CCarEnterExit | WRITE | Yes | Yes |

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

