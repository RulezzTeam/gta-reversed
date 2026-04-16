# Function: `ComputeTargetDoorToEnterAsPassenger`

> **Qualified Name:** `CCarEnterExit::ComputeTargetDoorToEnterAsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719140` |
| **Signature** | `int ComputeTargetDoorToEnterAsPassenger(CVehicle * vehicle, int iSeat)` |
| **Return Type** | `int` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x719140` .. `0x7191a7` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1358
DWARF DIE: f3fcb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x719140
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: int ComputeTargetDoorToEnterAsPassenger(CVehicle * vehicle, int iSeat)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1358
   DWARF DIE: f3fcb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(CVehicle *vehicle,int iSeat)

{
  int iVar1;
  
                    /* Unresolved local var: int iTargetDoor@[???] */
  if (((byte)(vehicle->m_nVehicleFlags).field_0x1 >> 1 & 1) != 0) {
    return 8;
  }
  if (iSeat == 2) {
    iVar1 = 9;
  }
  else {
    if (iSeat == 1) {
      return 0xb;
    }
    if (iSeat != 0) {
      return -1;
    }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    iVar1 = 0xb;
    if (vehicle->m_baseVehicleType != 9) {
      iVar1 = 0xb;
      if ((vehicle->pHandling->mFlags & 0x200) == 0) {
        iVar1 = 8;
      }
      return iVar1;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x719144` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x719144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000019, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x719148` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x719148` | **CBRANCH** | `` | `(ram, 0x719188, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x719148` | **INT_RIGHT** | `(unique, 0x10000014, 1)` | `(unique, 0x10000055, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x719148` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x10000014, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x719148` | **CAST** | `(unique, 0x10000055, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x71914c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 9 | `0x719150` | **CBRANCH** | `` | `(ram, 0x719190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x719154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x719158` | **CBRANCH** | `` | `(ram, 0x719198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71915c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x71915c` | **CBRANCH** | `` | `(ram, 0x7191a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x719160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x719160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x719164` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 17 | `0x719168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 18 | `0x71916c` | **CBRANCH** | `` | `(ram, 0x719194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x719170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x719170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x719174` | **LOAD** | `(unique, 0x10000051, 4)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 22 | `0x719174` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x719178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x719178` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000051, 4), (const, 0x200, 4)` | Bitwise AND |
| 25 | `0x719180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x719180` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x719180` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 28 | `0x719180` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 29 | `0x719184` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x719184` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 31 | `0x71918c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x71918c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 33 | `0x719190` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 34 | `0x719194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x719194` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 36 | `0x719194` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x71919c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x71919c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 39 | `0x7191a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x7191a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSeat | (register, 0x4008, 4) | ? | — | 14 | 31 | 17 |
| vehicle | (register, 0x4000, 8) | ? | — | 132 | 135 | 3 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 85 | 96 | 11 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 126 | 29 |
| iVar1 | (register, 0x4000, 4) | ? | — | 124 | 126 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 126 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 95 | 10 |
| iVar1 | (register, 0x4040, 4) | ? | — | 85 | 111 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSeat | int | 1 |
| vehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x719180 | COPY@0x719184 |
| iVar1 | (register, 0x4000, 4) | 0x719194 | COPY@0x719194 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x719140 | — |
| block_1 | BlockNode | B1 | 0x719188 | — |
| block_2 | BlockNode | B2 | 0x71914c | — |
| block_3 | BlockNode | B3 | 0x719190 | — |
| block_4 | BlockNode | B4 | 0x719154 | — |
| block_5 | BlockNode | B5 | 0x719198 | — |
| block_6 | BlockNode | B6 | 0x71915c | — |
| block_7 | BlockNode | B7 | 0x7191a0 | — |
| block_8 | BlockNode | B8 | 0x719160 | — |
| block_9 | BlockNode | B9 | 0x719194 | — |
| block_10 | BlockNode | B10 | 0x719170 | — |
| block_11 | BlockNode | B11 | 0x719180 | — |
| block_12 | BlockNode | B12 | 0x719180 | — |
| stmt_0 | StmtNode | load | 0x719144 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x719144 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x719144 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000019, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x719148 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000015, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x719148 | 4 |
| expr_9 | ExprNode | None (ram, 0x719188, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x719148 | 5 |
| expr_11 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000055, 1), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x719148 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000014, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x719148 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x71914c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x719150 | 9 |
| expr_19 | ExprNode | None (ram, 0x719190, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x719154 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x719158 | 11 |
| expr_23 | ExprNode | None (ram, 0x719198, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x71915c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x71915c | 13 |
| expr_27 | ExprNode | None (ram, 0x7191a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | load | 0x719160 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x719160 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x719164 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x719168 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x71916c | 18 |
| expr_37 | ExprNode | None (ram, 0x719194, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x719170 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x719170 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x719174 | 21 |
| expr_43 | ExprNode | (unique, 0x10000051, 4) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x719174 | 22 |
| expr_45 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x719178 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x10000016, 1), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x719178 | 24 |
| expr_49 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000051, 4), (const, 0x200, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x719180 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x719180 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4000, 4), (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x719180 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x719180 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | return | 0x719184 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x719184 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | return | 0x71918c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x71918c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x719190 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_68 | StmtNode | return | 0x719194 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x719194 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x719194 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | return | 0x71919c | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x71919c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (const, 0xb, 4) | — | — |
| stmt_78 | StmtNode | return | 0x7191a4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7191a4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x719144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x719144 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 2 | 0x719144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000019, 8), (const, 0x1, 8) | inferred |
| 3 | 0x719148 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000015, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000015, 1), (const, 0x0, 1) | inferred |
| 4 | 0x719148 | if ((unique, 0x30c00, 1)) goto (ram, 0x719188, 1) |  | (ram, 0x719188, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x719148 | (unique, 0x10000014, 1) = int_right((unique, 0x10000055, 1), (const, 0x1, 4)) | (unique, 0x10000014, 1) | (unique, 0x10000055, 1), (const, 0x1, 4) | inferred |
| 6 | 0x719148 | (unique, 0x10000015, 1) = int_and((unique, 0x10000014, 1), (const, 0x1, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000014, 1), (const, 0x1, 1) | inferred |
| 7 | 0x719148 | (unique, 0x10000055, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000055, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x71914c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 9 | 0x719150 | if ((register, 0x108, 1)) goto (ram, 0x719190, 1) |  | (ram, 0x719190, 1), (register, 0x108, 1) | inferred |
| 10 | 0x719154 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 11 | 0x719158 | if ((register, 0x108, 1)) goto (ram, 0x719198, 1) |  | (ram, 0x719198, 1), (register, 0x108, 1) | inferred |
| 12 | 0x71915c | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 13 | 0x71915c | if ((unique, 0x31300, 1)) goto (ram, 0x7191a0, 1) |  | (ram, 0x7191a0, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x719160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x719160 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 16 | 0x719164 | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 17 | 0x719168 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 18 | 0x71916c | if ((register, 0x108, 1)) goto (ram, 0x719194, 1) |  | (ram, 0x719194, 1), (register, 0x108, 1) | inferred |
| 19 | 0x719170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x719170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 21 | 0x719174 | (unique, 0x10000051, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000051, 4) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 22 | 0x719174 | (unique, 0x10000039, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 23 | 0x719178 | (register, 0x108, 1) = int_equal((unique, 0x10000016, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x10000016, 1), (const, 0x0, 4) | inferred |
| 24 | 0x719178 | (unique, 0x10000016, 1) = int_and((unique, 0x10000051, 4), (const, 0x200, 4)) | (unique, 0x10000016, 1) | (unique, 0x10000051, 4), (const, 0x200, 4) | inferred |
| 25 | 0x719180 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x719180 | (unique, 0x3b200, 4) = phi((register, 0x4000, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4000, 4), (register, 0x4040, 4) | inferred |
| 27 | 0x719180 | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 28 | 0x719180 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 29 | 0x719184 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x719184 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 31 | 0x71918c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x71918c | (register, 0x4000, 4) = copy((const, 0x8, 4)) | (register, 0x4000, 4) | (const, 0x8, 4) | inferred |
| 33 | 0x719190 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 34 | 0x719194 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x719194 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x719194 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x71919c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x71919c | (register, 0x4000, 4) = copy((const, 0xb, 4)) | (register, 0x4000, 4) | (const, 0xb, 4) | inferred |
| 39 | 0x7191a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x7191a4 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x719140\n0x719148"]
    BB1["Block 1\n0x719188\n0x71918c"]
    BB2["Block 2\n0x71914c\n0x719150"]
    BB3["Block 3\n0x719190\n0x719190"]
    BB4["Block 4\n0x719154\n0x719158"]
    BB5["Block 5\n0x719198\n0x71919c"]
    BB6["Block 6\n0x71915c\n0x71915c"]
    BB7["Block 7\n0x7191a0\n0x7191a4"]
    BB8["Block 8\n0x719160\n0x71916c"]
    BB9["Block 9\n0x719194\n0x719194"]
    BB10["Block 10\n0x719170\n0x719180"]
    BB11["Block 11\n0x719180\n0x719180"]
    BB12["Block 12\n0x719180\n0x719184"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719140 | 0x719148 | 0 | 2 |
| 1 | 0x719188 | 0x71918c | 1 | 0 |
| 2 | 0x71914c | 0x719150 | 1 | 2 |
| 3 | 0x719190 | 0x719190 | 1 | 1 |
| 4 | 0x719154 | 0x719158 | 1 | 2 |
| 5 | 0x719198 | 0x71919c | 1 | 0 |
| 6 | 0x71915c | 0x71915c | 1 | 2 |
| 7 | 0x7191a0 | 0x7191a4 | 1 | 0 |
| 8 | 0x719160 | 0x71916c | 1 | 2 |
| 9 | 0x719194 | 0x719194 | 2 | 0 |
| 10 | 0x719170 | 0x719180 | 1 | 2 |
| 11 | 0x719180 | 0x719180 | 1 | 1 |
| 12 | 0x719180 | 0x719184 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x719140\n0x71914b"]
    BB1["Block 1\n0x71914c\n0x719153"]
    BB2["Block 2\n0x719154\n0x71915b"]
    BB3["Block 3\n0x71915c\n0x71915f"]
    BB4["Block 4\n0x719160\n0x71916f"]
    BB5["Block 5\n0x719170\n0x719187"]
    BB6["Block 6\n0x719188\n0x71918f"]
    BB7["Block 7\n0x719190\n0x719193"]
    BB8["Block 8\n0x719194\n0x719197"]
    BB9["Block 9\n0x719198\n0x71919f"]
    BB10["Block 10\n0x7191a0\n0x7191a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x719140 | 0x71914b | 3 |
| 1 | 0x71914c | 0x719153 | 2 |
| 2 | 0x719154 | 0x71915b | 2 |
| 3 | 0x71915c | 0x71915f | 1 |
| 4 | 0x719160 | 0x71916f | 4 |
| 5 | 0x719170 | 0x719187 | 6 |
| 6 | 0x719188 | 0x71918f | 2 |
| 7 | 0x719190 | 0x719193 | 1 |
| 8 | 0x719194 | 0x719197 | 1 |
| 9 | 0x719198 | 0x71919f | 2 |
| 10 | 0x7191a0 | 0x7191a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSeat | int |
| parameter | vehicle | CVehicle * |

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
    ComputeTargetDoorToEnterAsPassenger["ComputeTargetDoorToEnterAsPassenger"]
    ComputeTargetDoorToEnterAsPassenger_caller["ComputeTargetDoorToEnterAsPassenger"]
    ComputeTargetDoorToEnterAsPassenger_caller --> ComputeTargetDoorToEnterAsPassenger
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ec8` | — | — | DATA | No | Yes |
| `0x32fc3c` | CCarEnterExit::ComputeTargetDoorToEnterAsPassenger | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881840` | — | — | INDIRECTION | No | Yes |
| `0x8f5be0` | — | — | DATA | No | Yes |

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

