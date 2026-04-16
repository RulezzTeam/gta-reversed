# Function: `PlayerArrestedOrDied`

> **Qualified Name:** `CGarages::PlayerArrestedOrDied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da268` |
| **Signature** | `void PlayerArrestedOrDied(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4da268` .. `0x4da313` |

## Function Metadata

**Comment:**

garages.cpp:4956
DWARF DIE: 576ac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da268
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void PlayerArrestedOrDied(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4956
   DWARF DIE: 576ac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::PlayerArrestedOrDied(void)

{
  byte bVar1;
  long lVar2;
  UInt8 *pUVar3;
  
                    /* Unresolved local var: UInt32 GarageToBeTidied@[???]
                       Unresolved local var: Int32 Index@[???] */
  lVar2 = 0x32;
  pUVar3 = &aGarages[0].State;
  do {
    bVar1 = pUVar3[-1];
    if (bVar1 < 0x2e) {
      if ((1L << ((ulong)bVar1 & 0x3f) & 0x3fffffffdfc2U) == 0) {
                    /* Begin: inline void PlayerArrestedOrDied(CGarage * this) */
        if ((((1L << ((ulong)bVar1 & 0x3f) & 0x203cU) != 0) && (*pUVar3 < 4)) && (*pUVar3 != 1)) {
                    /* Begin: inline void SetState(CGarage * this, UInt8 NewState) */
          *pUVar3 = 3;
        }
      }
      else if (*pUVar3 - 1 < 3) {
        *pUVar3 = 2;
      }
    }
    lVar2 = lVar2 + -1;
    pUVar3 = pUVar3 + 0xf4;
  } while (lVar2 != 0);
  MessageEndTime = 0;
  MessageStartTime = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da278` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 1 | `0x4da28c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4da28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4da294` | **BRANCH** | `` | `(ram, 0x4da2c0, 1)` | Unconditional jump to target address |
| 4 | `0x4da298` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 5 | `0x4da298` | **INT_LEFT** | `(register, 0x4078, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 6 | `0x4da29c` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x203c, 8)` | Bitwise AND |
| 7 | `0x4da2a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4da2a0` | **CBRANCH** | `` | `(ram, 0x4da2ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4da2a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 10 | `0x4da2ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 11 | `0x4da2ac` | **CBRANCH** | `` | `(ram, 0x4da2ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4da2b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 13 | `0x4da2b4` | **CBRANCH** | `` | `(ram, 0x4da2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4da2b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x3, 1)` | Store value to memory address |
| 15 | `0x4da2bc` | **BRANCH** | `` | `(ram, 0x4da2ec, 1)` | Unconditional jump to target address |
| 16 | `0x4da2c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4da2c0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x4da2c0` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4da2c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4da2c0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4da2c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4d400, 1), (const, 0x2e, 1)` | Unsigned integer less-than (<) |
| 22 | `0x4da2c8` | **CBRANCH** | `` | `(ram, 0x4da2ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4da2cc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4078, 8), (const, 0x3f, 8)` | Bitwise AND |
| 24 | `0x4da2cc` | **INT_LEFT** | `(register, 0x4080, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 25 | `0x4da2d0` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x3fffffffdfc2, 8)` | Bitwise AND |
| 26 | `0x4da2d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x4da2d4` | **CBRANCH** | `` | `(ram, 0x4da298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4da2d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 29 | `0x4da2dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x4da2dc` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4da2e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 32 | `0x4da2e4` | **CBRANCH** | `` | `(ram, 0x4da2ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4da2e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x2, 1)` | Store value to memory address |
| 34 | `0x4da2ec` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 35 | `0x4da2f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4da2f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4da2f4` | **CBRANCH** | `` | `(ram, 0x4da2c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4da308` | **COPY** | `(ram, 0xa85568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4da30c` | **COPY** | `(ram, 0xa85564, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x4da310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x4da310` | **COPY** | `(ram, 0xa85564, 4)` | `(ram, 0xa85564, 4)` | Direct copy/assignment of a value |
| 42 | `0x4da310` | **COPY** | `(ram, 0xa85568, 4)` | `(ram, 0xa85568, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 170 | 216 | 46 |
| pUVar3 | (unique, 0x23700, 8) | ? | — | 69 | 170 | 101 |
| pUVar3 | (register, 0x4068, 8) | ? | — | 23 | 170 | 147 |
| lVar2 | (register, 0x4040, 8) | ? | — | 65 | 168 | 103 |
| lVar2 | (register, 0x4040, 8) | ? | — | 6 | 168 | 162 |
| lVar2 | (register, 0x4040, 8) | ? | — | 65 | 168 | 103 |
| bVar1 | (unique, 0x4d400, 1) | ? | — | 24 | 37 | 13 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar3 | (register, 0x4068, 8) | 0x4da2c0 | PTRADD@0x4da2c0, LOAD@0x4da2a4, STORE@0x4da2b8, LOAD@0x4da2d8, STORE@0x4da2e8, PTRADD@0... |
| lVar2 | (register, 0x4040, 8) | 0x4da2c0 | INT_ADD@0x4da2ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da268 | — |
| block_1 | BlockNode | B1 | 0x4da2c0 | — |
| block_2 | BlockNode | B2 | 0x4da2cc | — |
| block_3 | BlockNode | B3 | 0x4da298 | — |
| block_4 | BlockNode | B4 | 0x4da2a4 | — |
| block_5 | BlockNode | B5 | 0x4da2b0 | — |
| block_6 | BlockNode | B6 | 0x4da2b8 | — |
| block_7 | BlockNode | B7 | 0x4da2d8 | — |
| block_8 | BlockNode | B8 | 0x4da2e8 | — |
| block_9 | BlockNode | B9 | 0x4da2ec | — |
| block_10 | BlockNode | B10 | 0x4da2f8 | — |
| stmt_0 | StmtNode | assignment | 0x4da278 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x32, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da28c | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4da28c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x51, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4da294 | 3 |
| expr_7 | ExprNode | None (ram, 0x4da2c0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da298 | 4 |
| expr_9 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4da298 | 5 |
| expr_11 | ExprNode | (register, 0x4078, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da29c | 6 |
| expr_13 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x203c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da2a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4da2a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4da2ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4da2a4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da2ac | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4da2ac | 11 |
| expr_23 | ExprNode | None (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4da2b0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4da2b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4da2ec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x4da2b8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x3, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4da2bc | 15 |
| expr_31 | ExprNode | None (ram, 0x4da2ec, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da2c0 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_34 | StmtNode | load | 0x4da2c0 | 17 |
| expr_35 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da2c0 | 18 |
| expr_37 | ExprNode | (register, 0x4078, 8) (unique, 0x4d400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da2c0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da2c0 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4da2c8 | 21 |
| expr_43 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4d400, 1), (const, 0x2e, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4da2c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4da2cc | 23 |
| expr_47 | ExprNode | (unique, 0x4f500, 8) (register, 0x4078, 8), (const, 0x3f, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da2cc | 24 |
| expr_49 | ExprNode | (register, 0x4080, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da2d0 | 25 |
| expr_51 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x3fffffffdfc2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da2d4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4da2d4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4da298, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4da2d8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da2dc | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4da2dc | 30 |
| expr_61 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4da2e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4da2e4 | 32 |
| expr_65 | ExprNode | None (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_66 | StmtNode | store | 0x4da2e8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4da2ec | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da2f0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0xf4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da2f4 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4da2f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x4da2c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da308 | 38 |
| expr_77 | ExprNode | (ram, 0xa85568, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da30c | 39 |
| expr_79 | ExprNode | (ram, 0xa85564, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x4da310 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da310 | 41 |
| expr_83 | ExprNode | (ram, 0xa85564, 4) (ram, 0xa85564, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da310 | 42 |
| expr_85 | ExprNode | (ram, 0xa85568, 4) (ram, 0xa85568, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da278 | (register, 0x4040, 8) = copy((const, 0x32, 8)) | (register, 0x4040, 8) | (const, 0x32, 8) | inferred |
| 1 | 0x4da28c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 2 | 0x4da28c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x51, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x51, 8) | inferred |
| 3 | 0x4da294 | branch((ram, 0x4da2c0, 1)) |  | (ram, 0x4da2c0, 1) | inferred |
| 4 | 0x4da298 | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 5 | 0x4da298 | (register, 0x4078, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4078, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 6 | 0x4da29c | (register, 0x4078, 8) = int_and((register, 0x4078, 8), (const, 0x203c, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x203c, 8) | inferred |
| 7 | 0x4da2a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4da2a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4da2ec, 1) |  | (ram, 0x4da2ec, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4da2a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 10 | 0x4da2ac | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 11 | 0x4da2ac | if ((unique, 0x1d00, 1)) goto (ram, 0x4da2ec, 1) |  | (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x4da2b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 13 | 0x4da2b4 | if ((register, 0x108, 1)) goto (ram, 0x4da2ec, 1) |  | (ram, 0x4da2ec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4da2b8 | *((register, 0x4068, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x3, 1) | exact |
| 15 | 0x4da2bc | branch((ram, 0x4da2ec, 1)) |  | (ram, 0x4da2ec, 1) | inferred |
| 16 | 0x4da2c0 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4da2c0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x4da2c0 | (register, 0x4078, 8) = int_zext((unique, 0x4d400, 1)) | (register, 0x4078, 8) | (unique, 0x4d400, 1) | inferred |
| 19 | 0x4da2c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x4da2c0 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4da2c8 | (unique, 0x1d00, 1) = int_less((unique, 0x4d400, 1), (const, 0x2e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4d400, 1), (const, 0x2e, 1) | inferred |
| 22 | 0x4da2c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da2ec, 1) |  | (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | inferred |
| 23 | 0x4da2cc | (unique, 0x4f500, 8) = int_and((register, 0x4078, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4078, 8), (const, 0x3f, 8) | inferred |
| 24 | 0x4da2cc | (register, 0x4080, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4080, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 25 | 0x4da2d0 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0x3fffffffdfc2, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x3fffffffdfc2, 8) | inferred |
| 26 | 0x4da2d4 | (unique, 0x31600, 1) = int_equal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4da2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4da298, 1) |  | (ram, 0x4da298, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4da2d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 29 | 0x4da2dc | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 30 | 0x4da2dc | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x4da2e4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 32 | 0x4da2e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da2ec, 1) |  | (ram, 0x4da2ec, 1), (unique, 0x1d00, 1) | inferred |
| 33 | 0x4da2e8 | *((register, 0x4068, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (const, 0x2, 1) | exact |
| 34 | 0x4da2ec | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 35 | 0x4da2f0 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0xf4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0xf4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x4da2f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4da2f4 | if ((unique, 0x31400, 1)) goto (ram, 0x4da2c0, 1) |  | (ram, 0x4da2c0, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x4da308 | (ram, 0xa85568, 4) = copy((const, 0x0, 4)) | (ram, 0xa85568, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x4da30c | (ram, 0xa85564, 4) = copy((const, 0x0, 4)) | (ram, 0xa85564, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x4da310 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x4da310 | (ram, 0xa85564, 4) = copy((ram, 0xa85564, 4)) | (ram, 0xa85564, 4) | (ram, 0xa85564, 4) | inferred |
| 42 | 0x4da310 | (ram, 0xa85568, 4) = copy((ram, 0xa85568, 4)) | (ram, 0xa85568, 4) | (ram, 0xa85568, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da268\n0x4da294"]
    BB1["Block 1\n0x4da2c0\n0x4da2c8"]
    BB2["Block 2\n0x4da2cc\n0x4da2d4"]
    BB3["Block 3\n0x4da298\n0x4da2a0"]
    BB4["Block 4\n0x4da2a4\n0x4da2ac"]
    BB5["Block 5\n0x4da2b0\n0x4da2b4"]
    BB6["Block 6\n0x4da2b8\n0x4da2bc"]
    BB7["Block 7\n0x4da2d8\n0x4da2e4"]
    BB8["Block 8\n0x4da2e8\n0x4da2e8"]
    BB9["Block 9\n0x4da2ec\n0x4da2f4"]
    BB10["Block 10\n0x4da2f8\n0x4da310"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da268 | 0x4da294 | 0 | 1 |
| 1 | 0x4da2c0 | 0x4da2c8 | 2 | 2 |
| 2 | 0x4da2cc | 0x4da2d4 | 1 | 2 |
| 3 | 0x4da298 | 0x4da2a0 | 1 | 2 |
| 4 | 0x4da2a4 | 0x4da2ac | 1 | 2 |
| 5 | 0x4da2b0 | 0x4da2b4 | 1 | 2 |
| 6 | 0x4da2b8 | 0x4da2bc | 1 | 1 |
| 7 | 0x4da2d8 | 0x4da2e4 | 1 | 2 |
| 8 | 0x4da2e8 | 0x4da2e8 | 1 | 1 |
| 9 | 0x4da2ec | 0x4da2f4 | 7 | 2 |
| 10 | 0x4da2f8 | 0x4da310 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da268\n0x4da297"]
    BB1["Block 1\n0x4da298\n0x4da2a3"]
    BB2["Block 2\n0x4da2a4\n0x4da2af"]
    BB3["Block 3\n0x4da2b0\n0x4da2b7"]
    BB4["Block 4\n0x4da2b8\n0x4da2bf"]
    BB5["Block 5\n0x4da2c0\n0x4da2cb"]
    BB6["Block 6\n0x4da2cc\n0x4da2d7"]
    BB7["Block 7\n0x4da2d8\n0x4da2e7"]
    BB8["Block 8\n0x4da2e8\n0x4da2eb"]
    BB9["Block 9\n0x4da2ec\n0x4da2f7"]
    BB10["Block 10\n0x4da2f8\n0x4da313"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB5
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da268 | 0x4da297 | 12 |
| 1 | 0x4da298 | 0x4da2a3 | 3 |
| 2 | 0x4da2a4 | 0x4da2af | 3 |
| 3 | 0x4da2b0 | 0x4da2b7 | 2 |
| 4 | 0x4da2b8 | 0x4da2bf | 2 |
| 5 | 0x4da2c0 | 0x4da2cb | 3 |
| 6 | 0x4da2cc | 0x4da2d7 | 3 |
| 7 | 0x4da2d8 | 0x4da2e7 | 4 |
| 8 | 0x4da2e8 | 0x4da2eb | 1 |
| 9 | 0x4da2ec | 0x4da2f7 | 3 |
| 10 | 0x4da2f8 | 0x4da313 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 1 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayerArrestedOrDied["PlayerArrestedOrDied"]
    PlayerArrestedOrDied_caller["PlayerArrestedOrDied"]
    PlayerArrestedOrDied_caller --> PlayerArrestedOrDied
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayerArrestedOrDied` | `CGarages` | `0x31a0b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e108` | — | — | DATA | No | Yes |
| `0x31a0bc` | CGarages::PlayerArrestedOrDied | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x8720c0` | — | — | INDIRECTION | No | Yes |
| `0x8b6378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::PlayerArrestedOrDied | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

