# Function: `CheckDoorsFreeOfPeds`

> **Qualified Name:** `CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7104d4` |
| **Signature** | `void CheckDoorsFreeOfPeds(CVehicle * vehicle, int iTargetDoor, bool * bQuit, bool * bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Class** | `CTaskSimpleCarWaitForDoorNotToBeInUse` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x7104d4` .. `0x71056b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2428
DWARF DIE: f226c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7104d4
 * Qualified namespace: CTaskSimpleCarWaitForDoorNotToBeInUse
 * Class / struct (namespace): CTaskSimpleCarWaitForDoorNotToBeInUse
 * Signature: void CheckDoorsFreeOfPeds(CVehicle * vehicle, int iTargetDoor, bool * bQuit, bool * bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool * | bool
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2428
   DWARF DIE: f226c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds
               (CVehicle *vehicle,int iTargetDoor,bool *bQuit,bool *bWait)

{
  byte bVar1;
  
  switch(iTargetDoor) {
  case 8:
    if ((vehicle->m_nGettingInFlags >> 2 & 1) != 0) {
      *bQuit = true;
    }
    bVar1 = vehicle->m_nGettingOutFlags >> 2;
    break;
  case 9:
    if ((vehicle->m_nGettingInFlags >> 3 & 1) != 0) {
      *bQuit = true;
    }
    bVar1 = vehicle->m_nGettingOutFlags >> 3;
    break;
  case 10:
    if ((vehicle->m_nGettingInFlags & 1) != 0) {
      *bQuit = true;
    }
    bVar1 = vehicle->m_nGettingOutFlags;
    goto joined_r0x00710548;
  case 0xb:
    if ((vehicle->m_nGettingInFlags >> 1 & 1) != 0) {
      *bQuit = true;
    }
    bVar1 = vehicle->m_nGettingOutFlags >> 1;
joined_r0x00710548:
    if ((bVar1 & 1) == 0) {
      return;
    }
    goto LAB_00710528;
  default:
    goto switchD_007104f0_default;
  }
  if ((bVar1 & 1) != 0) {
LAB_00710528:
    *bWait = true;
  }
switchD_007104f0_default:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7104f0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x7104f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7104f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7104f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000019, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x7104f8` | **CBRANCH** | `` | `(ram, 0x710504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7104f8` | **INT_RIGHT** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7104f8` | **INT_AND** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x710500` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 8 | `0x710504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x710504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x710508` | **INT_RIGHT** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x710510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x710510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x710514` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x710514` | **CBRANCH** | `` | `(ram, 0x710520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x710514` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x71051c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x710520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x710520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71052c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x710530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x710530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x710534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x710534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x710538` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x710538` | **CBRANCH** | `` | `(ram, 0x710544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x710538` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x710538` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x710540` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x710544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x710544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x710548` | **INT_EQUAL** | `(unique, 0x1000006e, 1)` | `(unique, 0x10000070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x710548` | **CBRANCH** | `` | `(ram, 0x710528, 1), (unique, 0x1000006e, 1)` | Conditional branch based on boolean condition |
| 33 | `0x710548` | **INT_RIGHT** | `(unique, 0x10000020, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x710548` | **INT_AND** | `(unique, 0x10000070, 1)` | `(unique, 0x10000071, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x710548` | **MULTIEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000020, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x710550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x710550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x710554` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x710554` | **CBRANCH** | `` | `(ram, 0x710560, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x710554` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x710554` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x71055c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x710560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x710560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x710564` | **INT_NOTEQUAL** | `(unique, 0x1000006f, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x710564` | **CBRANCH** | `` | `(ram, 0x710528, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 47 | `0x710564` | **INT_RIGHT** | `(unique, 0x10000024, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x710564` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x10000073, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x710564` | **MULTIEQUAL** | `(unique, 0x10000073, 1)` | `(unique, 0x10000024, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4018, 8) | ? | — | 64 | 64 | 0 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 78 | 248 | 170 |
| bVar1 | (unique, 0x1000001a, 1) | ? | — | 217 | 250 | 33 |
| bVar1 | (unique, 0x10000020, 1) | ? | — | 223 | 248 | 25 |
| bVar1 | (unique, 0x10000024, 1) | ? | — | 227 | 250 | 23 |
| bVar1 | (unique, 0x10000071, 1) | ? | — | 224 | 248 | 24 |
| bVar1 | (unique, 0x10000073, 1) | ? | — | 228 | 250 | 22 |
| vehicle | (register, 0x4000, 8) | ? | — | 237 | 244 | 7 |
| bQuit | (register, 0x4010, 8) | ? | — | 51 | 117 | 66 |
| iTargetDoor | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool * | 1 |
| vehicle | CVehicle * | 1 |
| bQuit | bool * | 1 |
| iTargetDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000071, 1) | 0x710548 | INT_AND@0x710548 |
| bVar1 | (unique, 0x10000073, 1) | 0x710564 | INT_AND@0x710564 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7104d4 | — |
| block_1 | BlockNode | B1 | 0x710534 | — |
| block_2 | BlockNode | B2 | 0x71053c | — |
| block_3 | BlockNode | B3 | 0x710544 | — |
| block_4 | BlockNode | B4 | 0x710510 | — |
| block_5 | BlockNode | B5 | 0x710518 | — |
| block_6 | BlockNode | B6 | 0x710520 | — |
| block_7 | BlockNode | B7 | 0x710548 | — |
| block_8 | BlockNode | B8 | 0x710530 | — |
| block_9 | BlockNode | B9 | 0x710550 | — |
| block_10 | BlockNode | B10 | 0x710558 | — |
| block_11 | BlockNode | B11 | 0x710560 | — |
| block_12 | BlockNode | B12 | 0x7104f4 | — |
| block_13 | BlockNode | B13 | 0x7104fc | — |
| block_14 | BlockNode | B14 | 0x710504 | — |
| block_15 | BlockNode | B15 | 0x710564 | — |
| block_16 | BlockNode | B16 | 0x710528 | — |
| block_17 | BlockNode | B17 | 0x710530 | — |
| stmt_0 | StmtNode | branch | 0x7104f0 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7104f4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7104f4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7104f8 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000019, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7104f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x710504, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7104f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7104f8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | store | 0x710500 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x710504 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x710504 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x710508 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | load | 0x710510 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x710510 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x710514 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x710514 | 14 |
| expr_29 | ExprNode | None (ram, 0x710520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x710514 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | store | 0x71051c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | load | 0x710520 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x710520 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_38 | StmtNode | store | 0x71052c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | return | 0x710530 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x710530 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x710534 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x710534 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x710538 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x710538 | 25 |
| expr_51 | ExprNode | None (ram, 0x710544, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x710538 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x710538 | 27 |
| expr_55 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | store | 0x710540 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x710544 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x710544 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x710548 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x10000070, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x710548 | 32 |
| expr_65 | ExprNode | None (ram, 0x710528, 1), (unique, 0x1000006e, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x710548 | 33 |
| expr_67 | ExprNode | (unique, 0x10000020, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x710548 | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 1) (unique, 0x10000071, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x710548 | 35 |
| expr_71 | ExprNode | (unique, 0x10000071, 1) (unique, 0x10000020, 1), (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | load | 0x710550 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x710550 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5ea, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x710554 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x710554 | 39 |
| expr_79 | ExprNode | None (ram, 0x710560, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x710554 | 40 |
| expr_81 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x710554 | 41 |
| expr_83 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | store | 0x71055c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x710560 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x710560 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x710564 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x10000072, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x710564 | 46 |
| expr_93 | ExprNode | None (ram, 0x710528, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x710564 | 47 |
| expr_95 | ExprNode | (unique, 0x10000024, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x710564 | 48 |
| expr_97 | ExprNode | (unique, 0x10000072, 1) (unique, 0x10000073, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x710564 | 49 |
| expr_99 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000024, 1), (unique, 0x1000001a, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7104f0 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x7104f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7104f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 3 | 0x7104f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000019, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000019, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7104f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x710504, 1) |  | (ram, 0x710504, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7104f8 | (unique, 0x10000018, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 6 | 0x7104f8 | (unique, 0x10000019, 1) = int_and((unique, 0x10000018, 1), (const, 0x1, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (const, 0x1, 1) | inferred |
| 7 | 0x710500 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 8 | 0x710504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x710504 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 10 | 0x710508 | (unique, 0x1000001a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 11 | 0x710510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x710510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 13 | 0x710514 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 14 | 0x710514 | if ((unique, 0x30c00, 1)) goto (ram, 0x710520, 1) |  | (ram, 0x710520, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x710514 | (unique, 0x1000001c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x71051c | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 17 | 0x710520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x710520 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 19 | 0x71052c | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 20 | 0x710530 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x710530 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x710534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x710534 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 24 | 0x710538 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 1) | inferred |
| 25 | 0x710538 | if ((unique, 0x30c00, 1)) goto (ram, 0x710544, 1) |  | (ram, 0x710544, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x710538 | (unique, 0x1000001e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 27 | 0x710538 | (unique, 0x1000001f, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 28 | 0x710540 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 29 | 0x710544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x710544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 31 | 0x710548 | (unique, 0x1000006e, 1) = int_equal((unique, 0x10000070, 1), (const, 0x0, 1)) | (unique, 0x1000006e, 1) | (unique, 0x10000070, 1), (const, 0x0, 1) | inferred |
| 32 | 0x710548 | if ((unique, 0x1000006e, 1)) goto (ram, 0x710528, 1) |  | (ram, 0x710528, 1), (unique, 0x1000006e, 1) | inferred |
| 33 | 0x710548 | (unique, 0x10000020, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000020, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 34 | 0x710548 | (unique, 0x10000070, 1) = int_and((unique, 0x10000071, 1), (const, 0x1, 1)) | (unique, 0x10000070, 1) | (unique, 0x10000071, 1), (const, 0x1, 1) | inferred |
| 35 | 0x710548 | (unique, 0x10000071, 1) = phi((unique, 0x10000020, 1), (unique, 0x4a100, 1)) | (unique, 0x10000071, 1) | (unique, 0x10000020, 1), (unique, 0x4a100, 1) | inferred |
| 36 | 0x710550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x710550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5ea, 8) | inferred |
| 38 | 0x710554 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 39 | 0x710554 | if ((unique, 0x30c00, 1)) goto (ram, 0x710560, 1) |  | (ram, 0x710560, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x710554 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 41 | 0x710554 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 42 | 0x71055c | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 43 | 0x710560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x710560 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 45 | 0x710564 | (unique, 0x1000006f, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 1)) | (unique, 0x1000006f, 1) | (unique, 0x10000072, 1), (const, 0x0, 1) | inferred |
| 46 | 0x710564 | if ((unique, 0x1000006f, 1)) goto (ram, 0x710528, 1) |  | (ram, 0x710528, 1), (unique, 0x1000006f, 1) | inferred |
| 47 | 0x710564 | (unique, 0x10000024, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000024, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 48 | 0x710564 | (unique, 0x10000072, 1) = int_and((unique, 0x10000073, 1), (const, 0x1, 1)) | (unique, 0x10000072, 1) | (unique, 0x10000073, 1), (const, 0x1, 1) | inferred |
| 49 | 0x710564 | (unique, 0x10000073, 1) = phi((unique, 0x10000024, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000024, 1), (unique, 0x1000001a, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7104d4\n0x7104f0"]
    BB1["Block 1\n0x710534\n0x710538"]
    BB2["Block 2\n0x71053c\n0x710540"]
    BB3["Block 3\n0x710544\n0x710548"]
    BB4["Block 4\n0x710510\n0x710514"]
    BB5["Block 5\n0x710518\n0x71051c"]
    BB6["Block 6\n0x710520\n0x710524"]
    BB7["Block 7\n0x710548\n0x710548"]
    BB8["Block 8\n0x710530\n0x710530"]
    BB9["Block 9\n0x710550\n0x710554"]
    BB10["Block 10\n0x710558\n0x71055c"]
    BB11["Block 11\n0x710560\n0x710564"]
    BB12["Block 12\n0x7104f4\n0x7104f8"]
    BB13["Block 13\n0x7104fc\n0x710500"]
    BB14["Block 14\n0x710504\n0x710508"]
    BB15["Block 15\n0x710564\n0x710564"]
    BB16["Block 16\n0x710528\n0x71052c"]
    BB17["Block 17\n0x710530\n0x710530"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7104d4 | 0x7104f0 | 0 | 5 |
| 1 | 0x710534 | 0x710538 | 1 | 2 |
| 2 | 0x71053c | 0x710540 | 1 | 1 |
| 3 | 0x710544 | 0x710548 | 2 | 1 |
| 4 | 0x710510 | 0x710514 | 1 | 2 |
| 5 | 0x710518 | 0x71051c | 1 | 1 |
| 6 | 0x710520 | 0x710524 | 2 | 1 |
| 7 | 0x710548 | 0x710548 | 2 | 2 |
| 8 | 0x710530 | 0x710530 | 1 | 0 |
| 9 | 0x710550 | 0x710554 | 1 | 2 |
| 10 | 0x710558 | 0x71055c | 1 | 1 |
| 11 | 0x710560 | 0x710564 | 2 | 1 |
| 12 | 0x7104f4 | 0x7104f8 | 1 | 2 |
| 13 | 0x7104fc | 0x710500 | 1 | 1 |
| 14 | 0x710504 | 0x710508 | 2 | 1 |
| 15 | 0x710564 | 0x710564 | 2 | 2 |
| 16 | 0x710528 | 0x71052c | 2 | 1 |
| 17 | 0x710530 | 0x710530 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7104d4\n0x7104df"]
    BB1["Block 1\n0x7104e0\n0x7104ef"]
    BB2["Block 2\n0x7104f0\n0x7104f3"]
    BB3["Block 3\n0x7104f4\n0x7104fb"]
    BB4["Block 4\n0x7104fc\n0x710503"]
    BB5["Block 5\n0x710504\n0x71050b"]
    BB6["Block 6\n0x71050c\n0x71050f"]
    BB7["Block 7\n0x710510\n0x710517"]
    BB8["Block 8\n0x710518\n0x71051f"]
    BB9["Block 9\n0x710520\n0x710527"]
    BB10["Block 10\n0x710528\n0x71052f"]
    BB11["Block 11\n0x710530\n0x710533"]
    BB12["Block 12\n0x710534\n0x71053b"]
    BB13["Block 13\n0x71053c\n0x710543"]
    BB14["Block 14\n0x710544\n0x71054b"]
    BB15["Block 15\n0x71054c\n0x71054f"]
    BB16["Block 16\n0x710550\n0x710557"]
    BB17["Block 17\n0x710558\n0x71055f"]
    BB18["Block 18\n0x710560\n0x710567"]
    BB19["Block 19\n0x710568\n0x71056b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB11
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7104d4 | 0x7104df | 3 |
| 1 | 0x7104e0 | 0x7104ef | 4 |
| 2 | 0x7104f0 | 0x7104f3 | 1 |
| 3 | 0x7104f4 | 0x7104fb | 2 |
| 4 | 0x7104fc | 0x710503 | 2 |
| 5 | 0x710504 | 0x71050b | 2 |
| 6 | 0x71050c | 0x71050f | 1 |
| 7 | 0x710510 | 0x710517 | 2 |
| 8 | 0x710518 | 0x71051f | 2 |
| 9 | 0x710520 | 0x710527 | 2 |
| 10 | 0x710528 | 0x71052f | 2 |
| 11 | 0x710530 | 0x710533 | 1 |
| 12 | 0x710534 | 0x71053b | 2 |
| 13 | 0x71053c | 0x710543 | 2 |
| 14 | 0x710544 | 0x71054b | 2 |
| 15 | 0x71054c | 0x71054f | 1 |
| 16 | 0x710550 | 0x710557 | 2 |
| 17 | 0x710558 | 0x71055f | 2 |
| 18 | 0x710560 | 0x710567 | 2 |
| 19 | 0x710568 | 0x71056b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 12, 9, 4, 1, 17 | out_edges=5 |
| indirect_branch | 0 | 0x7104f0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool * |
| parameter | vehicle | CVehicle * |
| parameter | bQuit | bool * |
| parameter | iTargetDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |

## Call Graph

```mermaid
flowchart LR
    CheckDoorsFreeOfPeds["CheckDoorsFreeOfPeds"]
    CheckDoorsFreeOfPeds_caller["CheckDoorsFreeOfPeds"]
    CheckDoorsFreeOfPeds_caller --> CheckDoorsFreeOfPeds
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckDoorsFreeOfPeds` | `CTaskSimpleCarWaitForDoorNotToBeInUse` | `0x31c220` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1c0` | — | — | DATA | No | Yes |
| `0x31c22c` | CTaskSimpleCarWaitForDoorNotToBeInUse::CheckDoorsFreeOfPeds | CTaskSimpleCarWaitForDoorNotToBeInUse | COMPUTED_CALL | Yes | Yes |
| `0x881120` | — | — | INDIRECTION | No | Yes |
| `0x8f3f70` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarWaitForDoorNotToBeInUse`

```mermaid
classDiagram
    class CTaskSimpleCarWaitForDoorNotToBeInUse {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        int m_iTargetDoorOpposite
        CheckDoorsFreeOfPeds()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
        virtual ~CTaskSimpleCarWaitForDoorNotToBeInUse()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937030`
