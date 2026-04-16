# Function: `Update`

> **Qualified Name:** `CWidgetButtonZoom::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476638` |
| **Signature** | `void Update(CWidgetButtonZoom * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonZoom` |
| **Class** | `CWidgetButtonZoom` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x476638` .. `0x47667b` |

## Function Metadata

**Comment:**

WidgetButtonZoom.cpp:16
DWARF DIE: 369233
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonZoom * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476638
 * Qualified namespace: CWidgetButtonZoom
 * Class / struct (namespace): CWidgetButtonZoom
 * Signature: void Update(CWidgetButtonZoom * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: CWidgetButtonZoom * | CWidgetButtonZoom
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonZoom.cpp:16
   DWARF DIE: 369233
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonZoom * this) */

void __thiscall CWidgetButtonZoom::Update(CWidgetButtonZoom *this)

{
  HIDInputType HVar1;
  
  CWidgetButton::Update(&this->super_CWidgetButton);
  (this->super_CWidgetButton).super_CWidget.m_nFlags =
       (this->super_CWidgetButton).super_CWidget.m_nFlags | 0xc00;
  HVar1 = CHID::GetInputType();
  if (HVar1 == HID_INPUT_TYPE_KEYBOARD) {
    (this->super_CWidgetButton).super_CWidget.m_nFlags =
         (this->super_CWidgetButton).super_CWidget.m_nFlags & 0xfffff3ff;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476648` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 1 | `0x476648` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47664c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x47664c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47664c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47664c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476650` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0xc00, 4)` | Bitwise OR |
| 7 | `0x476654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 8 | `0x476654` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x476654` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x476654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000067, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x476658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 12 | `0x47665c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x476660` | **CBRANCH** | `` | `(ram, 0x476670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x476664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x476664` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x476664` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x476664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x476668` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff3ff, 4)` | Bitwise AND |
| 19 | `0x47666c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 20 | `0x47666c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x47666c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x47666c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x476678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 113 | 133 | 20 |
| HVar1 | (register, 0x4000, 4) | ? | — | 27 | 33 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonZoom * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476638 | — |
| block_1 | BlockNode | B1 | 0x476664 | — |
| block_2 | BlockNode | B2 | 0x476670 | — |
| stmt_0 | StmtNode | call | 0x476648 | 0 |
| expr_1 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x476648 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x47664c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47664c | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47664c | 4 |
| expr_9 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47664c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x8c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476650 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0xc00, 4) | — | — |
| stmt_14 | StmtNode | store | 0x476654 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x476654 | 8 |
| expr_17 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x476654 | 9 |
| expr_19 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x476654 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000067, 8), (const, 0x8c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x476658 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x47665c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x476660 | 13 |
| expr_27 | ExprNode | None (ram, 0x476670, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x476664 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x476664 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x476664 | 16 |
| expr_33 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x476664 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x8c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x476668 | 18 |
| expr_37 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x47666c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x47666c | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x47666c | 21 |
| expr_43 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x47666c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x8c, 8) | — | — |
| stmt_46 | StmtNode | return | 0x476678 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476648 | (ram, 0x3226b0, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x100000b7, 8) | inferred |
| 1 | 0x476648 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47664c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x47664c | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47664c | (unique, 0x10000057, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47664c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x8c, 8) | inferred |
| 6 | 0x476650 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0xc00, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0xc00, 4) | inferred |
| 7 | 0x476654 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 8 | 0x476654 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x476654 | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 10 | 0x476654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000067, 8), (const, 0x8c, 8) | inferred |
| 11 | 0x476658 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 12 | 0x47665c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 13 | 0x476660 | if ((register, 0x108, 1)) goto (ram, 0x476670, 1) |  | (ram, 0x476670, 1), (register, 0x108, 1) | inferred |
| 14 | 0x476664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x476664 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x476664 | (unique, 0x10000077, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 17 | 0x476664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x8c, 8) | inferred |
| 18 | 0x476668 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff3ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff3ff, 4) | inferred |
| 19 | 0x47666c | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 20 | 0x47666c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x47666c | (unique, 0x10000087, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 22 | 0x47666c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x8c, 8) | inferred |
| 23 | 0x476678 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x476638\n0x476660"]
    BB1["Block 1\n0x476664\n0x47666c"]
    BB2["Block 2\n0x476670\n0x476678"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476638 | 0x476660 | 0 | 2 |
| 1 | 0x476664 | 0x47666c | 1 | 1 |
| 2 | 0x476670 | 0x476678 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x476638\n0x476663"]
    BB1["Block 1\n0x476664\n0x47666f"]
    BB2["Block 2\n0x476670\n0x47667b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476638 | 0x476663 | 11 |
| 1 | 0x476664 | 0x47666f | 3 |
| 2 | 0x476670 | 0x47667b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonZoom * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3226b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x476648` | No | Yes | Update |
| `GetInputType` | `CHID` | `0x319b50` | `0x476658` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f858` | — | — | INDIRECTION | No | Yes |
| `0x8ab5d8` | — | — | DATA | No | Yes |
| `0x9288f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonZoom::Update | CWidgetButtonZoom | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonZoom`

```mermaid
classDiagram
    class CWidgetButtonZoom {
        CWidgetButton super_CWidgetButton
        CWidgetButtonZoom()
        CWidgetButtonZoom()
        virtual Update()
        virtual ~CWidgetButtonZoom()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9287d8`
