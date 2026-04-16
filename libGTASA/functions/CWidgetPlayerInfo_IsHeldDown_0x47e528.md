# Function: `IsHeldDown`

> **Qualified Name:** `CWidgetPlayerInfo::IsHeldDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47e528` |
| **Signature** | `bool IsHeldDown(CWidgetPlayerInfo * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CWidgetPlayerInfo` |
| **Class** | `CWidgetPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x47e528` .. `0x47e55b` |

## Function Metadata

**Comment:**

WidgetPlayerInfo.cpp:564
DWARF DIE: 3a460d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsHeldDown(CWidgetPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47e528
 * Qualified namespace: CWidgetPlayerInfo
 * Class / struct (namespace): CWidgetPlayerInfo
 * Signature: bool IsHeldDown(CWidgetPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * TYPE: CWidgetPlayerInfo * | CWidgetPlayerInfo
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* WidgetPlayerInfo.cpp:564
   DWARF DIE: 3a460d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsHeldDown(CWidgetPlayerInfo * this) */

bool __thiscall CWidgetPlayerInfo::IsHeldDown(CWidgetPlayerInfo *this)

{
  CHID::Implements(HID_MAPPING_VITAL_STATS);
  return (this->super_CWidget).m_fHoldEffectPeriod <= (this->super_CWidget).m_fTapHoldTime;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47e53c` | **CALL** | `` | `(ram, 0x321cd0, 8), (const, 0xe, 4)` | Direct function call |
| 1 | `0x47e540` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x47e540` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x47e540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000f, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47e544` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x47e544` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47e544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001f, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x47e54c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 8 | `0x47e558` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x47e558` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47e528 | — |
| stmt_0 | StmtNode | call | 0x47e53c | 0 |
| expr_1 | ExprNode | None (ram, 0x321cd0, 8), (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | load | 0x47e540 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x47e540 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47e540 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000f, 8), (const, 0x50, 8) | — | — |
| stmt_8 | StmtNode | load | 0x47e544 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47e544 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47e544 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001f, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47e54c | 7 |
| expr_15 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | return | 0x47e558 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x47e558 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47e53c | (ram, 0x321cd0, 8)((const, 0xe, 4)) |  | (ram, 0x321cd0, 8), (const, 0xe, 4) | inferred |
| 1 | 0x47e540 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x47e540 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x47e540 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000f, 8), (const, 0x50, 8) | inferred |
| 4 | 0x47e544 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x47e544 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47e544 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001f, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x47e54c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x47e558 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x47e558 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47e528\n0x47e558"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47e528 | 0x47e558 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47e528\n0x47e55b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47e528 | 0x47e55b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsHeldDown["IsHeldDown"]
    Implements_callee["Implements"]
    IsHeldDown -->|"call"| Implements_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x47e53c` | No | Yes | Implements |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fb30` | — | — | INDIRECTION | No | Yes |
| `0x8ac330` | — | — | DATA | No | Yes |
| `0x9292c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetPlayerInfo::IsHeldDown | CWidgetPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CWidgetPlayerInfo`

```mermaid
classDiagram
    class CWidgetPlayerInfo {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPlayerInfo()
        PassesDisplayConditions()
        CWidgetPlayerInfo()
        virtual Update()
        virtual CoordsAreInsideWidget()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929258`
