# Function: `IsCarSlowJackRequired`

> **Qualified Name:** `CCarEnterExit::IsCarSlowJackRequired`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718c5c` |
| **Signature** | `bool IsCarSlowJackRequired(CVehicle * vehicle, int iDoor, CPed * ped)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x718c5c` .. `0x718d1f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1121
DWARF DIE: f3f78f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718c5c
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsCarSlowJackRequired(CVehicle * vehicle, int iDoor, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1121
   DWARF DIE: f3f78f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarEnterExit::IsCarSlowJackRequired(CVehicle *vehicle,int iDoor,CPed *ped)

{
  uint uVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: bool b@[DW_OP_constu: 0; DW_OP_stack_value] */
  if ((vehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    if (0x12 < (uint)iDoor) {
      return false;
    }
    uVar1 = 1 << (ulong)(iDoor & 0x1f);
    if ((uVar1 & 0x40500) == 0) {
      if ((uVar1 & 0xa00) == 0) {
        return false;
      }
switchD_00718cf8_caseD_8:
      pCVar2 = vehicle->pPassengers[0];
      goto LAB_00718ccc;
    }
  }
  else {
    if (1 < vehicle->pHandling->AnimGroup - 0xf) {
      switch(iDoor) {
      case 8:
        goto switchD_00718cf8_caseD_8;
      case 9:
        return vehicle->pPassengers[2] != (CPed *)0x0;
      case 10:
        goto switchD_00718cf8_caseD_a;
      case 0xb:
        pCVar2 = vehicle->pPassengers[1];
        goto LAB_00718ccc;
      default:
        goto switchD_00718cf8_default;
      }
    }
    if (iDoor != 10) {
switchD_00718cf8_default:
      return false;
    }
  }
switchD_00718cf8_caseD_a:
  pCVar2 = vehicle->pDriver;
LAB_00718ccc:
  return pCVar2 != (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x718c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x718c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x718c64` | **CBRANCH** | `` | `(ram, 0x718c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x718c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x718c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718c6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x718c6c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x718c6c` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x718c6c` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 10 | `0x718c6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 11 | `0x718c70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x718c70` | **CBRANCH** | `` | `(ram, 0x718c90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x718c70` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x718c70` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x718c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x718c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x718c78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Integer subtraction |
| 18 | `0x718c78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x718c80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x718c80` | **CBRANCH** | `` | `(ram, 0x718cdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x718c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 22 | `0x718c88` | **CBRANCH** | `` | `(ram, 0x718cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x718c98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x12, 4), (unique, 0x100000ac, 4)` | Unsigned integer less-than (<) |
| 24 | `0x718c98` | **CBRANCH** | `` | `(ram, 0x718d10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x718c98` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 26 | `0x718ca4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 27 | `0x718ca4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x718ca4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 29 | `0x718cac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x40500, 4)` | Bitwise AND |
| 30 | `0x718cb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x718cb0` | **CBRANCH** | `` | `(ram, 0x718cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x718cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x718cb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x718cb8` | **BRANCH** | `` | `(ram, 0x718ccc, 1)` | Unconditional jump to target address |
| 35 | `0x718cc0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xa00, 4)` | Bitwise AND |
| 36 | `0x718cc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x718cc4` | **CBRANCH** | `` | `(ram, 0x718d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x718cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x718cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x718ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x718ccc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x718cd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x718cd8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 44 | `0x718cf8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 45 | `0x718cfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x718cfc` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x718cfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x718d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x718d08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 50 | `0x718d08` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 51 | `0x718d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x718d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x718d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x718d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x718d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x718d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x718d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x718d18` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x718d18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x718d1c` | **BRANCH** | `` | `(ram, 0x718ccc, 1)` | Unconditional jump to target address |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 134 | 144 | 10 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 67 | 349 | 282 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 60 | 349 | 289 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 149 | 349 | 200 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 151 | 349 | 198 |
| iDoor | (register, 0x4008, 4) | ? | — | 47 | 423 | 376 |
| vehicle | (register, 0x4000, 8) | ? | — | 401 | 410 | 9 |
| ped | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x718ccc | INT_NOTEQUAL@0x718ccc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718c5c | — |
| block_1 | BlockNode | B1 | 0x718c68 | — |
| block_2 | BlockNode | B2 | 0x718c90 | — |
| block_3 | BlockNode | B3 | 0x718d10 | — |
| block_4 | BlockNode | B4 | 0x718c9c | — |
| block_5 | BlockNode | B5 | 0x718cbc | — |
| block_6 | BlockNode | B6 | 0x718d10 | — |
| block_7 | BlockNode | B7 | 0x718c74 | — |
| block_8 | BlockNode | B8 | 0x718cdc | — |
| block_9 | BlockNode | B9 | 0x718d18 | — |
| block_10 | BlockNode | B10 | 0x718cfc | — |
| block_11 | BlockNode | B11 | 0x718cc8 | — |
| block_12 | BlockNode | B12 | 0x718c84 | — |
| block_13 | BlockNode | B13 | 0x718d10 | — |
| block_14 | BlockNode | B14 | 0x718cb4 | — |
| block_15 | BlockNode | B15 | 0x718ccc | — |
| stmt_0 | StmtNode | load | 0x718c5c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x718c5c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718c60 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x718c64 | 3 |
| expr_7 | ExprNode | None (ram, 0x718c90, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x718c68 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718c68 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x718c6c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x718c6c | 7 |
| expr_15 | ExprNode | (unique, 0x10000041, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718c6c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718c6c | 9 |
| expr_19 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000041, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718c6c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x718c70 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x718c70 | 12 |
| expr_25 | ExprNode | None (ram, 0x718c90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x718c70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x718c70 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x718c74 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x718c74 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718c78 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x718c78 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x718c80 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x718c80 | 20 |
| expr_41 | ExprNode | None (ram, 0x718cdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x718c84 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x718c88 | 22 |
| expr_45 | ExprNode | None (ram, 0x718cb4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x718c98 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x12, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x718c98 | 24 |
| expr_49 | ExprNode | None (ram, 0x718d10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x718c98 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4008, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x718ca4 | 26 |
| expr_53 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x718ca4 | 27 |
| expr_55 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x718ca4 | 28 |
| expr_57 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x718cac | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x40500, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x718cb0 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x718cb0 | 31 |
| expr_63 | ExprNode | None (ram, 0x718cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x718cb4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x718cb4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x718cb8 | 34 |
| expr_69 | ExprNode | None (ram, 0x718ccc, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x718cc0 | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xa00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x718cc4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x718cc4 | 37 |
| expr_75 | ExprNode | None (ram, 0x718d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x718cc8 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x718cc8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x718ccc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x718ccc | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_84 | StmtNode | return | 0x718cd8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x718cd8 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x718cf8 | 44 |
| expr_89 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | load | 0x718cfc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x718cfc | 46 |
| expr_93 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x718cfc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x718d00 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x718d08 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x718d08 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | return | 0x718d14 | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x718d14 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x718d14 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x718d14 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x718d14 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x718d14 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | load | 0x718d18 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x718d18 | 58 |
| expr_117 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x718d18 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x718d1c | 60 |
| expr_121 | ExprNode | None (ram, 0x718ccc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x718c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x718c60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x718c64 | if ((register, 0x108, 1)) goto (ram, 0x718c90, 1) |  | (ram, 0x718c90, 1), (register, 0x108, 1) | inferred |
| 4 | 0x718c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x718c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 6 | 0x718c6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x718c6c | (unique, 0x10000041, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000041, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 8 | 0x718c6c | (unique, 0x100000a4, 8) = (unique, 0x1000009c, 8) + (const, 0x1, 8) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x1, 8) | exact |
| 9 | 0x718c6c | (unique, 0x1000009c, 8) = cast((unique, 0x10000041, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000041, 8) | inferred |
| 10 | 0x718c6c | (unique, 0xbc00, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a4, 8) | inferred |
| 11 | 0x718c70 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 12 | 0x718c70 | if ((unique, 0x30c00, 1)) goto (ram, 0x718c90, 1) |  | (ram, 0x718c90, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x718c70 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x718c70 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 15 | 0x718c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x718c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 17 | 0x718c78 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xf, 4) | exact |
| 18 | 0x718c78 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x718c80 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x718c80 | if ((unique, 0x1d00, 1)) goto (ram, 0x718cdc, 1) |  | (ram, 0x718cdc, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x718c84 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 22 | 0x718c88 | if ((register, 0x108, 1)) goto (ram, 0x718cb4, 1) |  | (ram, 0x718cb4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x718c98 | (unique, 0x1d00, 1) = int_less((const, 0x12, 4), (unique, 0x100000ac, 4)) | (unique, 0x1d00, 1) | (const, 0x12, 4), (unique, 0x100000ac, 4) | inferred |
| 24 | 0x718c98 | if ((unique, 0x1d00, 1)) goto (ram, 0x718d10, 1) |  | (ram, 0x718d10, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x718c98 | (unique, 0x100000ac, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000ac, 4) | (register, 0x4008, 4) | inferred |
| 26 | 0x718ca4 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x718ca4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 28 | 0x718ca4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 29 | 0x718cac | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x40500, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x40500, 4) | inferred |
| 30 | 0x718cb0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 31 | 0x718cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x718cbc, 1) |  | (ram, 0x718cbc, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x718cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x718cb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 34 | 0x718cb8 | branch((ram, 0x718ccc, 1)) |  | (ram, 0x718ccc, 1) | inferred |
| 35 | 0x718cc0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xa00, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xa00, 4) | inferred |
| 36 | 0x718cc4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 37 | 0x718cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x718d10, 1) |  | (ram, 0x718d10, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x718cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x718cc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 40 | 0x718ccc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x718ccc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 42 | 0x718cd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x718cd8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 44 | 0x718cf8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 45 | 0x718cfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x718cfc | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 47 | 0x718cfc | (unique, 0xc200, 8) = ptradd((unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000069, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x718d00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x718d08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 50 | 0x718d08 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 51 | 0x718d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x718d14 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x718d14 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x718d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x718d14 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x718d14 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x718d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x718d18 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 59 | 0x718d18 | (unique, 0xc200, 8) = ptradd((unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x718d1c | branch((ram, 0x718ccc, 1)) |  | (ram, 0x718ccc, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x718c5c\n0x718c64"]
    BB1["Block 1\n0x718c68\n0x718c70"]
    BB2["Block 2\n0x718c90\n0x718c98"]
    BB3["Block 3\n0x718d10\n0x718d14"]
    BB4["Block 4\n0x718c9c\n0x718cb0"]
    BB5["Block 5\n0x718cbc\n0x718cc4"]
    BB6["Block 6\n0x718d10\n0x718d14"]
    BB7["Block 7\n0x718c74\n0x718c80"]
    BB8["Block 8\n0x718cdc\n0x718cf8"]
    BB9["Block 9\n0x718d18\n0x718d1c"]
    BB10["Block 10\n0x718cfc\n0x718d08"]
    BB11["Block 11\n0x718cc8\n0x718cc8"]
    BB12["Block 12\n0x718c84\n0x718c88"]
    BB13["Block 13\n0x718d10\n0x718d14"]
    BB14["Block 14\n0x718cb4\n0x718cb8"]
    BB15["Block 15\n0x718ccc\n0x718cd8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"switch case"| BB11
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB13
    BB9 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718c5c | 0x718c64 | 0 | 2 |
| 1 | 0x718c68 | 0x718c70 | 1 | 2 |
| 2 | 0x718c90 | 0x718c98 | 2 | 2 |
| 3 | 0x718d10 | 0x718d14 | 1 | 0 |
| 4 | 0x718c9c | 0x718cb0 | 1 | 2 |
| 5 | 0x718cbc | 0x718cc4 | 1 | 2 |
| 6 | 0x718d10 | 0x718d14 | 1 | 0 |
| 7 | 0x718c74 | 0x718c80 | 1 | 2 |
| 8 | 0x718cdc | 0x718cf8 | 1 | 5 |
| 9 | 0x718d18 | 0x718d1c | 1 | 1 |
| 10 | 0x718cfc | 0x718d08 | 1 | 0 |
| 11 | 0x718cc8 | 0x718cc8 | 2 | 1 |
| 12 | 0x718c84 | 0x718c88 | 1 | 2 |
| 13 | 0x718d10 | 0x718d14 | 2 | 0 |
| 14 | 0x718cb4 | 0x718cb8 | 3 | 1 |
| 15 | 0x718ccc | 0x718cd8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x718c5c\n0x718c67"]
    BB1["Block 1\n0x718c68\n0x718c73"]
    BB2["Block 2\n0x718c74\n0x718c83"]
    BB3["Block 3\n0x718c84\n0x718c8b"]
    BB4["Block 4\n0x718c8c\n0x718c8f"]
    BB5["Block 5\n0x718c90\n0x718c9b"]
    BB6["Block 6\n0x718c9c\n0x718cb3"]
    BB7["Block 7\n0x718cb4\n0x718cbb"]
    BB8["Block 8\n0x718cbc\n0x718cc7"]
    BB9["Block 9\n0x718cc8\n0x718ccb"]
    BB10["Block 10\n0x718ccc\n0x718cdb"]
    BB11["Block 11\n0x718cdc\n0x718ce7"]
    BB12["Block 12\n0x718ce8\n0x718cf7"]
    BB13["Block 13\n0x718cf8\n0x718cfb"]
    BB14["Block 14\n0x718cfc\n0x718d0b"]
    BB15["Block 15\n0x718d0c\n0x718d0f"]
    BB16["Block 16\n0x718d10\n0x718d17"]
    BB17["Block 17\n0x718d18\n0x718d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB9
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB7
    BB13 -->|"COMPUTED JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718c5c | 0x718c67 | 3 |
| 1 | 0x718c68 | 0x718c73 | 3 |
| 2 | 0x718c74 | 0x718c83 | 4 |
| 3 | 0x718c84 | 0x718c8b | 2 |
| 4 | 0x718c8c | 0x718c8f | 1 |
| 5 | 0x718c90 | 0x718c9b | 3 |
| 6 | 0x718c9c | 0x718cb3 | 6 |
| 7 | 0x718cb4 | 0x718cbb | 2 |
| 8 | 0x718cbc | 0x718cc7 | 3 |
| 9 | 0x718cc8 | 0x718ccb | 1 |
| 10 | 0x718ccc | 0x718cdb | 4 |
| 11 | 0x718cdc | 0x718ce7 | 3 |
| 12 | 0x718ce8 | 0x718cf7 | 4 |
| 13 | 0x718cf8 | 0x718cfb | 1 |
| 14 | 0x718cfc | 0x718d0b | 4 |
| 15 | 0x718d0c | 0x718d0f | 1 |
| 16 | 0x718d10 | 0x718d17 | 2 |
| 17 | 0x718d18 | 0x718d1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 7 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 5 | 0..4 | 11, 10, 14, 9, 13 | out_edges=5 |
| jump_table_candidate | 8 | 0x718cf8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarSlowJackRequired["IsCarSlowJackRequired"]
    IsCarSlowJackRequired_caller["IsCarSlowJackRequired"]
    IsCarSlowJackRequired_caller --> IsCarSlowJackRequired
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarSlowJackRequired` | `CCarEnterExit` | `0x3283c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945290` | — | — | DATA | No | Yes |
| `0x3283cc` | CCarEnterExit::IsCarSlowJackRequired | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881810` | — | — | INDIRECTION | No | Yes |
| `0x8f5b40` | — | — | DATA | No | Yes |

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

