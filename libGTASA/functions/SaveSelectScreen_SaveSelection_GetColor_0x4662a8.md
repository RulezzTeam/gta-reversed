# Function: `GetColor`

> **Qualified Name:** `SaveSelectScreen::SaveSelection::GetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4662a8` |
| **Signature** | `CRGBA GetColor(SaveSelection * this)` |
| **Return Type** | `/DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1 ` |
| **Namespace** | `SaveSelectScreen::SaveSelection` |
| **Class** | `SaveSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4662a8` .. `0x4662f7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3350
DWARF DIE: 2ddc41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CRGBA GetColor(SaveSelection * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4662a8
 * Qualified namespace: SaveSelectScreen::SaveSelection
 * Class / struct (namespace): SaveSelection
 * Signature: CRGBA GetColor(SaveSelection * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * TYPE: /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
 | /DWARF/bacolor.h/RwRGBA
pack()
Structure RwRGBA {
   0   RwRGBA_Base   4   super_RwRGBA_Base   ""
}
Length: 4 Alignment: 1
 * TYPE: SaveSelection * | SaveSelection
 * TYPE: CRGBA * | CRGBA
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* MobileMenu.cpp:3350
   DWARF DIE: 2ddc41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CRGBA GetColor(SaveSelection * this) */

CRGBA __thiscall SaveSelectScreen::SaveSelection::GetColor(SaveSelection *this)

{
  RwRGBA extraout_w0;
  UInt8 blue;
  CRGBA *in_x8;
  
                    /* Begin: inline bool IsCloudSlot(int slotNum) */
  if ((this->autosave != false) || (((this->slotNum | 1U) == 7 && (UseCloudSaves)))) {
    blue = 0x80;
  }
  else {
    blue = 0xff;
  }
  CRGBA::CRGBA(in_x8,0xff,0xff,blue,0xff);
  return (RwRGBA)(RwRGBA)extraout_w0.super_RwRGBA_Base.field_0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4662a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4662a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4662ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x4662ac` | **CBRANCH** | `` | `(ram, 0x4662d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4662b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x4662b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4662b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 7 | `0x4662b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 8 | `0x4662bc` | **CBRANCH** | `` | `(ram, 0x4662e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4662cc` | **CBRANCH** | `` | `(ram, 0x4662e0, 1), (ram, 0x95ddf8, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4662d8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 11 | `0x4662dc` | **BRANCH** | `` | `(ram, 0x4662ec, 1)` | Unconditional jump to target address |
| 12 | `0x4662e8` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 13 | `0x4662ec` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4662f4` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const, ...` | Direct function call |
| 15 | `0x4662f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x4662f4` | **COPY** | `(unique, 0x10000023, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 17 | `0x4662f4` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4662f4` | **INDIRECT** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4662f4` | **COPY** | `(ram, 0x95ddf8, 1)` | `(ram, 0x95ddf8, 1)` | Direct copy/assignment of a value |
| 20 | `0x4662f4` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 21 | `0x4662f4` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 141 | 151 | 10 |
| this | (register, 0x4000, 8) | ? | — | 149 | 150 | 1 |
| in_x8 | (register, 0x4040, 8) | ? | — | 42 | 42 | 0 |
| blue | (register, 0x4018, 1) | ? | — | 42 | 146 | 104 |
| blue | (register, 0x4018, 1) | ? | — | 144 | 146 | 2 |
| blue | (register, 0x4018, 1) | ? | — | 145 | 146 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SaveSelection * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | /DWARF/bacolor.h/RwRGBA pack() Structure RwRGBA {    0   RwRGBA_Base   4   super_RwRGBA_Base   "" } Length: 4 Alignment: 1  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| blue | (register, 0x4018, 1) | 0x4662ec | CALL@0x4662f4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4662a8 | — |
| block_1 | BlockNode | B1 | 0x4662b0 | — |
| block_2 | BlockNode | B2 | 0x4662c0 | — |
| block_3 | BlockNode | B3 | 0x4662e0 | — |
| block_4 | BlockNode | B4 | 0x4662d0 | — |
| block_5 | BlockNode | B5 | 0x4662ec | — |
| stmt_0 | StmtNode | load | 0x4662a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4662a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4662ac | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4662ac | 3 |
| expr_7 | ExprNode | None (ram, 0x4662d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4662b0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4662b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4662b4 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4662b8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x7, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4662bc | 8 |
| expr_17 | ExprNode | None (ram, 0x4662e0, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x4662cc | 9 |
| expr_19 | ExprNode | None (ram, 0x4662e0, 1), (ram, 0x95ddf8, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4662d8 | 10 |
| expr_21 | ExprNode | (register, 0x4018, 1) (const, 0x80, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x4662dc | 11 |
| expr_23 | ExprNode | None (ram, 0x4662ec, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4662e8 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 1) (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4662ec | 13 |
| expr_27 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4662f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const, 0xf... | — | — |
| stmt_30 | StmtNode | return | 0x4662f4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4662f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000023, 4) (unique, 0x1000001f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4662f4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4662f4 | 18 |
| expr_37 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4662f4 | 19 |
| expr_39 | ExprNode | (ram, 0x95ddf8, 1) (ram, 0x95ddf8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4662f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001f, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4662f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x10000023, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4662a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4662a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x4662ac | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x4662ac | if ((unique, 0x31300, 1)) goto (ram, 0x4662d0, 1) |  | (ram, 0x4662d0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x4662b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x4662b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x4662b4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x4662b8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 8 | 0x4662bc | if ((register, 0x108, 1)) goto (ram, 0x4662e0, 1) |  | (ram, 0x4662e0, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4662cc | if ((ram, 0x95ddf8, 1)) goto (ram, 0x4662e0, 1) |  | (ram, 0x4662e0, 1), (ram, 0x95ddf8, 1) | inferred |
| 10 | 0x4662d8 | (register, 0x4018, 1) = copy((const, 0x80, 1)) | (register, 0x4018, 1) | (const, 0x80, 1) | inferred |
| 11 | 0x4662dc | branch((ram, 0x4662ec, 1)) |  | (ram, 0x4662ec, 1) | inferred |
| 12 | 0x4662e8 | (register, 0x4018, 1) = copy((const, 0xff, 1)) | (register, 0x4018, 1) | (const, 0xff, 1) | inferred |
| 13 | 0x4662ec | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 14 | 0x4662f4 | (ram, 0x327980, 8)((register, 0x4040, 8), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4018, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x4040, 8), (const, 0xff, 1), (const... | inferred |
| 15 | 0x4662f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x4662f4 | (unique, 0x10000023, 4) = copy((unique, 0x1000001f, 4)) | (unique, 0x10000023, 4) | (unique, 0x1000001f, 4) | inferred |
| 17 | 0x4662f4 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x2a, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x4662f4 | (ram, 0x95ddf8, 1) = indirect((ram, 0x95ddf8, 1), (const, 0x2a, 4)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1), (const, 0x2a, 4) | inferred |
| 19 | 0x4662f4 | (ram, 0x95ddf8, 1) = copy((ram, 0x95ddf8, 1)) | (ram, 0x95ddf8, 1) | (ram, 0x95ddf8, 1) | inferred |
| 20 | 0x4662f4 | (unique, 0x1000001f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000001f, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x4662f4 | (register, 0x4000, 4) = cast((unique, 0x10000023, 4)) | (register, 0x4000, 4) | (unique, 0x10000023, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4662a8\n0x4662ac"]
    BB1["Block 1\n0x4662b0\n0x4662bc"]
    BB2["Block 2\n0x4662c0\n0x4662cc"]
    BB3["Block 3\n0x4662e0\n0x4662e8"]
    BB4["Block 4\n0x4662d0\n0x4662dc"]
    BB5["Block 5\n0x4662ec\n0x4662f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4662a8 | 0x4662ac | 0 | 2 |
| 1 | 0x4662b0 | 0x4662bc | 1 | 2 |
| 2 | 0x4662c0 | 0x4662cc | 1 | 2 |
| 3 | 0x4662e0 | 0x4662e8 | 2 | 1 |
| 4 | 0x4662d0 | 0x4662dc | 2 | 1 |
| 5 | 0x4662ec | 0x4662f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4662a8\n0x4662af"]
    BB1["Block 1\n0x4662b0\n0x4662bf"]
    BB2["Block 2\n0x4662c0\n0x4662cf"]
    BB3["Block 3\n0x4662d0\n0x4662df"]
    BB4["Block 4\n0x4662e0\n0x4662eb"]
    BB5["Block 5\n0x4662ec\n0x4662f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4662a8 | 0x4662af | 2 |
| 1 | 0x4662b0 | 0x4662bf | 4 |
| 2 | 0x4662c0 | 0x4662cf | 4 |
| 3 | 0x4662d0 | 0x4662df | 4 |
| 4 | 0x4662e0 | 0x4662eb | 3 |
| 5 | 0x4662ec | 0x4662f7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SaveSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetColor["GetColor"]
    CRGBA_callee["CRGBA"]
    GetColor -->|"call"| CRGBA_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4662f4` | No | Yes | CRGBA |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ee50` | — | — | INDIRECTION | No | Yes |
| `0x8a8e00` | — | — | DATA | No | Yes |
| `0x926968` | — | — | DATA | No | Yes |
| `0x9267a0` | — | — | DATA | No | Yes |
| `0x926690` | — | — | DATA | No | Yes |

## Class Context: `SaveSelection`

```mermaid
classDiagram
    class SaveSelection {
        MenuSelection super_MenuSelection
        int slotNum
        bool autosave
        GetColor()
        GetTitle()
    }
    note "No inheritance relations found"
```

