# Function: `CRGBA`

> **Qualified Name:** `CRGBA::CRGBA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c5998` |
| **Signature** | `void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CRGBA` |
| **Class** | `CRGBA` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x7c5998` .. `0x7c59ab` |

## Function Metadata

**Comment:**

color.cpp:8
DWARF DIE: 12084f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c5998
 * Qualified namespace: CRGBA
 * Class / struct (namespace): CRGBA
 * Signature: void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CRGBA * | CRGBA
 */

/* color.cpp:8
   DWARF DIE: 12084f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CRGBA(CRGBA * this, UInt8 red, UInt8 green, UInt8 blue, UInt8
   alpha) */

void __thiscall CRGBA::CRGBA(CRGBA *this,UInt8 red,UInt8 green,UInt8 blue,UInt8 alpha)

{
  (this->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red = red;
  (this->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green = green;
  (this->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue = blue;
  (this->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha = alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c5998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x4008, 1)` | Store value to memory address |
| 1 | `0x7c5998` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c5998` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c5998` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c5998` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c5998` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c599c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 7 | `0x7c599c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c599c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7c599c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7c599c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c599c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c59a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 13 | `0x7c59a0` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c59a0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c59a0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c59a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c59a0` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c59a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 19 | `0x7c59a4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c59a4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c59a4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c59a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c59a4` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c59a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x4018, 1) | ? | — | 8 | 8 | 0 |
| this | (register, 0x4000, 8) | ? | — | 42 | 47 | 5 |
| green | (register, 0x4010, 1) | ? | — | 5 | 5 | 0 |
| red | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef UInt8 uchar | 1 |
| blue | typedef UInt8 uchar | 1 |
| this | CRGBA * | 1 |
| green | typedef UInt8 uchar | 1 |
| red | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c5998 | — |
| stmt_0 | StmtNode | store | 0x7c5998 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c5998 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c5998 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c5998 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c5998 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c5998 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x7c599c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c599c | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c599c | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c599c | 9 |
| expr_19 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c599c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c599c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000078, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x7c59a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c59a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c59a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c59a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c59a0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c59a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7c59a4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c59a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c59a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c59a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c59a4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c59a4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | return | 0x7c59a8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c5998 | *((unique, 0x100000a8, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (register, 0x4008, 1) | exact |
| 1 | 0x7c5998 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c5998 | (unique, 0x10000038, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c5998 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c5998 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c5998 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 4)) | (unique, 0x100000c8, 8) | (unique, 0x10000070, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7c599c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 7 | 0x7c599c | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c599c | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7c599c | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7c599c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7c599c | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 4)) | (unique, 0x100000d0, 8) | (unique, 0x10000078, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7c59a0 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 13 | 0x7c59a0 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7c59a0 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c59a0 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7c59a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8) | inferred |
| 17 | 0x7c59a0 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 4)) | (unique, 0x100000d8, 8) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7c59a4 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 19 | 0x7c59a4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7c59a4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7c59a4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c59a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0x3, 8) | inferred |
| 23 | 0x7c59a4 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 4)) | (unique, 0x100000e0, 8) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 24 | 0x7c59a8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5998\n0x7c59a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c5998 | 0x7c59a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c5998\n0x7c59ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c5998 | 0x7c59ab | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef UInt8 uchar |
| parameter | blue | typedef UInt8 uchar |
| parameter | this | CRGBA * |
| parameter | green | typedef UInt8 uchar |
| parameter | red | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CRGBA["CRGBA"]
    CRGBA_caller["CRGBA"]
    CRGBA_caller --> CRGBA
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d70` | — | — | DATA | No | Yes |
| `0x32798c` | CRGBA::CRGBA | CRGBA | COMPUTED_CALL | Yes | Yes |
| `0x8860f8` | — | — | INDIRECTION | No | Yes |
| `0x9091c0` | — | — | DATA | No | Yes |

## Class Context: `CRGBA`

```mermaid
classDiagram
    class CRGBA {
        RwRGBA super_RwRGBA
        CRGBA()
        CRGBA()
    }
    note "No inheritance relations found"
```

