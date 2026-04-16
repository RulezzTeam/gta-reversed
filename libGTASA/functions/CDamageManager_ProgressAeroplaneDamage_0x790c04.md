# Function: `ProgressAeroplaneDamage`

> **Qualified Name:** `CDamageManager::ProgressAeroplaneDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790c04` |
| **Signature** | `bool ProgressAeroplaneDamage(CDamageManager * this, uint8 ComponentNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x790c04` .. `0x790c4f` |

## Function Metadata

**Comment:**

DamageMgr.cpp:419
DWARF DIE: 1127be3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProgressAeroplaneDamage(CDamageManager * this, uint8 ComponentNumber)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790c04
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: bool ProgressAeroplaneDamage(CDamageManager * this, uint8 ComponentNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:419
   DWARF DIE: 1127be3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProgressAeroplaneDamage(CDamageManager * this, uint8
   ComponentNumber) */

bool __thiscall CDamageManager::ProgressAeroplaneDamage(CDamageManager *this,uint8 ComponentNumber)

{
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: uint8 Status@[???]
                       Begin: inline uint32 GetAeroplaneCompStatus(CDamageManager * this, int32
                       CompID) */
  uVar1 = (uint)ComponentNumber * 2 + 0xe8;
  uVar2 = this->m_Panels >> (ulong)(uVar1 & 0x1e) & 3;
  if (uVar2 == 2) {
    return false;
  }
                    /* Begin: inline void SetAeroplaneCompStatus(CDamageManager * this, int32
                       CompID, uint32 Status)
                       Unresolved local var: uint32 lStatus@[???] */
  this->m_Panels =
       uVar2 + 1 << (ulong)(uVar1 & 0x1e) |
       this->m_Panels & (3 << (ulong)(uVar1 & 0x1e) ^ 0xffffffffU);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x790c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790c08` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer multiplication |
| 3 | `0x790c08` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x790c0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0xe8, 4)` | Integer addition |
| 5 | `0x790c14` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 6 | `0x790c14` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x790c14` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48f00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x790c18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50400, 4), (const, 0x3, 4)` | Bitwise AND |
| 9 | `0x790c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x790c20` | **CBRANCH** | `` | `(ram, 0x790c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x790c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x790c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x790c30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x790c34` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 15 | `0x790c34` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x790c34` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x3, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 17 | `0x790c38` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1e, 4)` | Bitwise AND |
| 18 | `0x790c38` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x790c38` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x22f00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 20 | `0x790c3c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 21 | `0x790c3c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 22 | `0x790c40` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x4f200, 4), (unique, 0x2b900, 4)` | Bitwise OR |
| 23 | `0x790c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 24 | `0x790c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x790c4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x790c4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 18 | 42 | 24 |
| ComponentNumber | (register, 0x4008, 1) | ? | — | 69 | 69 | 0 |
| this | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 8 | 50 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ComponentNumber | typedef uint8 uchar | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790c04 | — |
| block_1 | BlockNode | B1 | 0x790c2c | — |
| block_2 | BlockNode | B2 | 0x790c24 | — |
| stmt_0 | StmtNode | load | 0x790c04 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x790c04 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790c08 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x790c08 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x790c0c | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0xe8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x790c14 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x790c14 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x790c14 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (unique, 0x48f00, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x790c18 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x50400, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x790c1c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x790c20 | 10 |
| expr_21 | ExprNode | None (ram, 0x790c2c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | return | 0x790c28 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x790c28 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x790c30 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x790c34 | 14 |
| expr_29 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x790c34 | 15 |
| expr_31 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x790c34 | 16 |
| expr_33 | ExprNode | (unique, 0x4f200, 4) (const, 0x3, 4), (unique, 0x4f000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x790c38 | 17 |
| expr_35 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x790c38 | 18 |
| expr_37 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x790c38 | 19 |
| expr_39 | ExprNode | (unique, 0x4f200, 4) (unique, 0x22f00, 4), (unique, 0x4f000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x790c3c | 20 |
| expr_41 | ExprNode | (unique, 0x2b700, 4) (unique, 0x4f200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x790c3c | 21 |
| expr_43 | ExprNode | (unique, 0x2b900, 4) (unique, 0x48f00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x790c40 | 22 |
| expr_45 | ExprNode | (unique, 0x5a100, 4) (unique, 0x4f200, 4), (unique, 0x2b900, 4) | — | — |
| stmt_46 | StmtNode | store | 0x790c44 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x790c44 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | return | 0x790c4c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x790c4c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x790c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x790c08 | (unique, 0x4fd00, 4) = int_mult((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 3 | 0x790c08 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 4 | 0x790c0c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0xe8, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0xe8, 4) | exact |
| 5 | 0x790c14 | (unique, 0x50000, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x50000, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x790c14 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x790c14 | (unique, 0x50400, 4) = int_right((unique, 0x48f00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48f00, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x790c18 | (unique, 0x24300, 4) = int_and((unique, 0x50400, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x50400, 4), (const, 0x3, 4) | inferred |
| 9 | 0x790c1c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 10 | 0x790c20 | if ((register, 0x108, 1)) goto (ram, 0x790c2c, 1) |  | (ram, 0x790c2c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x790c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x790c28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x790c30 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 14 | 0x790c34 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 15 | 0x790c34 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 16 | 0x790c34 | (unique, 0x4f200, 4) = int_left((const, 0x3, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x3, 4), (unique, 0x4f000, 8) | inferred |
| 17 | 0x790c38 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1e, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1e, 4) | inferred |
| 18 | 0x790c38 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 19 | 0x790c38 | (unique, 0x4f200, 4) = int_left((unique, 0x22f00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x22f00, 4), (unique, 0x4f000, 8) | inferred |
| 20 | 0x790c3c | (unique, 0x2b700, 4) = int_xor((unique, 0x4f200, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x4f200, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x790c3c | (unique, 0x2b900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x48f00, 4), (unique, 0x2b700, 4) | inferred |
| 22 | 0x790c40 | (unique, 0x5a100, 4) = int_or((unique, 0x4f200, 4), (unique, 0x2b900, 4)) | (unique, 0x5a100, 4) | (unique, 0x4f200, 4), (unique, 0x2b900, 4) | inferred |
| 23 | 0x790c44 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 24 | 0x790c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 25 | 0x790c4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x790c4c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790c04\n0x790c20"]
    BB1["Block 1\n0x790c2c\n0x790c4c"]
    BB2["Block 2\n0x790c24\n0x790c28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790c04 | 0x790c20 | 0 | 2 |
| 1 | 0x790c2c | 0x790c4c | 1 | 0 |
| 2 | 0x790c24 | 0x790c28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x790c04\n0x790c23"]
    BB1["Block 1\n0x790c24\n0x790c2b"]
    BB2["Block 2\n0x790c2c\n0x790c4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790c04 | 0x790c23 | 8 |
| 1 | 0x790c24 | 0x790c2b | 2 |
| 2 | 0x790c2c | 0x790c4f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ComponentNumber | typedef uint8 uchar |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProgressAeroplaneDamage["ProgressAeroplaneDamage"]
    ProgressAeroplaneDamage_caller["ProgressAeroplaneDamage"]
    ProgressAeroplaneDamage_caller --> ProgressAeroplaneDamage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProgressAeroplaneDamage` | `CDamageManager` | `0x320f90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941878` | — | — | DATA | No | Yes |
| `0x320f9c` | CDamageManager::ProgressAeroplaneDamage | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x885150` | — | — | INDIRECTION | No | Yes |
| `0x904bb8` | — | — | DATA | No | Yes |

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

