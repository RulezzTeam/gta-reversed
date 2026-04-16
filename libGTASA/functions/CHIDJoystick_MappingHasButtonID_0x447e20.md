# Function: `MappingHasButtonID`

> **Qualified Name:** `CHIDJoystick::MappingHasButtonID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447e20` |
| **Signature** | `bool MappingHasButtonID(CHIDJoystick * this, int nButtonID)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x447e20` .. `0x447e63` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:526
DWARF DIE: 28e2cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MappingHasButtonID(CHIDJoystick * this, int nButtonID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447e20
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool MappingHasButtonID(CHIDJoystick * this, int nButtonID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: JoystickButtonMapping * | JoystickButtonMapping
 * TYPE: ulong | ulong
 */

/* HIDJoystick.cpp:526
   DWARF DIE: 28e2cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MappingHasButtonID(CHIDJoystick * this, int nButtonID) */

bool __thiscall CHIDJoystick::MappingHasButtonID(CHIDJoystick *this,int nButtonID)

{
  uint uVar1;
  JoystickButtonMapping *pJVar2;
  ulong uVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 == 0) {
    return false;
  }
  pJVar2 = (this->m_Mappings).dataPtr;
  uVar3 = 0;
  do {
    if (pJVar2->nButtonID == nButtonID) {
      return true;
    }
    uVar3 = uVar3 + 1;
    pJVar2 = pJVar2 + 1;
  } while (uVar3 < uVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447e20` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447e20` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000004, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447e24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x447e24` | **CBRANCH** | `` | `(ram, 0x447e54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447e28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447e28` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447e28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447e2c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447e30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 11 | `0x447e30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x447e30` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447e30` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x447e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x447e38` | **CBRANCH** | `` | `(ram, 0x447e5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447e3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x447e40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 18 | `0x447e44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x447e48` | **CBRANCH** | `` | `(ram, 0x447e30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x447e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x447e58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x447e58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x447e60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x447e60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 92 | 94 | 2 |
| nButtonID | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |
| pJVar2 | (unique, 0x23700, 8) | ? | — | 81 | 97 | 16 |
| pJVar2 | (register, 0x4048, 8) | ? | — | 81 | 97 | 16 |
| pJVar2 | (register, 0x4048, 8) | ? | — | 6 | 81 | 75 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 24 | 82 | 58 |
| uVar3 | (register, 0x4050, 8) | ? | — | 24 | 82 | 58 |
| uVar3 | (register, 0x4050, 8) | ? | — | 7 | 82 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystick * | 1 |
| nButtonID | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pJVar2 | (register, 0x4048, 8) | 0x447e30 | PTRSUB@0x447e30, PTRADD@0x447e44 |
| uVar3 | (register, 0x4050, 8) | 0x447e30 | INT_ADD@0x447e3c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447e20 | — |
| block_1 | BlockNode | B1 | 0x447e54 | — |
| block_2 | BlockNode | B2 | 0x447e28 | — |
| block_3 | BlockNode | B3 | 0x447e30 | — |
| block_4 | BlockNode | B4 | 0x447e5c | — |
| block_5 | BlockNode | B5 | 0x447e3c | — |
| block_6 | BlockNode | B6 | 0x447e4c | — |
| stmt_0 | StmtNode | load | 0x447e20 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447e20 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447e20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447e20 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000004, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447e24 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447e24 | 5 |
| expr_11 | ExprNode | None (ram, 0x447e54, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447e28 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447e28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447e28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447e2c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x447e30 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x447e30 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447e30 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447e30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447e34 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x447e38 | 15 |
| expr_31 | ExprNode | None (ram, 0x447e5c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x447e3c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447e40 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447e44 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x447e48 | 19 |
| expr_39 | ExprNode | None (ram, 0x447e30, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | return | 0x447e50 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x447e50 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x447e58 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x447e58 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x447e60 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x447e60 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447e20 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447e20 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447e20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000004, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447e24 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447e24 | if ((unique, 0x31500, 1)) goto (ram, 0x447e54, 1) |  | (ram, 0x447e54, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447e28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447e28 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447e28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 9 | 0x447e2c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447e30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 11 | 0x447e30 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x447e30 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447e30 | (unique, 0x10000024, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x447e34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x447e38 | if ((register, 0x108, 1)) goto (ram, 0x447e5c, 1) |  | (ram, 0x447e5c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447e3c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 17 | 0x447e40 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x447e44 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 19 | 0x447e48 | if ((register, 0x105, 1)) goto (ram, 0x447e30, 1) |  | (ram, 0x447e30, 1), (register, 0x105, 1) | inferred |
| 20 | 0x447e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x447e50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x447e58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x447e58 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x447e60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x447e60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447e20\n0x447e24"]
    BB1["Block 1\n0x447e54\n0x447e58"]
    BB2["Block 2\n0x447e28\n0x447e2c"]
    BB3["Block 3\n0x447e30\n0x447e38"]
    BB4["Block 4\n0x447e5c\n0x447e60"]
    BB5["Block 5\n0x447e3c\n0x447e48"]
    BB6["Block 6\n0x447e4c\n0x447e50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447e20 | 0x447e24 | 0 | 2 |
| 1 | 0x447e54 | 0x447e58 | 1 | 0 |
| 2 | 0x447e28 | 0x447e2c | 1 | 1 |
| 3 | 0x447e30 | 0x447e38 | 2 | 2 |
| 4 | 0x447e5c | 0x447e60 | 1 | 0 |
| 5 | 0x447e3c | 0x447e48 | 1 | 2 |
| 6 | 0x447e4c | 0x447e50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447e20\n0x447e27"]
    BB1["Block 1\n0x447e28\n0x447e2f"]
    BB2["Block 2\n0x447e30\n0x447e3b"]
    BB3["Block 3\n0x447e3c\n0x447e4b"]
    BB4["Block 4\n0x447e4c\n0x447e53"]
    BB5["Block 5\n0x447e54\n0x447e5b"]
    BB6["Block 6\n0x447e5c\n0x447e63"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447e20 | 0x447e27 | 2 |
| 1 | 0x447e28 | 0x447e2f | 2 |
| 2 | 0x447e30 | 0x447e3b | 3 |
| 3 | 0x447e3c | 0x447e4b | 4 |
| 4 | 0x447e4c | 0x447e53 | 2 |
| 5 | 0x447e54 | 0x447e5b | 2 |
| 6 | 0x447e5c | 0x447e63 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystick * |
| parameter | nButtonID | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e488` | — | — | INDIRECTION | No | Yes |
| `0x8a6430` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
