# Function: `CanPedOpenLocks`

> **Qualified Name:** `CVehicle::CanPedOpenLocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a8c68` |
| **Signature** | `Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7a8c68` .. `0x7a8cc7` |

## Function Metadata

**Comment:**

Vehicle.cpp:2935
DWARF DIE: 11c22eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a8c68
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2935
   DWARF DIE: 11c22eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 CanPedOpenLocks(CVehicle * this, CPed * pEnteringPed) */

Bool8 __thiscall CVehicle::CanPedOpenLocks(CVehicle *this,CPed *pEnteringPed)

{
  uint uVar1;
  bool bVar2;
  Bool8 BVar3;
  
  uVar1 = this->m_eDoorLockState - CARLOCK_LOCKED;
  if (((uVar1 < 6) && ((0x2dU >> (ulong)(uVar1 & 0x1f) & 1) != 0)) ||
     ((bVar2 = CPed::IsPlayer(pEnteringPed), bVar2 &&
      (this->m_eDoorLockState == CARLOCK_LOCKOUT_PLAYER_ONLY)))) {
    BVar3 = '\0';
  }
  else {
    BVar3 = '\x01';
  }
  return BVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a8c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7a8c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a8c7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 3 | `0x7a8c80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 4 | `0x7a8c84` | **CBRANCH** | `` | `(ram, 0x7a8c98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7a8c90` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x7a8c90` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7a8c90` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x2d, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7a8c94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x7a8c94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7a8c94` | **CBRANCH** | `` | `(ram, 0x7a8cb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a8c9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x7a8ca0` | **CBRANCH** | `` | `(ram, 0x7a8cb8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a8ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x7a8ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x684, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a8ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 16 | `0x7a8cac` | **CBRANCH** | `` | `(ram, 0x7a8cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7a8cb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x7a8cb4` | **BRANCH** | `` | `(ram, 0x7a8cbc, 1)` | Unconditional jump to target address |
| 19 | `0x7a8cb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x7a8cbc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a8cc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x7a8cc4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | ? | — | 161 | 218 | 57 |
| BVar3 | (register, 0x4000, 1) | ? | — | 216 | 218 | 2 |
| BVar3 | (register, 0x4000, 1) | ? | — | 217 | 218 | 1 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 20 | 36 | 16 |
| bVar2 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| this | (register, 0x4000, 8) | ? | — | 219 | 220 | 1 |
| pEnteringPed | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| pEnteringPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar3 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar3 | (register, 0x4000, 1) | 0x7a8cbc | COPY@0x7a8cc4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a8c68 | — |
| block_1 | BlockNode | B1 | 0x7a8c88 | — |
| block_2 | BlockNode | B2 | 0x7a8c98 | — |
| block_3 | BlockNode | B3 | 0x7a8ca4 | — |
| block_4 | BlockNode | B4 | 0x7a8cb8 | — |
| block_5 | BlockNode | B5 | 0x7a8cb0 | — |
| block_6 | BlockNode | B6 | 0x7a8cbc | — |
| stmt_0 | StmtNode | load | 0x7a8c78 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a8c78 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x684, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a8c7c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a8c80 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7a8c84 | 4 |
| expr_9 | ExprNode | None (ram, 0x7a8c98, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a8c90 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a8c90 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8c90 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x2d, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8c94 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8c94 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7a8c94 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8cb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7a8c9c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7a8ca0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7a8cb8, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7a8ca4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8ca4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x684, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a8ca8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7a8cac | 16 |
| expr_33 | ExprNode | None (ram, 0x7a8cb8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a8cb0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x7a8cb4 | 18 |
| expr_37 | ExprNode | None (ram, 0x7a8cbc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a8cb8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8cbc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | return | 0x7a8cc4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8cc4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a8c78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7a8c78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 2 | 0x7a8c7c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 3 | 0x7a8c80 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 4 | 0x7a8c84 | if ((register, 0x105, 1)) goto (ram, 0x7a8c98, 1) |  | (ram, 0x7a8c98, 1), (register, 0x105, 1) | inferred |
| 5 | 0x7a8c90 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x7a8c90 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x7a8c90 | (unique, 0x50400, 4) = int_right((const, 0x2d, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x2d, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x7a8c94 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x7a8c94 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x7a8c94 | if ((unique, 0x30c00, 1)) goto (ram, 0x7a8cb0, 1) |  | (ram, 0x7a8cb0, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x7a8c9c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x7a8ca0 | if ((register, 0x4000, 1)) goto (ram, 0x7a8cb8, 1) |  | (ram, 0x7a8cb8, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x7a8ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x7a8ca4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x684, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x684, 8) | inferred |
| 15 | 0x7a8ca8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x7a8cac | if ((register, 0x108, 1)) goto (ram, 0x7a8cb8, 1) |  | (ram, 0x7a8cb8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7a8cb0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 18 | 0x7a8cb4 | branch((ram, 0x7a8cbc, 1)) |  | (ram, 0x7a8cbc, 1) | inferred |
| 19 | 0x7a8cb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x7a8cbc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 21 | 0x7a8cc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x7a8cc4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c68\n0x7a8c84"]
    BB1["Block 1\n0x7a8c88\n0x7a8c94"]
    BB2["Block 2\n0x7a8c98\n0x7a8ca0"]
    BB3["Block 3\n0x7a8ca4\n0x7a8cac"]
    BB4["Block 4\n0x7a8cb8\n0x7a8cb8"]
    BB5["Block 5\n0x7a8cb0\n0x7a8cb4"]
    BB6["Block 6\n0x7a8cbc\n0x7a8cc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a8c68 | 0x7a8c84 | 0 | 2 |
| 1 | 0x7a8c88 | 0x7a8c94 | 1 | 2 |
| 2 | 0x7a8c98 | 0x7a8ca0 | 2 | 2 |
| 3 | 0x7a8ca4 | 0x7a8cac | 1 | 2 |
| 4 | 0x7a8cb8 | 0x7a8cb8 | 2 | 1 |
| 5 | 0x7a8cb0 | 0x7a8cb4 | 2 | 1 |
| 6 | 0x7a8cbc | 0x7a8cc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a8c68\n0x7a8c87"]
    BB1["Block 1\n0x7a8c88\n0x7a8c97"]
    BB2["Block 2\n0x7a8c98\n0x7a8ca3"]
    BB3["Block 3\n0x7a8ca4\n0x7a8caf"]
    BB4["Block 4\n0x7a8cb0\n0x7a8cb7"]
    BB5["Block 5\n0x7a8cb8\n0x7a8cbb"]
    BB6["Block 6\n0x7a8cbc\n0x7a8cc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a8c68 | 0x7a8c87 | 8 |
| 1 | 0x7a8c88 | 0x7a8c97 | 4 |
| 2 | 0x7a8c98 | 0x7a8ca3 | 3 |
| 3 | 0x7a8ca4 | 0x7a8caf | 3 |
| 4 | 0x7a8cb0 | 0x7a8cb7 | 2 |
| 5 | 0x7a8cb8 | 0x7a8cbb | 1 |
| 6 | 0x7a8cbc | 0x7a8cc7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | pEnteringPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedOpenLocks["CanPedOpenLocks"]
    CanPedOpenLocks_caller["CanPedOpenLocks"]
    CanPedOpenLocks_caller --> CanPedOpenLocks
    IsPlayer_callee["IsPlayer"]
    CanPedOpenLocks -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedOpenLocks` | `CVehicle` | `0x32e4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a8c9c` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948328` | — | — | DATA | No | Yes |
| `0x32e4fc` | CVehicle::CanPedOpenLocks | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885908` | — | — | INDIRECTION | No | Yes |
| `0x906cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::CanPedOpenLocks | CVehicle | WRITE | Yes | Yes |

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
