# Function: `InternalImplements`

> **Qualified Name:** `CHIDJoystick::InternalImplements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447520` |
| **Signature** | `bool InternalImplements(CHIDJoystick * this, HIDMapping Mapping)` |
| **Return Type** | `bool` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x447520` .. `0x447567` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:118
DWARF DIE: 28d8d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool InternalImplements(CHIDJoystick * this, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447520
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: bool InternalImplements(CHIDJoystick * this, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: HIDMapping * | HIDMapping
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: uint | uint
 */

/* HIDJoystick.cpp:118
   DWARF DIE: 28d8d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool InternalImplements(CHIDJoystick * this, HIDMapping Mapping) */

bool __thiscall CHIDJoystick::InternalImplements(CHIDJoystick *this,HIDMapping Mapping)

{
  uint uVar1;
  ulong uVar2;
  HIDMapping *pHVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  uVar1 = (this->m_Mappings).numEntries;
  if (uVar1 == 0) {
    return false;
  }
  uVar2 = 0;
  pHVar3 = &((this->m_Mappings).dataPtr)->mapping;
  do {
    if (*pHVar3 == Mapping) {
      return true;
    }
    uVar2 = uVar2 + 1;
    pHVar3 = pHVar3 + 5;
  } while (uVar2 < uVar1);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x447520` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x447520` | **PTRSUB** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x447520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000004, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x447524` | **CBRANCH** | `` | `(ram, 0x447558, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x447528` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x447528` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x447528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x44752c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x447530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x447534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x447534` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x447534` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x447538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x44753c` | **CBRANCH** | `` | `(ram, 0x447560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x447540` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x447544` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 18 | `0x447548` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x44754c` | **CBRANCH** | `` | `(ram, 0x447534, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x447554` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x447554` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x44755c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x44755c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x447564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x447564` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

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
| uVar2 | (unique, 0x23700, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 31 | 88 | 57 |
| uVar2 | (register, 0x4048, 8) | ? | — | 7 | 88 | 81 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 103 | 14 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 89 | 104 | 15 |
| pHVar3 | (register, 0x4050, 8) | ? | — | 16 | 104 | 88 |
| Mapping | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 99 | 101 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 3 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| this | CHIDJoystick * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 8) | 0x447534 | INT_ADD@0x447540 |
| pHVar3 | (register, 0x4050, 8) | 0x447534 | LOAD@0x447534, PTRADD@0x447548 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447520 | — |
| block_1 | BlockNode | B1 | 0x447558 | — |
| block_2 | BlockNode | B2 | 0x447528 | — |
| block_3 | BlockNode | B3 | 0x447534 | — |
| block_4 | BlockNode | B4 | 0x447560 | — |
| block_5 | BlockNode | B5 | 0x447540 | — |
| block_6 | BlockNode | B6 | 0x447550 | — |
| stmt_0 | StmtNode | load | 0x447520 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447520 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x447520 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447520 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000004, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447524 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x447524 | 5 |
| expr_11 | ExprNode | None (ram, 0x447558, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x447528 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447528 | 7 |
| expr_15 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447528 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000014, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x44752c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x447530 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x447534 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x447534 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x447534 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447538 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x44753c | 15 |
| expr_31 | ExprNode | None (ram, 0x447560, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x447540 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x447544 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x447548 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x44754c | 19 |
| expr_39 | ExprNode | None (ram, 0x447534, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | return | 0x447554 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x447554 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | return | 0x44755c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x44755c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | return | 0x447564 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x447564 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447520 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x447520 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x447520 | (unique, 0x10000004, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x447520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000004, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000004, 8), (const, 0x4, 8) | inferred |
| 4 | 0x447524 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x447524 | if ((unique, 0x31500, 1)) goto (ram, 0x447558, 1) |  | (ram, 0x447558, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x447528 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x447528 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x447528 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000014, 8), (const, 0x8, 8) | inferred |
| 9 | 0x44752c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x447530 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x447534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x447534 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x447534 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x447538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x44753c | if ((register, 0x108, 1)) goto (ram, 0x447560, 1) |  | (ram, 0x447560, 1), (register, 0x108, 1) | inferred |
| 16 | 0x447540 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x447544 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x447548 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 19 | 0x44754c | if ((register, 0x105, 1)) goto (ram, 0x447534, 1) |  | (ram, 0x447534, 1), (register, 0x105, 1) | inferred |
| 20 | 0x447554 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x447554 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x44755c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x44755c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x447564 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x447564 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447520\n0x447524"]
    BB1["Block 1\n0x447558\n0x44755c"]
    BB2["Block 2\n0x447528\n0x447530"]
    BB3["Block 3\n0x447534\n0x44753c"]
    BB4["Block 4\n0x447560\n0x447564"]
    BB5["Block 5\n0x447540\n0x44754c"]
    BB6["Block 6\n0x447550\n0x447554"]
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
| 0 | 0x447520 | 0x447524 | 0 | 2 |
| 1 | 0x447558 | 0x44755c | 1 | 0 |
| 2 | 0x447528 | 0x447530 | 1 | 1 |
| 3 | 0x447534 | 0x44753c | 2 | 2 |
| 4 | 0x447560 | 0x447564 | 1 | 0 |
| 5 | 0x447540 | 0x44754c | 1 | 2 |
| 6 | 0x447550 | 0x447554 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x447520\n0x447527"]
    BB1["Block 1\n0x447528\n0x447533"]
    BB2["Block 2\n0x447534\n0x44753f"]
    BB3["Block 3\n0x447540\n0x44754f"]
    BB4["Block 4\n0x447550\n0x447557"]
    BB5["Block 5\n0x447558\n0x44755f"]
    BB6["Block 6\n0x447560\n0x447567"]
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
| 0 | 0x447520 | 0x447527 | 2 |
| 1 | 0x447528 | 0x447533 | 3 |
| 2 | 0x447534 | 0x44753f | 3 |
| 3 | 0x447540 | 0x44754f | 4 |
| 4 | 0x447550 | 0x447557 | 2 |
| 5 | 0x447558 | 0x44755f | 2 |
| 6 | 0x447560 | 0x447567 | 2 |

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
| parameter | Mapping | HIDMapping |
| parameter | this | CHIDJoystick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e418` | — | — | INDIRECTION | No | Yes |
| `0x8a6260` | — | — | DATA | No | Yes |
| `0x9250f8` | — | — | DATA | No | Yes |
| `0x9251b8` | — | — | DATA | No | Yes |
| `0x925278` | — | — | DATA | No | Yes |
| `0x925338` | — | — | DATA | No | Yes |
| `0x9253f8` | — | — | DATA | No | Yes |
| `0x9254b8` | — | — | DATA | No | Yes |
| `0x925578` | — | — | DATA | No | Yes |
| `0x925638` | — | — | DATA | No | Yes |
| `0x9256f8` | — | — | DATA | No | Yes |
| `0x9257b8` | — | — | DATA | No | Yes |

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
