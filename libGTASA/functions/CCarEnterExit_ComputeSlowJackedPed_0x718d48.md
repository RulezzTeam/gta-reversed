# Function: `ComputeSlowJackedPed`

> **Qualified Name:** `CCarEnterExit::ComputeSlowJackedPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718d48` |
| **Signature** | `CPed * ComputeSlowJackedPed(CVehicle * vehicle, int iTargetDoor)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x718d48` .. `0x718e03` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1216
DWARF DIE: f3f863
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718d48
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: CPed * ComputeSlowJackedPed(CVehicle * vehicle, int iTargetDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1216
   DWARF DIE: f3f863
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPed * CCarEnterExit::ComputeSlowJackedPed(CVehicle *vehicle,int iTargetDoor)

{
  uint uVar1;
  CPed *pCVar2;
  
                    /* Unresolved local var: CPed * pPed@[???] */
  if ((vehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    pCVar2 = (CPed *)0x0;
    if ((uint)iTargetDoor < 0x13) {
      uVar1 = 1 << (ulong)(iTargetDoor & 0x1f);
      if ((uVar1 & 0x40500) != 0) {
        return vehicle->pDriver;
      }
      if ((uVar1 & 0xa00) != 0) {
        return vehicle->pPassengers[0];
      }
    }
  }
  else {
    switch(iTargetDoor) {
    case 8:
      return vehicle->pPassengers[0];
    case 9:
      pCVar2 = vehicle->pPassengers[2];
      break;
    case 10:
      return vehicle->pDriver;
    case 0xb:
      return vehicle->pPassengers[1];
    default:
      return (CPed *)0x0;
    }
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x718d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x718d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 3 | `0x718d50` | **CBRANCH** | `` | `(ram, 0x718d8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x718d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x718d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x718d58` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x718d58` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x718d58` | **CAST** | `(unique, 0x10000085, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 10 | `0x718d58` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 11 | `0x718d5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000011, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x718d5c` | **CBRANCH** | `` | `(ram, 0x718d8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x718d5c` | **INT_RIGHT** | `(unique, 0x10000010, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x718d5c` | **INT_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x10000010, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x718d7c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 16 | `0x718d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x718d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x718d84` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 19 | `0x718d88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x718d90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x718d94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000095, 4), (const, 0x13, 4)` | Unsigned integer less-than (<) |
| 22 | `0x718d94` | **CBRANCH** | `` | `(ram, 0x718de4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x718d94` | **CAST** | `(unique, 0x10000095, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 24 | `0x718da0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 25 | `0x718da0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x718da0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 27 | `0x718da8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x40500, 4)` | Bitwise AND |
| 28 | `0x718dac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x718dac` | **CBRANCH** | `` | `(ram, 0x718dbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x718db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x718db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x718db4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 33 | `0x718db8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x718dc0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xa00, 4)` | Bitwise AND |
| 35 | `0x718dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x718dc4` | **CBRANCH** | `` | `(ram, 0x718de4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x718dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x718dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x718dcc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 40 | `0x718dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x718dd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x718ddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x718de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x718de0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x718de0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x718de4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 47 | `0x718de4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x718de8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 49 | `0x718dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x718dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x718df0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 52 | `0x718df4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 53 | `0x718df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x718df8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x718df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x718dfc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 57 | `0x718e00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 108 | 184 | 76 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 76 | 184 | 108 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 122 | 184 | 62 |
| vehicle | (register, 0x4000, 8) | ? | — | 211 | 221 | 10 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 84 | 99 | 15 |
| iTargetDoor | (register, 0x4008, 4) | ? | — | 61 | 227 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iTargetDoor | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| vehicle | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x718de4 | COPY@0x718de4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 21

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718d48 | — |
| block_1 | BlockNode | B1 | 0x718d54 | — |
| block_2 | BlockNode | B2 | 0x718d8c | — |
| block_3 | BlockNode | B3 | 0x718d98 | — |
| block_4 | BlockNode | B4 | 0x718db0 | — |
| block_5 | BlockNode | B5 | 0x718dbc | — |
| block_6 | BlockNode | B6 | 0x718dc8 | — |
| block_7 | BlockNode | B7 | 0x718d60 | — |
| block_8 | BlockNode | B8 | 0x718dd4 | — |
| block_9 | BlockNode | B9 | 0x718df8 | — |
| block_10 | BlockNode | B10 | 0x718dec | — |
| block_11 | BlockNode | B11 | 0x718de0 | — |
| block_12 | BlockNode | B12 | 0x718de4 | — |
| block_13 | BlockNode | B13 | 0x718d80 | — |
| stmt_0 | StmtNode | load | 0x718d48 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x718d48 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718d4c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x718d50 | 3 |
| expr_7 | ExprNode | None (ram, 0x718d8c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x718d54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718d54 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x718d58 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x718d58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000025, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718d58 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x718d58 | 9 |
| expr_19 | ExprNode | (unique, 0x10000085, 8) (unique, 0x10000025, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718d58 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x718d5c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000011, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x718d5c | 12 |
| expr_25 | ExprNode | None (ram, 0x718d8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x718d5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x718d5c | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000010, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x718d7c | 15 |
| expr_31 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x718d80 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718d80 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x718d84 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | return | 0x718d88 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x718d90 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718d94 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000095, 4), (const, 0x13, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x718d94 | 22 |
| expr_45 | ExprNode | None (ram, 0x718de4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x718d94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 4) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x718da0 | 24 |
| expr_49 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x718da0 | 25 |
| expr_51 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x718da0 | 26 |
| expr_53 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x718da8 | 27 |
| expr_55 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x40500, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x718dac | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x718dac | 29 |
| expr_59 | ExprNode | None (ram, 0x718dbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x718db0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x718db0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x718db4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | return | 0x718db8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x718dc0 | 34 |
| expr_69 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xa00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x718dc4 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x718dc4 | 36 |
| expr_73 | ExprNode | None (ram, 0x718de4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | load | 0x718dc8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x718dc8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x718dcc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | return | 0x718dd0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x718dd8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x718ddc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x718de0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x718de0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x718de0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x718de4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x718de4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_96 | StmtNode | return | 0x718de8 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | load | 0x718dec | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x718dec | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x718df0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | return | 0x718df4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x718df8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x718df8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x718df8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x718dfc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | return | 0x718e00 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718d48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x718d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 2 | 0x718d4c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 3 | 0x718d50 | if ((register, 0x108, 1)) goto (ram, 0x718d8c, 1) |  | (ram, 0x718d8c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x718d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x718d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 6 | 0x718d58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x718d58 | (unique, 0x10000025, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000025, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 8 | 0x718d58 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x1, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x1, 8) | exact |
| 9 | 0x718d58 | (unique, 0x10000085, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000085, 8) | (unique, 0x10000025, 8) | inferred |
| 10 | 0x718d58 | (unique, 0xbc00, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8) | inferred |
| 11 | 0x718d5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000011, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000011, 1), (const, 0x0, 1) | inferred |
| 12 | 0x718d5c | if ((unique, 0x30c00, 1)) goto (ram, 0x718d8c, 1) |  | (ram, 0x718d8c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x718d5c | (unique, 0x10000010, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000010, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x718d5c | (unique, 0x10000011, 1) = int_and((unique, 0x10000010, 1), (const, 0x1, 1)) | (unique, 0x10000011, 1) | (unique, 0x10000010, 1), (const, 0x1, 1) | inferred |
| 15 | 0x718d7c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 16 | 0x718d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x718d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 18 | 0x718d84 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 19 | 0x718d88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x718d90 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x718d94 | (unique, 0x1d00, 1) = int_less((unique, 0x10000095, 4), (const, 0x13, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000095, 4), (const, 0x13, 4) | inferred |
| 22 | 0x718d94 | if ((unique, 0x1d00, 1)) goto (ram, 0x718de4, 1) |  | (ram, 0x718de4, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x718d94 | (unique, 0x10000095, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000095, 4) | (register, 0x4008, 4) | inferred |
| 24 | 0x718da0 | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x718da0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 26 | 0x718da0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 27 | 0x718da8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x40500, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x40500, 4) | inferred |
| 28 | 0x718dac | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 29 | 0x718dac | if ((unique, 0x31500, 1)) goto (ram, 0x718dbc, 1) |  | (ram, 0x718dbc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x718db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x718db0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 32 | 0x718db4 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x718db8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x718dc0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xa00, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xa00, 4) | inferred |
| 35 | 0x718dc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 36 | 0x718dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x718de4, 1) |  | (ram, 0x718de4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x718dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x718dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 39 | 0x718dcc | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x718dd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x718dd8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x718ddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x718de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x718de0 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 45 | 0x718de0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 46 | 0x718de4 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x718de4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x718de8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x718dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x718dec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 51 | 0x718df0 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x718df4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x718df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x718df8 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 55 | 0x718df8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 56 | 0x718dfc | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x718e00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x718d48\n0x718d50"]
    BB1["Block 1\n0x718d54\n0x718d5c"]
    BB2["Block 2\n0x718d8c\n0x718d94"]
    BB3["Block 3\n0x718d98\n0x718dac"]
    BB4["Block 4\n0x718db0\n0x718db8"]
    BB5["Block 5\n0x718dbc\n0x718dc4"]
    BB6["Block 6\n0x718dc8\n0x718dd0"]
    BB7["Block 7\n0x718d60\n0x718d7c"]
    BB8["Block 8\n0x718dd4\n0x718ddc"]
    BB9["Block 9\n0x718df8\n0x718e00"]
    BB10["Block 10\n0x718dec\n0x718df4"]
    BB11["Block 11\n0x718de0\n0x718de0"]
    BB12["Block 12\n0x718de4\n0x718de8"]
    BB13["Block 13\n0x718d80\n0x718d88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718d48 | 0x718d50 | 0 | 2 |
| 1 | 0x718d54 | 0x718d5c | 1 | 2 |
| 2 | 0x718d8c | 0x718d94 | 2 | 2 |
| 3 | 0x718d98 | 0x718dac | 1 | 2 |
| 4 | 0x718db0 | 0x718db8 | 1 | 0 |
| 5 | 0x718dbc | 0x718dc4 | 1 | 2 |
| 6 | 0x718dc8 | 0x718dd0 | 1 | 0 |
| 7 | 0x718d60 | 0x718d7c | 1 | 5 |
| 8 | 0x718dd4 | 0x718ddc | 1 | 0 |
| 9 | 0x718df8 | 0x718e00 | 1 | 0 |
| 10 | 0x718dec | 0x718df4 | 1 | 0 |
| 11 | 0x718de0 | 0x718de0 | 1 | 1 |
| 12 | 0x718de4 | 0x718de8 | 3 | 0 |
| 13 | 0x718d80 | 0x718d88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x718d48\n0x718d53"]
    BB1["Block 1\n0x718d54\n0x718d5f"]
    BB2["Block 2\n0x718d60\n0x718d6b"]
    BB3["Block 3\n0x718d6c\n0x718d7b"]
    BB4["Block 4\n0x718d7c\n0x718d7f"]
    BB5["Block 5\n0x718d80\n0x718d8b"]
    BB6["Block 6\n0x718d8c\n0x718d97"]
    BB7["Block 7\n0x718d98\n0x718daf"]
    BB8["Block 8\n0x718db0\n0x718dbb"]
    BB9["Block 9\n0x718dbc\n0x718dc7"]
    BB10["Block 10\n0x718dc8\n0x718dd3"]
    BB11["Block 11\n0x718dd4\n0x718ddf"]
    BB12["Block 12\n0x718de0\n0x718de3"]
    BB13["Block 13\n0x718de4\n0x718deb"]
    BB14["Block 14\n0x718dec\n0x718df7"]
    BB15["Block 15\n0x718df8\n0x718e03"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718d48 | 0x718d53 | 3 |
| 1 | 0x718d54 | 0x718d5f | 3 |
| 2 | 0x718d60 | 0x718d6b | 3 |
| 3 | 0x718d6c | 0x718d7b | 4 |
| 4 | 0x718d7c | 0x718d7f | 1 |
| 5 | 0x718d80 | 0x718d8b | 3 |
| 6 | 0x718d8c | 0x718d97 | 3 |
| 7 | 0x718d98 | 0x718daf | 6 |
| 8 | 0x718db0 | 0x718dbb | 3 |
| 9 | 0x718dbc | 0x718dc7 | 3 |
| 10 | 0x718dc8 | 0x718dd3 | 3 |
| 11 | 0x718dd4 | 0x718ddf | 3 |
| 12 | 0x718de0 | 0x718de3 | 1 |
| 13 | 0x718de4 | 0x718deb | 2 |
| 14 | 0x718dec | 0x718df7 | 3 |
| 15 | 0x718df8 | 0x718e03 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 7 | 11 |
| 0 | 12 |
| 7 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 5 | 0..4 | 13, 11, 10, 9, 8 | out_edges=5 |
| jump_table_candidate | 7 | 0x718d7c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iTargetDoor | int |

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
    ComputeSlowJackedPed["ComputeSlowJackedPed"]
    ComputeSlowJackedPed_caller["ComputeSlowJackedPed"]
    ComputeSlowJackedPed_caller --> ComputeSlowJackedPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x323f30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943048` | — | — | DATA | No | Yes |
| `0x323f3c` | CCarEnterExit::ComputeSlowJackedPed | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881820` | — | — | INDIRECTION | No | Yes |
| `0x8f5b70` | — | — | DATA | No | Yes |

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

