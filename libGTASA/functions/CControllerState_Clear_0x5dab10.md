# Function: `Clear`

> **Qualified Name:** `CControllerState::Clear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dab10` |
| **Signature** | `void Clear(CControllerState * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerState` |
| **Class** | `CControllerState` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5dab10` .. `0x5dab1f` |

## Function Metadata

**Comment:**

Pad.cpp:179
DWARF DIE: a0afad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Clear(CControllerState * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dab10
 * Qualified namespace: CControllerState
 * Class / struct (namespace): CControllerState
 * Signature: void Clear(CControllerState * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CControllerState * | CControllerState
 */

/* Pad.cpp:179
   DWARF DIE: a0afad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Clear(CControllerState * this) */

void __thiscall CControllerState::Clear(CControllerState *this)

{
  this->Start = 0;
  this->Select = 0;
  this->ButtonSquare = 0;
  this->ButtonTriangle = 0;
  this->DPadUp = 0;
  this->DPadDown = 0;
  this->DPadLeft = 0;
  this->DPadRight = 0;
  this->m_bChatIndicated = 0;
  this->m_bPedWalk = 0;
  this->m_bVehicleMouseLook = 0;
  this->m_bRadioTrackSkip = 0;
  this->ButtonCross = 0;
  this->ButtonCircle = 0;
  this->ShockButtonL = 0;
  this->ShockButtonR = 0;
  this->LeftShoulder1 = 0;
  this->LeftShoulder2 = 0;
  this->RightShoulder1 = 0;
  this->RightShoulder2 = 0;
  this->LeftStickX = 0;
  this->LeftStickY = 0;
  this->RightStickX = 0;
  this->RightStickY = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2)` | Store value to memory address |
| 1 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 2)` | Store value to memory address |
| 2 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 2)` | Store value to memory address |
| 3 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 2)` | Store value to memory address |
| 4 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 2)` | Store value to memory address |
| 10 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 2)` | Store value to memory address |
| 11 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 2)` | Store value to memory address |
| 16 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dab14` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2)` | Store value to memory address |
| 24 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x5dab14` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5dab14` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5dab14` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5dab14` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 2)` | Store value to memory address |
| 30 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x5dab14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dab18` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 2)` | Store value to memory address |
| 46 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x5dab18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x5dab1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 65 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 24

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dab10 | — |
| stmt_0 | StmtNode | store | 0x5dab14 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | store | 0x5dab14 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | store | 0x5dab14 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | store | 0x5dab14 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x5dab14 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dab14 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dab14 | 6 |
| expr_13 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dab14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5dab14 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | store | 0x5dab14 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | store | 0x5dab14 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dab14 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dab14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dab14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dab14 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5dab14 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | store | 0x5dab14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | store | 0x5dab14 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dab14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dab14 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dab14 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dab14 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5dab14 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | store | 0x5dab14 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | store | 0x5dab14 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dab14 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5dab14 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dab14 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dab14 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5dab14 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | store | 0x5dab14 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | store | 0x5dab14 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | store | 0x5dab18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | store | 0x5dab18 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dab18 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dab18 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dab18 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5dab18 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5dab18 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | store | 0x5dab18 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | store | 0x5dab18 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dab18 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dab18 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dab18 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dab18 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | store | 0x5dab18 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | store | 0x5dab18 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | store | 0x5dab18 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | return | 0x5dab1c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dab14 | *((unique, 0x10000040, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 2) | exact |
| 1 | 0x5dab14 | *((unique, 0x10000060, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 2) | exact |
| 2 | 0x5dab14 | *((unique, 0x10000080, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 2) | exact |
| 3 | 0x5dab14 | *((unique, 0x100000a0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 2) | exact |
| 4 | 0x5dab14 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x5dab14 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 6 | 0x5dab14 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x5dab14 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 8 | 0x5dab14 | *((unique, 0x10000048, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 2) | exact |
| 9 | 0x5dab14 | *((unique, 0x10000050, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 2) | exact |
| 10 | 0x5dab14 | *((unique, 0x10000058, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 2) | exact |
| 11 | 0x5dab14 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x5dab14 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 13 | 0x5dab14 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x5dab14 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 15 | 0x5dab14 | *((unique, 0x10000068, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 2) | exact |
| 16 | 0x5dab14 | *((unique, 0x10000070, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 2) | exact |
| 17 | 0x5dab14 | *((unique, 0x10000078, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 2) | exact |
| 18 | 0x5dab14 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x5dab14 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 20 | 0x5dab14 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 21 | 0x5dab14 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 22 | 0x5dab14 | *((unique, 0x10000088, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x0, 2) | exact |
| 23 | 0x5dab14 | *((unique, 0x10000090, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 2) | exact |
| 24 | 0x5dab14 | *((unique, 0x10000098, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 2) | exact |
| 25 | 0x5dab14 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5dab14 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 27 | 0x5dab14 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x5dab14 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 29 | 0x5dab14 | *((unique, 0x100000a8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (const, 0x0, 2) | exact |
| 30 | 0x5dab14 | *((unique, 0x100000b0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 2) | exact |
| 31 | 0x5dab14 | *((unique, 0x100000b8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (const, 0x0, 2) | exact |
| 32 | 0x5dab18 | *((unique, 0x100000c0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 2) | exact |
| 33 | 0x5dab18 | *((unique, 0x100000e0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 2) | exact |
| 34 | 0x5dab18 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5dab18 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 36 | 0x5dab18 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 37 | 0x5dab18 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 38 | 0x5dab18 | *((unique, 0x100000c8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 2) | exact |
| 39 | 0x5dab18 | *((unique, 0x100000d0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 2) | exact |
| 40 | 0x5dab18 | *((unique, 0x100000d8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 2) | exact |
| 41 | 0x5dab18 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5dab18 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 43 | 0x5dab18 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5dab18 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 45 | 0x5dab18 | *((unique, 0x100000e8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000e8, 8), (const, 0x0, 2) | exact |
| 46 | 0x5dab18 | *((unique, 0x100000f0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 2) | exact |
| 47 | 0x5dab18 | *((unique, 0x100000f8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 2) | exact |
| 48 | 0x5dab1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dab10\n0x5dab1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dab10 | 0x5dab1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5dab10\n0x5dab1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dab10 | 0x5dab1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0x100000e8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8789b8` | — | — | INDIRECTION | No | Yes |
| `0x8d07f8` | — | — | DATA | No | Yes |

## Class Context: `CControllerState`

```mermaid
classDiagram
    class CControllerState {
        int16 LeftStickX
        int16 LeftStickY
        int16 RightStickX
        int16 RightStickY
        int16 LeftShoulder1
        CheckForInput()
        Clear()
        CheckForInput()
    }
    note "No inheritance relations found"
```

