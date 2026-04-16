# Function: `ProgressPanelDamage`

> **Qualified Name:** `CDamageManager::ProgressPanelDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790b4c` |
| **Signature** | `bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x790b4c` .. `0x790bd7` |

## Function Metadata

**Comment:**

DamageMgr.cpp:363
DWARF DIE: 1127a0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790b4c
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: bool | bool
 */

/* DamageMgr.cpp:363
   DWARF DIE: 1127a0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProgressPanelDamage(CDamageManager * this, uint8 ComponentNumber)
    */

bool __thiscall CDamageManager::ProgressPanelDamage(CDamageManager *this,uint8 ComponentNumber)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
                    /* Unresolved local var: uint8 Status@[???] */
                    /* Begin: inline uint32 GetPanelStatus(CDamageManager * this, int32 PanelID) */
  uVar2 = (ComponentNumber & 0x3f) << 2;
  uVar1 = this->m_Panels >> (ulong)(uVar2 & 0x1f) & 0xf;
  if (uVar1 == 3) {
LAB_00790bc4:
    bVar3 = false;
  }
  else {
    if (uVar1 == 2) {
      uVar4 = rand();
      if (ComponentNumber == 4) {
        uVar4 = uVar4 & 1;
      }
      else {
        uVar4 = uVar4 & 7;
      }
      if (uVar4 != 0) goto LAB_00790bc4;
    }
                    /* Begin: inline void SetPanelStatus(CDamageManager * this, int32 PanelID,
                       uint32 Status)
                       Unresolved local var: uint32 lStatus@[???] */
    bVar3 = true;
    this->m_Panels =
         this->m_Panels & (0xf << (ulong)(uVar2 & 0x1f) ^ 0xffffffffU) |
         uVar1 + 1 << (ulong)(uVar2 & 0x1f);
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x790b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790b64` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000001d, 4), (const, 0x2, 4)` | Left bit shift |
| 3 | `0x790b64` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x790b64` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(register, 0x4008, 4), (const, 0x3f, 4)` | Bitwise AND |
| 5 | `0x790b68` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x790b68` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x790b68` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x790b6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0xf, 4)` | Bitwise AND |
| 9 | `0x790b70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 10 | `0x790b74` | **CBRANCH** | `` | `(ram, 0x790bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x790b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 12 | `0x790b7c` | **CBRANCH** | `` | `(ram, 0x790b94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x790b84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 14 | `0x790b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x790b8c` | **CBRANCH** | `` | `(ram, 0x790bbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x790b90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 17 | `0x790b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x790b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x790b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x790ba0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 21 | `0x790ba0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x790ba0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0xf, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 23 | `0x790ba4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7f400, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x790ba4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x790ba4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 26 | `0x790ba8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 27 | `0x790ba8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 28 | `0x790bac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2b900, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 29 | `0x790bb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x790bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 31 | `0x790bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x790bb8` | **BRANCH** | `` | `(ram, 0x790bc8, 1)` | Unconditional jump to target address |
| 33 | `0x790bbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 34 | `0x790bc0` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x790bc0` | **CBRANCH** | `` | `(ram, 0x790b94, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 36 | `0x790bc0` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x24300, 4), (unique, 0x30a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x790bc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x790bc8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x790bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x790bd4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 41 | 96 | 55 |
| this | (register, 0x4000, 8) | ? | — | 341 | 343 | 2 |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 237 | 237 | 0 |
| uVar2 | (unique, 0x7f400, 4) | ? | — | 34 | 104 | 70 |
| bVar3 | (register, 0x4000, 1) | ? | — | 226 | 338 | 112 |
| bVar3 | (register, 0x4000, 1) | ? | — | 336 | 338 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 337 | 338 | 1 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 141 | 340 | 199 |
| uVar4 | (unique, 0x30a00, 4) | ? | — | 83 | 340 | 257 |
| uVar4 | (unique, 0x10000024, 4) | ? | — | 143 | 340 | 197 |
| uVar4 | (register, 0x4000, 4) | ? | — | 69 | 141 | 72 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| ComponentNumber | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x790bc8 | COPY@0x790bd4 |
| uVar4 | (unique, 0x10000024, 4) | 0x790bc0 | INT_NOTEQUAL@0x790bc0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790b4c | — |
| block_1 | BlockNode | B1 | 0x790b78 | — |
| block_2 | BlockNode | B2 | 0x790b80 | — |
| block_3 | BlockNode | B3 | 0x790bbc | — |
| block_4 | BlockNode | B4 | 0x790b90 | — |
| block_5 | BlockNode | B5 | 0x790bc0 | — |
| block_6 | BlockNode | B6 | 0x790bc4 | — |
| block_7 | BlockNode | B7 | 0x790b94 | — |
| block_8 | BlockNode | B8 | 0x790bc8 | — |
| stmt_0 | StmtNode | load | 0x790b60 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790b60 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790b64 | 2 |
| expr_5 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000001d, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x790b64 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x790b64 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4008, 4), (const, 0x3f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790b68 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790b68 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790b68 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (unique, 0x48f00, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x790b6c | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790b70 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x790b74 | 10 |
| expr_21 | ExprNode | None (ram, 0x790bc4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x790b78 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x790b7c | 12 |
| expr_25 | ExprNode | None (ram, 0x790b94, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x790b84 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x790b88 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x790b8c | 15 |
| expr_31 | ExprNode | None (ram, 0x790bbc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x790b90 | 16 |
| expr_33 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | load | 0x790b94 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x790b94 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x790b9c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x790ba0 | 20 |
| expr_41 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x790ba0 | 21 |
| expr_43 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790ba0 | 22 |
| expr_45 | ExprNode | (unique, 0x4f200, 4) (const, 0xf, 4), (unique, 0x4f000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x790ba4 | 23 |
| expr_47 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7f400, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x790ba4 | 24 |
| expr_49 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x790ba4 | 25 |
| expr_51 | ExprNode | (unique, 0x4f200, 4) (unique, 0x22f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x790ba8 | 26 |
| expr_53 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x790ba8 | 27 |
| expr_55 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x790bac | 28 |
| expr_57 | ExprNode | (unique, 0x5a100, 4) (unique, 0x2b900, 4), (unique, 0x4f200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x790bb0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x790bb4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x790bb4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x790bb8 | 32 |
| expr_65 | ExprNode | None (ram, 0x790bc8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x790bbc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x790bc0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000024, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x790bc0 | 35 |
| expr_71 | ExprNode | None (ram, 0x790b94, 1), (unique, 0x10000023, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x790bc0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000024, 4) (unique, 0x24300, 4), (unique, 0x30a00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x790bc4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x790bc8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | return | 0x790bd4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x790bd4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790b60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x790b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x790b64 | (unique, 0x7f400, 4) = int_left((unique, 0x1000001d, 4), (const, 0x2, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000001d, 4), (const, 0x2, 4) | inferred |
| 3 | 0x790b64 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 4 | 0x790b64 | (unique, 0x1000001d, 4) = int_and((register, 0x4008, 4), (const, 0x3f, 4)) | (unique, 0x1000001d, 4) | (register, 0x4008, 4), (const, 0x3f, 4) | inferred |
| 5 | 0x790b68 | (unique, 0x50000, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x790b68 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x790b68 | (unique, 0x50400, 4) = int_right((unique, 0x48f00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48f00, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x790b6c | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0xf, 4) | inferred |
| 9 | 0x790b70 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 10 | 0x790b74 | if ((register, 0x108, 1)) goto (ram, 0x790bc4, 1) |  | (ram, 0x790bc4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x790b78 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 12 | 0x790b7c | if ((register, 0x108, 1)) goto (ram, 0x790b94, 1) |  | (ram, 0x790b94, 1), (register, 0x108, 1) | inferred |
| 13 | 0x790b84 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 14 | 0x790b88 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 15 | 0x790b8c | if ((register, 0x108, 1)) goto (ram, 0x790bbc, 1) |  | (ram, 0x790bbc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x790b90 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 17 | 0x790b94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x790b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x790b9c | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 20 | 0x790ba0 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x790ba0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 22 | 0x790ba0 | (unique, 0x4f200, 4) = int_left((const, 0xf, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0xf, 4), (unique, 0x4f000, 8) | inferred |
| 23 | 0x790ba4 | (unique, 0x4ee00, 4) = int_and((unique, 0x7f400, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7f400, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x790ba4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 25 | 0x790ba4 | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 26 | 0x790ba8 | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x790ba8 | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 28 | 0x790bac | (unique, 0x5a100, 4) = int_or((unique, 0x2b900, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x2b900, 4), (unique, 0x4f200, 4) | inferred |
| 29 | 0x790bb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x790bb4 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 31 | 0x790bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x790bb8 | branch((ram, 0x790bc8, 1)) |  | (ram, 0x790bc8, 1) | inferred |
| 33 | 0x790bbc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 34 | 0x790bc0 | (unique, 0x10000023, 1) = int_notequal((unique, 0x10000024, 4), (const, 0x0, 4)) | (unique, 0x10000023, 1) | (unique, 0x10000024, 4), (const, 0x0, 4) | inferred |
| 35 | 0x790bc0 | if ((unique, 0x10000023, 1)) goto (ram, 0x790b94, 1) |  | (ram, 0x790b94, 1), (unique, 0x10000023, 1) | inferred |
| 36 | 0x790bc0 | (unique, 0x10000024, 4) = phi((unique, 0x24300, 4), (unique, 0x30a00, 4)) | (unique, 0x10000024, 4) | (unique, 0x24300, 4), (unique, 0x30a00, 4) | inferred |
| 37 | 0x790bc4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x790bc8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x790bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x790bd4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x790b4c\n0x790b74"]
    BB1["Block 1\n0x790b78\n0x790b7c"]
    BB2["Block 2\n0x790b80\n0x790b8c"]
    BB3["Block 3\n0x790bbc\n0x790bc0"]
    BB4["Block 4\n0x790b90\n0x790b90"]
    BB5["Block 5\n0x790bc0\n0x790bc0"]
    BB6["Block 6\n0x790bc4\n0x790bc4"]
    BB7["Block 7\n0x790b94\n0x790bb8"]
    BB8["Block 8\n0x790bc8\n0x790bd4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790b4c | 0x790b74 | 0 | 2 |
| 1 | 0x790b78 | 0x790b7c | 1 | 2 |
| 2 | 0x790b80 | 0x790b8c | 1 | 2 |
| 3 | 0x790bbc | 0x790bc0 | 1 | 1 |
| 4 | 0x790b90 | 0x790b90 | 1 | 1 |
| 5 | 0x790bc0 | 0x790bc0 | 2 | 2 |
| 6 | 0x790bc4 | 0x790bc4 | 2 | 1 |
| 7 | 0x790b94 | 0x790bb8 | 2 | 1 |
| 8 | 0x790bc8 | 0x790bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x790b4c\n0x790b77"]
    BB1["Block 1\n0x790b78\n0x790b7f"]
    BB2["Block 2\n0x790b80\n0x790b8f"]
    BB3["Block 3\n0x790b90\n0x790b93"]
    BB4["Block 4\n0x790b94\n0x790bbb"]
    BB5["Block 5\n0x790bbc\n0x790bc3"]
    BB6["Block 6\n0x790bc4\n0x790bc7"]
    BB7["Block 7\n0x790bc8\n0x790bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790b4c | 0x790b77 | 11 |
| 1 | 0x790b78 | 0x790b7f | 2 |
| 2 | 0x790b80 | 0x790b8f | 4 |
| 3 | 0x790b90 | 0x790b93 | 1 |
| 4 | 0x790b94 | 0x790bbb | 10 |
| 5 | 0x790bbc | 0x790bc3 | 2 |
| 6 | 0x790bc4 | 0x790bc7 | 1 |
| 7 | 0x790bc8 | 0x790bd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | ComponentNumber | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProgressPanelDamage["ProgressPanelDamage"]
    ProgressPanelDamage_caller["ProgressPanelDamage"]
    ProgressPanelDamage_caller --> ProgressPanelDamage
    rand_callee["rand"]
    ProgressPanelDamage -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProgressPanelDamage` | `CDamageManager` | `0x31ecf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x790b84` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940728` | — | — | DATA | No | Yes |
| `0x31ecfc` | CDamageManager::ProgressPanelDamage | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885140` | — | — | INDIRECTION | No | Yes |
| `0x904b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDamageManager::ProgressPanelDamage | CDamageManager | WRITE | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

