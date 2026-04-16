# Function: `Update_NewInput`

> **Qualified Name:** `CWaterCannon::Update_NewInput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7efa88` |
| **Signature** | `void Update_NewInput(CWaterCannon * this, CVector * pCoors, CVector * pSpeed)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannon` |
| **Class** | `CWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7efa88` .. `0x7efad7` |

## Function Metadata

**Comment:**

watercannon.cpp:151
DWARF DIE: 12ad1c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Update_NewInput(CWaterCannon * this, CVector * pCoors, CVector * pSpeed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7efa88
 * Qualified namespace: CWaterCannon
 * Class / struct (namespace): CWaterCannon
 * Signature: void Update_NewInput(CWaterCannon * this, CVector * pCoors, CVector * pSpeed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CWaterCannon * | CWaterCannon
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 */

/* watercannon.cpp:151
   DWARF DIE: 12ad1c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Update_NewInput(CWaterCannon * this, CVector * pCoors, CVector *
   pSpeed) */

void __thiscall CWaterCannon::Update_NewInput(CWaterCannon *this,CVector *pCoors,CVector *pSpeed)

{
  short sVar1;
  RwReal RVar2;
  
  sVar1 = this->PointClosestToOrigin;
  this->aPoints[sVar1].super_RwV3d.z = (pCoors->super_RwV3d).z;
  RVar2 = (pCoors->super_RwV3d).y;
  this->aPoints[sVar1].super_RwV3d.x = (pCoors->super_RwV3d).x;
  this->aPoints[sVar1].super_RwV3d.y = RVar2;
  sVar1 = this->PointClosestToOrigin;
  this->aSpeed[sVar1].super_RwV3d.z = (pSpeed->super_RwV3d).z;
  RVar2 = (pSpeed->super_RwV3d).y;
  this->aSpeed[sVar1].super_RwV3d.x = (pSpeed->super_RwV3d).x;
  this->aSpeed[sVar1].super_RwV3d.y = RVar2;
  this->aPointsUsed[this->PointClosestToOrigin] = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7efa88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7efa88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7efa88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7efa88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7efa8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7efa8c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7efa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7efa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x7efa98` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7efa98` | **PTRADD** | `(unique, 0x10000110, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7efa98` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7efa98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7efa9c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7efa9c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7efa9c` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7efa9c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7efa9c` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 17 | `0x7efa9c` | **LOAD** | `(unique, 0x1000019c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000190, 8)` | Load value from memory address |
| 18 | `0x7efaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000198, 4)` | Store value to memory address |
| 19 | `0x7efaa0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7efaa0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7efaa0` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7efaa0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7efaa0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7efaa0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7efaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x1000019c, 4)` | Store value to memory address |
| 26 | `0x7efaa4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x7efaa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7efaa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x7efaa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x7efaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7efaa8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7efaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7efab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x7efab4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7efab4` | **PTRADD** | `(unique, 0x10000138, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7efab4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7efab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7efab8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7efab8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7efab8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7efab8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7efab8` | **LOAD** | `(unique, 0x100001e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 43 | `0x7efab8` | **LOAD** | `(unique, 0x100001e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 44 | `0x7efabc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7efabc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7efac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e0, 4)` | Store value to memory address |
| 47 | `0x7efac0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7efac0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7efac0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7efac0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7efac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100001e4, 4)` | Store value to memory address |
| 52 | `0x7efac4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x7efac4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7efac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7efad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x7efad0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7efad0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7efad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 1 | 72 | 71 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 19 | 88 | 69 |
| this | (register, 0x4000, 8) | ? | — | 64 | 99 | 35 |
| RVar2 | (unique, 0x1000019c, 4) | ? | — | 120 | 125 | 5 |
| RVar2 | (unique, 0x100001e4, 4) | ? | — | 131 | 136 | 5 |
| pCoors | (register, 0x4008, 8) | ? | — | 65 | 117 | 52 |
| pSpeed | (register, 0x4010, 8) | ? | — | 81 | 128 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWaterCannon * | 1 |
| pCoors | CVector * | 1 |
| pSpeed | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 24

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7efa88 | — |
| stmt_0 | StmtNode | load | 0x7efa88 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7efa88 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7efa88 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7efa88 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | load | 0x7efa8c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7efa8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7efa8c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x7efa98 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7efa98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7efa98 | 9 |
| expr_19 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_20 | StmtNode | assignment | 0x7efa98 | 10 |
| expr_21 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7efa98 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7efa9c | 12 |
| expr_25 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7efa9c | 13 |
| expr_27 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7efa9c | 14 |
| expr_29 | ExprNode | (unique, 0x10000188, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7efa9c | 15 |
| expr_31 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000188, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7efa9c | 16 |
| expr_33 | ExprNode | (unique, 0x10000198, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7efa9c | 17 |
| expr_35 | ExprNode | (unique, 0x1000019c, 4) (const, 0x1b1, 4), (unique, 0x10000190, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7efaa0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000198, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7efaa0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7efaa0 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7efaa0 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7efaa0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7efaa0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7efaa0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7efaa0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x1000019c, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7efaa4 | 26 |
| expr_53 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7efaa4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7efaa4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7efaa4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_60 | StmtNode | load | 0x7efaa8 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7efaa8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7efaa8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7efab4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7efab4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7efab4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x7efab4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7efab4 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7efab8 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7efab8 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7efab8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7efab8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7efab8 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e0, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7efab8 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e4, 4) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7efabc | 44 |
| expr_89 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7efabc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_92 | StmtNode | store | 0x7efac0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7efac0 | 47 |
| expr_95 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7efac0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7efac0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7efac0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7efac0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100001e4, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7efac4 | 52 |
| expr_105 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7efac4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7efac4 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7efad0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7efad0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7efad0 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | return | 0x7efad4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7efa88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7efa88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x7efa88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x7efa88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7efa8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7efa8c | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7efa8c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7efa98 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x7efa98 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 9 | 0x7efa98 | (unique, 0x10000110, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 10 | 0x7efa98 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7efa98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 12 | 0x7efa9c | (unique, 0x10000178, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7efa9c | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7efa9c | (unique, 0x10000188, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7efa9c | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000188, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7efa9c | (unique, 0x10000198, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000198, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 17 | 0x7efa9c | (unique, 0x1000019c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000019c, 4) | (const, 0x1b1, 4), (unique, 0x10000190, 8) | exact |
| 18 | 0x7efaa0 | *((unique, 0x100001a8, 8)) = (unique, 0x10000198, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (unique, 0x10000198, 4) | exact |
| 19 | 0x7efaa0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x7efaa0 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 21 | 0x7efaa0 | (unique, 0x100001a0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7efaa0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7efaa0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7efaa0 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 25 | 0x7efaa0 | *((unique, 0x100001b8, 8)) = (unique, 0x1000019c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (unique, 0x1000019c, 4) | exact |
| 26 | 0x7efaa4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x7efaa4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7efaa4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 29 | 0x7efaa4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 30 | 0x7efaa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7efaa8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7efaa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7efab4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x7efab4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 35 | 0x7efab4 | (unique, 0x10000138, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 36 | 0x7efab4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7efab4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7efab8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7efab8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7efab8 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7efab8 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7efab8 | (unique, 0x100001e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e0, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 43 | 0x7efab8 | (unique, 0x100001e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 4) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 44 | 0x7efabc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 45 | 0x7efabc | (unique, 0x23700, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 46 | 0x7efac0 | *((unique, 0x100001f0, 8)) = (unique, 0x100001e0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x100001e0, 4) | exact |
| 47 | 0x7efac0 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7efac0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7efac0 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7efac0 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 51 | 0x7efac0 | *((unique, 0x10000200, 8)) = (unique, 0x100001e4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000200, 8), (unique, 0x100001e4, 4) | exact |
| 52 | 0x7efac4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x7efac4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 54 | 0x7efac4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7efad0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 56 | 0x7efad0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 57 | 0x7efad0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 58 | 0x7efad4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7efa88\n0x7efad4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7efa88 | 0x7efad4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7efa88\n0x7efad7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7efa88 | 0x7efad7 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWaterCannon * |
| parameter | pCoors | CVector * |
| parameter | pSpeed | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001f0, 8) |
| global_write | addr: (unique, 0x10000200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f78` | — | — | INDIRECTION | No | Yes |
| `0x90d3f8` | — | — | DATA | No | Yes |

## Class Context: `CWaterCannon`

```mermaid
classDiagram
    class CWaterCannon {
        UInt32 ID
        Int16 PointClosestToOrigin
        undefined ?
        undefined ?
        UInt32 LastTimeElementStored
        Init()
        Update_OncePerFrame()
        PushPeds()
        Update_NewInput()
        Render()
    }
    note "No inheritance relations found"
```

