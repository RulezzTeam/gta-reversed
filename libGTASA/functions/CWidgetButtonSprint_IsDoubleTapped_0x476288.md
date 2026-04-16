# Function: `IsDoubleTapped`

> **Qualified Name:** `CWidgetButtonSprint::IsDoubleTapped`

| Property | Value |
| -------- | ----- |
| **Address** | `0x476288` |
| **Signature** | `bool IsDoubleTapped(CWidgetButtonSprint * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetButtonSprint` |
| **Class** | `CWidgetButtonSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x476288` .. `0x4762c3` |

## Function Metadata

**Comment:**

WidgetButtonSprint.cpp:39
DWARF DIE: 359aeb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsDoubleTapped(CWidgetButtonSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x476288
 * Qualified namespace: CWidgetButtonSprint
 * Class / struct (namespace): CWidgetButtonSprint
 * Signature: bool IsDoubleTapped(CWidgetButtonSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: IsDoubleTapped @ 0x326740 | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetButtonSprint * | CWidgetButtonSprint
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonSprint.cpp:39
   DWARF DIE: 359aeb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsDoubleTapped(CWidgetButtonSprint * this) */

bool __thiscall CWidgetButtonSprint::IsDoubleTapped(CWidgetButtonSprint *this)

{
  bool bVar1;
  
  bVar1 = CHID::Implements(HID_MAPPING_JUMP);
  if (bVar1) {
    bVar1 = CHID::IsReleased(HID_MAPPING_JUMP);
    return bVar1;
  }
  bVar1 = CWidget::IsDoubleTapped((CWidget *)this);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47629c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3, 4)` | Direct function call |
| 1 | `0x4762a0` | **CBRANCH** | `` | `(ram, 0x4762b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4762b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x3, 4)` | Direct function call |
| 3 | `0x4762b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4762b0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 5 | `0x4762c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326740, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 6 | `0x4762c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 7 | `0x4762c0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 8 | `0x4762c0` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 21 | 26 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 51 | 75 | 24 |
| bVar1 | (register, 0x4000, 1) | ? | — | 39 | 74 | 35 |
| this | (register, 0x4000, 8) | ? | — | 103 | 103 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonSprint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x476288 | — |
| block_1 | BlockNode | B1 | 0x4762b4 | — |
| block_2 | BlockNode | B2 | 0x4762a4 | — |
| stmt_0 | StmtNode | call | 0x47629c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4762a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4762b4, 1), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4762b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4762b0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4762b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4762c0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x326740, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4762c0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4762c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4762c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47629c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3, 4) | inferred |
| 1 | 0x4762a0 | if ((register, 0x4000, 1)) goto (ram, 0x4762b4, 1) |  | (ram, 0x4762b4, 1), (register, 0x4000, 1) | inferred |
| 2 | 0x4762b0 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x3, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x3, 4) | inferred |
| 3 | 0x4762b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4762b0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 5 | 0x4762c0 | (register, 0x4000, 1) = (ram, 0x326740, 8)((unique, 0x1000001c, 8)) | (register, 0x4000, 1) | (ram, 0x326740, 8), (unique, 0x1000001c, 8) | inferred |
| 6 | 0x4762c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 7 | 0x4762c0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x4762c0 | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x476288\n0x4762a0"]
    BB1["Block 1\n0x4762b4\n0x4762c0"]
    BB2["Block 2\n0x4762a4\n0x4762b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x476288 | 0x4762a0 | 0 | 2 |
| 1 | 0x4762b4 | 0x4762c0 | 1 | 0 |
| 2 | 0x4762a4 | 0x4762b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x476288\n0x4762a3"]
    BB1["Block 1\n0x4762a4\n0x4762b3"]
    BB2["Block 2\n0x4762b4\n0x4762c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x476288 | 0x4762a3 | 7 |
| 1 | 0x4762a4 | 0x4762b3 | 4 |
| 2 | 0x4762b4 | 0x4762c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsDoubleTapped["IsDoubleTapped"]
    Implements_callee["Implements"]
    IsDoubleTapped -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    IsDoubleTapped -->|"call"| IsReleased_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    IsDoubleTapped -->|"call"| IsDoubleTapped_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x47629c` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x4762b0` | No | Yes | IsReleased |
| `IsDoubleTapped` | `CWidget` | `0x326740` | `0x4762c0` | No | Yes | IsDoubleTapped |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f7f0` | — | — | INDIRECTION | No | Yes |
| `0x8ab448` | — | — | DATA | No | Yes |
| `0x9284c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonSprint::IsDoubleTapped | CWidgetButtonSprint | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonSprint`

```mermaid
classDiagram
    class CWidgetButtonSprint {
        CWidgetButton super_CWidgetButton
        CWidgetButtonSprint()
        CWidgetButtonSprint()
        virtual Update()
        virtual IsDoubleTapped()
        virtual DrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928460`
