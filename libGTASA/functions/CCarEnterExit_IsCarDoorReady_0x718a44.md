# Function: `IsCarDoorReady`

> **Qualified Name:** `CCarEnterExit::IsCarDoorReady`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718a44` |
| **Signature** | `bool IsCarDoorReady(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x718a44` .. `0x718a93` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:1061
DWARF DIE: f3f56e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x718a44
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsCarDoorReady(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:1061
   DWARF DIE: f3f56e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsCarDoorReady(CVehicle *vehicle,int iDoor)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x24])();
  if ((uVar1 & 1) != 0) {
    return true;
  }
                    /* WARNING: Could not recover jumptable at 0x00718a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x25])
                    (vehicle,(ulong)(uint)iDoor);
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x718a44` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000063, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x718a44` | **CAST** | `(unique, 0x10000063, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x718a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 3 | `0x718a54` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x718a54` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x718a54` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x718a54` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x718a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x718a5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x718a60` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x718a64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x718a64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x718a64` | **CBRANCH** | `` | `(ram, 0x718a78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x718a74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x718a74` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x718a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 16 | `0x718a78` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x718a78` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x718a78` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x718a78` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x718a88` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x718a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x718a90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x718a90` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x718a90` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 27 | 29 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 69 | 89 | 20 |
| iDoor | (register, 0x4008, 4) | ? | — | 129 | 129 | 0 |
| vehicle | (register, 0x4000, 8) | ? | — | 69 | 120 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x718a44 | — |
| block_1 | BlockNode | B1 | 0x718a78 | — |
| block_2 | BlockNode | B2 | 0x718a68 | — |
| stmt_0 | StmtNode | assignment | 0x718a44 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000063, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x718a44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | load | 0x718a54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x718a54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x718a54 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x718a54 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x718a54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000043, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x718a5c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x718a5c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x24, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x718a60 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x718a64 | 10 |
| expr_21 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x718a64 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x718a64 | 12 |
| expr_25 | ExprNode | None (ram, 0x718a78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | return | 0x718a74 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x718a74 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x718a78 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x718a78 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x718a78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x718a78 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718a78 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x718a88 | 20 |
| expr_41 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718a88 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x718a90 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | return | 0x718a90 | 23 |
| expr_47 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x718a90 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x718a44 | (register, 0x4008, 8) = int_zext((unique, 0x10000063, 4)) | (register, 0x4008, 8) | (unique, 0x10000063, 4) | inferred |
| 1 | 0x718a44 | (unique, 0x10000063, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000063, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x718a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 3 | 0x718a54 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x718a54 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 5 | 0x718a54 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 6 | 0x718a54 | (unique, 0x10000043, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x718a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x718a5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x24, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x24, 8), (const, 0x8, 8) | inferred |
| 9 | 0x718a60 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x718a64 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 11 | 0x718a64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x718a64 | if ((unique, 0x30c00, 1)) goto (ram, 0x718a78, 1) |  | (ram, 0x718a78, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x718a74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x718a74 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x718a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 16 | 0x718a78 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x718a78 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x718a78 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x718a78 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x718a88 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x718a88 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x25, 8), (const, 0x8, 8) | inferred |
| 22 | 0x718a90 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x718a90 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 24 | 0x718a90 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x718a44\n0x718a64"]
    BB1["Block 1\n0x718a78\n0x718a90"]
    BB2["Block 2\n0x718a68\n0x718a74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718a44 | 0x718a64 | 0 | 2 |
| 1 | 0x718a78 | 0x718a90 | 1 | 0 |
| 2 | 0x718a68 | 0x718a74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x718a44\n0x718a67"]
    BB1["Block 1\n0x718a68\n0x718a77"]
    BB2["Block 2\n0x718a78\n0x718a93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x718a44 | 0x718a67 | 9 |
| 1 | 0x718a68 | 0x718a77 | 4 |
| 2 | 0x718a78 | 0x718a93 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCarDoorReady["IsCarDoorReady"]
    IsCarDoorReady_caller["IsCarDoorReady"]
    IsCarDoorReady_caller --> IsCarDoorReady
    None_callee[""]
    IsCarDoorReady --->|"indirect"| None_callee
    None_callee[""]
    IsCarDoorReady --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarDoorReady` | `CCarEnterExit` | `0x3256b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718a60` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x718a90` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c08` | — | — | DATA | No | Yes |
| `0x3256bc` | CCarEnterExit::IsCarDoorReady | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817d0` | — | — | INDIRECTION | No | Yes |
| `0x8f5a50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarEnterExit::IsCarDoorReady | CCarEnterExit | WRITE | Yes | Yes |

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

