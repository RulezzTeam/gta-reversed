# Function: `Update`

> **Qualified Name:** `CWidgetButtonSkipCutscene::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475248` |
| **Signature** | `void Update(CWidgetButtonSkipCutscene * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonSkipCutscene` |
| **Class** | `CWidgetButtonSkipCutscene` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x475248` .. `0x475283` |

## Function Metadata

**Comment:**

WidgetButtonSkipCutscene.cpp:16
DWARF DIE: 332d68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CWidgetButtonSkipCutscene * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475248
 * Qualified namespace: CWidgetButtonSkipCutscene
 * Class / struct (namespace): CWidgetButtonSkipCutscene
 * Signature: void Update(CWidgetButtonSkipCutscene * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: Update @ 0x3226b0 | CWidgetButton
 * TYPE: HIDInputType | HIDInputType
 * TYPE: uint | uint
 * TYPE: CWidgetButtonSkipCutscene * | CWidgetButtonSkipCutscene
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSkipCutscene.cpp:16
   DWARF DIE: 332d68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CWidgetButtonSkipCutscene * this) */

void __thiscall CWidgetButtonSkipCutscene::Update(CWidgetButtonSkipCutscene *this)

{
  uint uVar1;
  uint uVar2;
  HIDInputType HVar3;
  
  HVar3 = CHID::GetInputType();
  uVar2 = (this->super_CWidgetButton).super_CWidget.m_nFlags;
  uVar1 = uVar2 & 0xfffff7ff;
  if (HVar3 != HID_INPUT_TYPE_KEYBOARD) {
    uVar1 = uVar2 | 0x800;
  }
  (this->super_CWidgetButton).super_CWidget.m_nFlags = uVar1;
  CWidgetButton::Update(&this->super_CWidgetButton);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475258` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x47525c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x47525c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47525c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47525c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 6 | `0x475268` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise OR |
| 7 | `0x47526c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 8 | `0x475270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x475270` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x475270` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 11 | `0x475270` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 12 | `0x475274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 13 | `0x475274` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x475274` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x475274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x475280` | **CALL** | `` | `(ram, 0x3226b0, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 17 | `0x475280` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x475280` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar3 | (register, 0x4000, 4) | ? | — | 18 | 27 | 9 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 42 | 59 | 17 |
| uVar1 | (unique, 0x10000067, 4) | ? | — | 59 | 117 | 58 |
| uVar1 | (unique, 0x1000006b, 4) | ? | — | 59 | 118 | 59 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 20 | 35 | 15 |
| this | (register, 0x4000, 8) | ? | — | 107 | 119 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSkipCutscene * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x475270 | STORE@0x475274 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475248 | — |
| block_1 | BlockNode | B1 | 0x475270 | — |
| block_2 | BlockNode | B2 | 0x475270 | — |
| stmt_0 | StmtNode | call | 0x475258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x47525c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47525c | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47525c | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47525c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x8c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x475260 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x475268 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x47526c | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x475270 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x475270 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x475270 | 10 |
| expr_21 | ExprNode | (unique, 0x10000067, 4) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x475270 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x59b00, 4) | — | — |
| stmt_24 | StmtNode | store | 0x475274 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x475274 | 13 |
| expr_27 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x475274 | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x475274 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x8c, 8) | — | — |
| stmt_32 | StmtNode | call | 0x475280 | 16 |
| expr_33 | ExprNode | None (ram, 0x3226b0, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_34 | StmtNode | return | 0x475280 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x475280 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475258 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x47525c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x47525c | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47525c | (unique, 0x10000037, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 4 | 0x47525c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x8c, 8) | inferred |
| 5 | 0x475260 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 6 | 0x475268 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 7 | 0x47526c | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffff7ff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffff7ff, 4) | inferred |
| 8 | 0x475270 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x475270 | (unique, 0x3b200, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4) | inferred |
| 10 | 0x475270 | (unique, 0x10000067, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000067, 4) | (unique, 0x24300, 4) | inferred |
| 11 | 0x475270 | (unique, 0x1000006b, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x1000006b, 4) | (unique, 0x59b00, 4) | inferred |
| 12 | 0x475274 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 13 | 0x475274 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x475274 | (unique, 0x10000047, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 15 | 0x475274 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x8c, 8) | inferred |
| 16 | 0x475280 | (ram, 0x3226b0, 8)((unique, 0x1000006f, 8)) |  | (ram, 0x3226b0, 8), (unique, 0x1000006f, 8) | inferred |
| 17 | 0x475280 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x475280 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x475248\n0x475270"]
    BB1["Block 1\n0x475270\n0x475270"]
    BB2["Block 2\n0x475270\n0x475280"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475248 | 0x475270 | 0 | 2 |
| 1 | 0x475270 | 0x475270 | 1 | 1 |
| 2 | 0x475270 | 0x475280 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475248\n0x475283"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475248 | 0x475283 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSkipCutscene * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3226b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    GetInputType_callee["GetInputType"]
    Update -->|"call"| GetInputType_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x475258` | No | Yes | GetInputType |
| `Update` | `CWidgetButton` | `0x3226b0` | `0x475280` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f698` | — | — | INDIRECTION | No | Yes |
| `0x8aaf10` | — | — | DATA | No | Yes |
| `0x927b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSkipCutscene::Update | CWidgetButtonSkipCutscene | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSkipCutscene`

```mermaid
classDiagram
    class CWidgetButtonSkipCutscene {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSkipCutscene()
        CWidgetButtonSkipCutscene()
        virtual Update()
        virtual ~CWidgetButtonSkipCutscene()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9279f8`
