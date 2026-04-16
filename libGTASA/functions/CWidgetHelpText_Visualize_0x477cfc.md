# Function: `Visualize`

> **Qualified Name:** `CWidgetHelpText::Visualize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x477cfc` |
| **Signature** | `void Visualize(CWidgetHelpText * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetHelpText` |
| **Class** | `CWidgetHelpText` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x477cfc` .. `0x477d6f` |

## Function Metadata

**Comment:**

WidgetHelpText.cpp:573
DWARF DIE: 371637
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Visualize(CWidgetHelpText * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x477cfc
 * Qualified namespace: CWidgetHelpText
 * Class / struct (namespace): CWidgetHelpText
 * Signature: void Visualize(CWidgetHelpText * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: CWidgetHelpText * | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* WidgetHelpText.cpp:573
   DWARF DIE: 371637
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Visualize(CWidgetHelpText * this) */

void __thiscall CWidgetHelpText::Visualize(CWidgetHelpText *this)

{
  CRGBA aCStack_30 [2];
  CRGBA aCStack_28 [2];
  
  CRGBA::CRGBA(aCStack_28,0xff,0xff,0xff,0xff);
  CSprite2d::DrawRect(&(this->super_CWidget).m_RectScreen,aCStack_28);
  CRGBA::CRGBA(aCStack_30,0x80,0x80,0x80,0xff);
  CSprite2d::DrawRect(&this->m_RectClient,aCStack_30);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x477cfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x477cfc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x477d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x477d24` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x477d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000044, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x477d28` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 6 | `0x477d2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x477d34` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x477d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x477d50` | **CALL** | `` | `(ram, 0x327980, 8), (register, 0x8, 8), (const, 0x80, 1), (const, 0x8...` | Direct function call |
| 10 | `0x477d5c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 11 | `0x477d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 183 | 186 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetHelpText * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x477cfc | — |
| stmt_0 | StmtNode | assignment | 0x477cfc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x477cfc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x477d10 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x477d24 | 3 |
| expr_7 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x477d24 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000044, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | call | 0x477d28 | 5 |
| expr_11 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_12 | StmtNode | assignment | 0x477d2c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x477d34 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x477d4c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_18 | StmtNode | call | 0x477d50 | 9 |
| expr_19 | ExprNode | None (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x80, 1), (const, 0x80, ... | — | — |
| stmt_20 | StmtNode | call | 0x477d5c | 10 |
| expr_21 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x477d6c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x477cfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x477cfc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 2 | 0x477d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 3 | 0x477d24 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x477d24 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000044, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x477d28 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 6 | 0x477d2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 7 | 0x477d34 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x477d4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 9 | 0x477d50 | (ram, 0x327980, 8)((register, 0x8, 8), (const, 0x80, 1), (const, 0x80, 1), (const, 0x80, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (register, 0x8, 8), (const, 0x80, 1), (const, 0... | inferred |
| 10 | 0x477d5c | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 11 | 0x477d6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x477cfc\n0x477d6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x477cfc | 0x477d6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x477cfc\n0x477d6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x477cfc | 0x477d6f | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetHelpText * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Visualize["Visualize"]
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    Visualize -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    Visualize -->|"call"| DrawRect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477d28` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x477d34` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x477d50` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x477d5c` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f8d0` | — | — | INDIRECTION | No | Yes |
| `0x8ab808` | — | — | DATA | No | Yes |
| `0x928a20` | — | — | DATA | No | Yes |

## Class Context: `CWidgetHelpText`

```mermaid
classDiagram
    class CWidgetHelpText {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ConditionSatisfied()
        GetNumQueuedMessages()
        IsStringQueued()
        ClearQueue()
        Process()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928900`
