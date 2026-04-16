# Function: `ProcessMovementInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessMovementInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a670` |
| **Signature** | `void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, MovementInfo_t * movementInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x53a670` .. `0x53a71b` |

## Function Metadata

**Comment:**

fxInfo.cpp:433
DWARF DIE: 77581d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, MovementInfo_t * movementInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53a670
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, MovementInfo_t * movementInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: MovementInfo_t * | MovementInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: FxInfo_c * | FxInfo_c
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: float | float
 */

/* fxInfo.cpp:433
   DWARF DIE: 77581d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessMovementInfo(FxInfoManager_c * this, float st, float pt,
   float dt, float len, bool8 useConst, MovementInfo_t * movementInfo) */

void __thiscall
FxInfoManager_c::ProcessMovementInfo
          (FxInfoManager_c *this,float st,float pt,float dt,float len,bool8 useConst,
          MovementInfo_t *movementInfo)

{
  FxInfo_c *pFVar1;
  int8 iVar2;
  long lVar3;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  undefined4 in_register_00005064;
  
  movementInfo->hasFloatInfo = '\0';
  movementInfo->hasUnderwaterInfo = '\0';
  movementInfo->rot[0] = 0.0;
  movementInfo->rot[1] = 0.0;
  movementInfo->rot[2] = 0.0;
  movementInfo->rot[3] = 0.0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar2 = this->m_renderOffset;
  if (this->m_movementOffset < iVar2) {
    lVar3 = (long)this->m_movementOffset;
    do {
      pFVar1 = this->m_fxInfoPtrs[lVar3];
      if ((*(byte *)((long)&pFVar1->m_type + 1) >> 5 & 1) != 0) {
        (*pFVar1->_vptr_FxInfo_c[3])
                  (CONCAT44(in_register_00005004,st),CONCAT44(in_register_00005024,pt),
                   CONCAT44(in_register_00005044,dt),CONCAT44(in_register_00005064,len),pFVar1,
                   (ulong)useConst,movementInfo);
        iVar2 = this->m_renderOffset;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a670` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53a670` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53a670` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x53a670` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 4 | `0x53a670` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 5 | `0x53a690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x53a690` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4010, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53a690` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4010, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53a690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x53a694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x53a694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x53a694` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53a694` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x53a694` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53a694` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x53a694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x53a694` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53a694` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x53a694` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53a694` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x53a694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x53a698` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x53a698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53a69c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x53a69c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53a6b8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 26 | `0x53a6b8` | **CBRANCH** | `` | `(ram, 0x53a704, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x53a6bc` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x53a6c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x53a6c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x53a6c0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x53a6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x53a6c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x53a6c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x53a6c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x53a6c8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53a6c8` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x53a6c8` | **CAST** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 38 | `0x53a6c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 39 | `0x53a6cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000016, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x53a6cc` | **CBRANCH** | `` | `(ram, 0x53a6f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x53a6cc` | **INT_RIGHT** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x53a6cc` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000015, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x53a6d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 44 | `0x53a6d0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53a6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x53a6e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x53a6f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 48 | `0x53a6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x53a6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53a6f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x53a6f8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x53a6fc` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x53a700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb200, 8)` | Signed integer less-than (<) |
| 54 | `0x53a700` | **CBRANCH** | `` | `(ram, 0x53a6c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x53a718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| movementInfo | (register, 0x4010, 8) | ? | — | 114 | 519 | 405 |
| useConst | (register, 0x4008, 1) | ? | — | 181 | 181 | 0 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 116 | 492 | 376 |
| iVar2 | (unique, 0x4ab00, 1) | ? | — | 51 | 493 | 442 |
| iVar2 | (register, 0x4040, 1) | ? | — | 126 | 493 | 367 |
| iVar2 | (register, 0x4040, 1) | ? | — | 492 | 493 | 1 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 85 | 505 | 420 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 321 | 321 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 121 | 317 | 196 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 121 | 502 | 381 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 78 | 317 | 239 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 355 | 355 | 0 |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 338 | 338 | 0 |
| this | (register, 0x4000, 8) | ? | — | 499 | 506 | 7 |
| in_register_00005064 | (register, 0x5064, 4) | ? | — | 372 | 372 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 338 | 338 | 0 |
| st | (register, 0x5000, 4) | ? | — | 321 | 321 | 0 |
| len | (register, 0x5060, 4) | ? | — | 372 | 372 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 355 | 355 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| movementInfo | MovementInfo_t * | 1 |
| useConst | typedef bool8 uchar | 1 |
| this | FxInfoManager_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 1) | 0x53a6f8 | MULTIEQUAL@0x53a6c0, INT_SEXT@0x53a6fc |
| iVar2 | (register, 0x4040, 1) | 0x53a6c0 | MULTIEQUAL@0x53a6f8 |
| lVar3 | (register, 0x40b0, 8) | 0x53a6c0 | PTRADD@0x53a6c4, INT_ADD@0x53a6f8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 42

## Decompiler AST

Nodes: 119 | Edges: 118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53a670 | — |
| block_1 | BlockNode | B1 | 0x53a6bc | — |
| block_2 | BlockNode | B2 | 0x53a6c0 | — |
| block_3 | BlockNode | B3 | 0x53a6d0 | — |
| block_4 | BlockNode | B4 | 0x53a6f8 | — |
| block_5 | BlockNode | B5 | 0x53a704 | — |
| stmt_0 | StmtNode | assignment | 0x53a670 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53a670 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53a670 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53a670 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53a670 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | store | 0x53a690 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53a690 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (register, 0x4010, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53a690 | 7 |
| expr_15 | ExprNode | (unique, 0x10000091, 8) (register, 0x4010, 8), (const, 0x29, 8) | — | — |
| stmt_16 | StmtNode | store | 0x53a690 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | store | 0x53a694 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x53a694 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53a694 | 11 |
| expr_23 | ExprNode | (unique, 0x10000099, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53a694 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_26 | StmtNode | assignment | 0x53a694 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53a694 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | store | 0x53a694 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53a694 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53a694 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_36 | StmtNode | assignment | 0x53a694 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53a694 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | store | 0x53a694 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x53a698 | 21 |
| expr_43 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53a698 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x53a69c | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53a69c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53a6b8 | 25 |
| expr_51 | ExprNode | (unique, 0x2200, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x53a6b8 | 26 |
| expr_53 | ExprNode | None (ram, 0x53a704, 1), (unique, 0x2200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x53a6bc | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (unique, 0x4ab00, 1) | — | — |
| stmt_56 | StmtNode | load | 0x53a6c0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53a6c0 | 29 |
| expr_59 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x53a6c0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 1) (unique, 0x4ab00, 1), (register, 0x4040, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x53a6c0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x53a6c4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x53a6c4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_68 | StmtNode | load | 0x53a6c8 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53a6c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53a6c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53a6c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000059, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x53a6c8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x53a6cc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000016, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x53a6cc | 40 |
| expr_81 | ExprNode | None (ram, 0x53a6f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x53a6cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53a6cc | 42 |
| expr_85 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000015, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | load | 0x53a6d0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53a6d0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x53a6e0 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x53a6e0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x53a6f0 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_96 | StmtNode | load | 0x53a6f4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53a6f4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53a6f8 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53a6f8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x53a6fc | 52 |
| expr_105 | ExprNode | (unique, 0xb200, 8) (register, 0x4040, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x53a700 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb200, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x53a700 | 54 |
| expr_109 | ExprNode | None (ram, 0x53a6c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | return | 0x53a718 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53a670 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x53a670 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53a670 | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x53a670 | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x53a670 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53a690 | *((unique, 0x10000089, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 1) | exact |
| 6 | 0x53a690 | (unique, 0x10000089, 8) = ptrsub((register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000089, 8) | (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 7 | 0x53a690 | (unique, 0x10000091, 8) = ptrsub((register, 0x4010, 8), (const, 0x29, 8)) | (unique, 0x10000091, 8) | (register, 0x4010, 8), (const, 0x29, 8) | inferred |
| 8 | 0x53a690 | *((unique, 0x10000091, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 1) | exact |
| 9 | 0x53a694 | *((unique, 0x100000a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | exact |
| 10 | 0x53a694 | *((unique, 0x100000c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x0, 4) | exact |
| 11 | 0x53a694 | (unique, 0x10000099, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000099, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 12 | 0x53a694 | (unique, 0x100000a1, 8) = ptradd((unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 13 | 0x53a694 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100000a9, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 14 | 0x53a694 | (unique, 0x100000b1, 8) = ptradd((unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x53a694 | *((unique, 0x100000b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | exact |
| 16 | 0x53a694 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100000b9, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 17 | 0x53a694 | (unique, 0x100000c1, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 18 | 0x53a694 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 19 | 0x53a694 | (unique, 0x100000d1, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x53a694 | *((unique, 0x100000d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x0, 4) | exact |
| 21 | 0x53a698 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x53a698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x53a69c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x53a69c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 25 | 0x53a6b8 | (unique, 0x2200, 1) = int_sless((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x2200, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 26 | 0x53a6b8 | if ((unique, 0x2200, 1)) goto (ram, 0x53a704, 1) |  | (ram, 0x53a704, 1), (unique, 0x2200, 1) | inferred |
| 27 | 0x53a6bc | (register, 0x40b0, 8) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40b0, 8) | (unique, 0x4ab00, 1) | inferred |
| 28 | 0x53a6c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x53a6c0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x53a6c0 | (register, 0x4040, 1) = phi((unique, 0x4ab00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4ab00, 1), (register, 0x4040, 1) | inferred |
| 31 | 0x53a6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x53a6c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x53a6c4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 34 | 0x53a6c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x53a6c8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x53a6c8 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (const, 0x1, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (const, 0x1, 8) | exact |
| 37 | 0x53a6c8 | (unique, 0x100000d9, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000059, 8) | inferred |
| 38 | 0x53a6c8 | (unique, 0xbc00, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e1, 8) | inferred |
| 39 | 0x53a6cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000016, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000016, 1), (const, 0x0, 1) | inferred |
| 40 | 0x53a6cc | if ((unique, 0x30c00, 1)) goto (ram, 0x53a6f8, 1) |  | (ram, 0x53a6f8, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x53a6cc | (unique, 0x10000015, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 42 | 0x53a6cc | (unique, 0x10000016, 1) = int_and((unique, 0x10000015, 1), (const, 0x1, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000015, 1), (const, 0x1, 1) | inferred |
| 43 | 0x53a6d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 44 | 0x53a6d0 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x53a6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x53a6e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x53a6f0 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 48 | 0x53a6f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x53a6f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 50 | 0x53a6f8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 51 | 0x53a6f8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 52 | 0x53a6fc | (unique, 0xb200, 8) = int_sext((register, 0x4040, 1)) | (unique, 0xb200, 8) | (register, 0x4040, 1) | inferred |
| 53 | 0x53a700 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb200, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb200, 8) | inferred |
| 54 | 0x53a700 | if ((unique, 0x2400, 1)) goto (ram, 0x53a6c0, 1) |  | (ram, 0x53a6c0, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x53a718 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a670\n0x53a6b8"]
    BB1["Block 1\n0x53a6bc\n0x53a6bc"]
    BB2["Block 2\n0x53a6c0\n0x53a6cc"]
    BB3["Block 3\n0x53a6d0\n0x53a6f4"]
    BB4["Block 4\n0x53a6f8\n0x53a700"]
    BB5["Block 5\n0x53a704\n0x53a718"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a670 | 0x53a6b8 | 0 | 2 |
| 1 | 0x53a6bc | 0x53a6bc | 1 | 1 |
| 2 | 0x53a6c0 | 0x53a6cc | 2 | 2 |
| 3 | 0x53a6d0 | 0x53a6f4 | 1 | 1 |
| 4 | 0x53a6f8 | 0x53a700 | 2 | 2 |
| 5 | 0x53a704 | 0x53a718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a670\n0x53a6bb"]
    BB1["Block 1\n0x53a6bc\n0x53a6bf"]
    BB2["Block 2\n0x53a6c0\n0x53a6cf"]
    BB3["Block 3\n0x53a6d0\n0x53a6f7"]
    BB4["Block 4\n0x53a6f8\n0x53a703"]
    BB5["Block 5\n0x53a704\n0x53a71b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53a670 | 0x53a6bb | 19 |
| 1 | 0x53a6bc | 0x53a6bf | 1 |
| 2 | 0x53a6c0 | 0x53a6cf | 4 |
| 3 | 0x53a6d0 | 0x53a6f7 | 10 |
| 4 | 0x53a6f8 | 0x53a703 | 3 |
| 5 | 0x53a704 | 0x53a71b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | movementInfo | MovementInfo_t * |
| parameter | useConst | typedef bool8 uchar |
| parameter | this | FxInfoManager_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessMovementInfo["ProcessMovementInfo"]
    ProcessMovementInfo_caller["ProcessMovementInfo"]
    ProcessMovementInfo_caller --> ProcessMovementInfo
    None_callee[""]
    ProcessMovementInfo --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMovementInfo` | `FxInfoManager_c` | `0x31d1c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53a6f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f990` | — | — | DATA | No | Yes |
| `0x31d1cc` | FxInfoManager_c::ProcessMovementInfo | FxInfoManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873648` | — | — | INDIRECTION | No | Yes |
| `0x8bc230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxInfoManager_c::ProcessMovementInfo | FxInfoManager_c | WRITE | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

