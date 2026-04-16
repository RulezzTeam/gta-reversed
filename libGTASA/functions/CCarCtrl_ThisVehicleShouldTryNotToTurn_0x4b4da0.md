# Function: `ThisVehicleShouldTryNotToTurn`

> **Qualified Name:** `CCarCtrl::ThisVehicleShouldTryNotToTurn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4da0` |
| **Signature** | `bool ThisVehicleShouldTryNotToTurn(CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4b4da0` .. `0x4b4dff` |

## Function Metadata

**Comment:**

carctrl.cpp:5688
DWARF DIE: 4f91fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b4da0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool ThisVehicleShouldTryNotToTurn(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:5688
   DWARF DIE: 4f91fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CCarCtrl::ThisVehicleShouldTryNotToTurn(CVehicle *pVehicle)

{
  uint uVar1;
  int iVar2;
  
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  iVar2 = (int)(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar1 = iVar2 - 0x193;
  if (((0x34 < uVar1) || ((1L << ((ulong)uVar1 & 0x3f) & 0x10010410000009U) == 0)) &&
     ((uVar1 = iVar2 - 0x202, 10 < uVar1 || ((1 << (ulong)(uVar1 & 0x1f) & 0x403U) == 0)))) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4da0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4b4da0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b4da0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b4da0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000021, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b4da8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x193, 4)` | Integer subtraction |
| 5 | `0x4b4da8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4b4da8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b4db0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x34, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x4b4db0` | **CBRANCH** | `` | `(ram, 0x4b4dd4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4b4db8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 10 | `0x4b4db8` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 11 | `0x4b4dcc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10010410000009, 8)` | Bitwise AND |
| 12 | `0x4b4dd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x4b4dd0` | **CBRANCH** | `` | `(ram, 0x4b4df4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4b4dd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x202, 4)` | Integer subtraction |
| 15 | `0x4b4ddc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x4b4ddc` | **CBRANCH** | `` | `(ram, 0x4b4df8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4b4de4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 18 | `0x4b4de4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4b4de4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 20 | `0x4b4dec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x403, 4)` | Bitwise AND |
| 21 | `0x4b4df0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x4b4df0` | **CBRANCH** | `` | `(ram, 0x4b4df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b4df4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x4b4df4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x4b4dfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x4b4dfc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 4 | 17 | 13 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 32 | 48 | 16 |
| iVar2 | (register, 0x4040, 4) | ? | — | 4 | 92 | 88 |
| pVehicle | (register, 0x4000, 8) | ? | — | 121 | 121 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b4da0 | — |
| block_1 | BlockNode | B1 | 0x4b4db4 | — |
| block_2 | BlockNode | B2 | 0x4b4dd4 | — |
| block_3 | BlockNode | B3 | 0x4b4de0 | — |
| block_4 | BlockNode | B4 | 0x4b4df8 | — |
| block_5 | BlockNode | B5 | 0x4b4df4 | — |
| stmt_0 | StmtNode | load | 0x4b4da0 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b4da0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b4da0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b4da0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000021, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b4da8 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x193, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b4da8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b4da8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b4db0 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (const, 0x34, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4b4db0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4b4dd4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4db8 | 9 |
| expr_19 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4db8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b4dcc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x10010410000009, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b4dd0 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4b4dd0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4b4df4, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b4dd4 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x202, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b4ddc | 15 |
| expr_31 | ExprNode | (unique, 0x1d00, 1) (const, 0xa, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4b4ddc | 16 |
| expr_33 | ExprNode | None (ram, 0x4b4df8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b4de4 | 17 |
| expr_35 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b4de4 | 18 |
| expr_37 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b4de4 | 19 |
| expr_39 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b4dec | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x403, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4df0 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4b4df0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4b4df8, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | return | 0x4b4df4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b4df4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | return | 0x4b4dfc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b4dfc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b4da0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4b4da0 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b4da0 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b4da0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000021, 8), (const, 0x32, 8) | inferred |
| 4 | 0x4b4da8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x193, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x193, 4) | exact |
| 5 | 0x4b4da8 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x4b4da8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 7 | 0x4b4db0 | (unique, 0x1d00, 1) = int_less((const, 0x34, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x34, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x4b4db0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b4dd4, 1) |  | (ram, 0x4b4dd4, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x4b4db8 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 10 | 0x4b4db8 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 11 | 0x4b4dcc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x10010410000009, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10010410000009, 8) | inferred |
| 12 | 0x4b4dd0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b4dd0 | if ((unique, 0x31400, 1)) goto (ram, 0x4b4df4, 1) |  | (ram, 0x4b4df4, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x4b4dd4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x202, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x202, 4) | exact |
| 15 | 0x4b4ddc | (unique, 0x1d00, 1) = int_less((const, 0xa, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xa, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x4b4ddc | if ((unique, 0x1d00, 1)) goto (ram, 0x4b4df8, 1) |  | (ram, 0x4b4df8, 1), (unique, 0x1d00, 1) | inferred |
| 17 | 0x4b4de4 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x4b4de4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 19 | 0x4b4de4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 20 | 0x4b4dec | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x403, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x403, 4) | inferred |
| 21 | 0x4b4df0 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 22 | 0x4b4df0 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4df8, 1) |  | (ram, 0x4b4df8, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4b4df4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x4b4df4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x4b4dfc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x4b4dfc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4da0\n0x4b4db0"]
    BB1["Block 1\n0x4b4db4\n0x4b4dd0"]
    BB2["Block 2\n0x4b4dd4\n0x4b4ddc"]
    BB3["Block 3\n0x4b4de0\n0x4b4df0"]
    BB4["Block 4\n0x4b4df8\n0x4b4dfc"]
    BB5["Block 5\n0x4b4df4\n0x4b4df4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4da0 | 0x4b4db0 | 0 | 2 |
| 1 | 0x4b4db4 | 0x4b4dd0 | 1 | 2 |
| 2 | 0x4b4dd4 | 0x4b4ddc | 2 | 2 |
| 3 | 0x4b4de0 | 0x4b4df0 | 1 | 2 |
| 4 | 0x4b4df8 | 0x4b4dfc | 2 | 0 |
| 5 | 0x4b4df4 | 0x4b4df4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4da0\n0x4b4db3"]
    BB1["Block 1\n0x4b4db4\n0x4b4dd3"]
    BB2["Block 2\n0x4b4dd4\n0x4b4ddf"]
    BB3["Block 3\n0x4b4de0\n0x4b4df3"]
    BB4["Block 4\n0x4b4df4\n0x4b4df7"]
    BB5["Block 5\n0x4b4df8\n0x4b4dff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b4da0 | 0x4b4db3 | 5 |
| 1 | 0x4b4db4 | 0x4b4dd3 | 8 |
| 2 | 0x4b4dd4 | 0x4b4ddf | 3 |
| 3 | 0x4b4de0 | 0x4b4df3 | 5 |
| 4 | 0x4b4df4 | 0x4b4df7 | 1 |
| 5 | 0x4b4df8 | 0x4b4dff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713e8` | — | — | INDIRECTION | No | Yes |
| `0x8b2cc8` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

