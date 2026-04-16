# Function: `ForceStopRecording`

> **Qualified Name:** `CWidgetReplay::ForceStopRecording`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487300` |
| **Signature** | `void ForceStopRecording(CWidgetReplay * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetReplay` |
| **Class** | `CWidgetReplay` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x487300` .. `0x48733f` |

## Function Metadata

**Comment:**

WidgetReplay.cpp:51
DWARF DIE: 41ac9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ForceStopRecording(CWidgetReplay * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x487300
 * Qualified namespace: CWidgetReplay
 * Class / struct (namespace): CWidgetReplay
 * Signature: void ForceStopRecording(CWidgetReplay * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTexture @ 0x31c210 | CWidget
 * TYPE: CWidgetReplay * | CWidgetReplay
 */

/* WidgetReplay.cpp:51
   DWARF DIE: 41ac9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ForceStopRecording(CWidgetReplay * this) */

void __thiscall CWidgetReplay::ForceStopRecording(CWidgetReplay *this)

{
  CWidget::SetTexture(&this->super_CWidget,&(this->super_CWidget).m_Sprite,"circle",true);
                    /* Begin: inline void StopScreenRecording(void) */
  isRecording = false;
  this->screenRecordingTouched = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x487314` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x487314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x487320` | **CALL** | `` | `(ram, 0x31c210, 8), (unique, 0x10000031, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 3 | `0x487320` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x487320` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x83d9c6, 8)` | Direct copy/assignment of a value |
| 5 | `0x487320` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x48732c` | **COPY** | `(ram, 0x9ea200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x487330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x487330` | **INDIRECT** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x487330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48733c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x48733c` | **COPY** | `(ram, 0x9ea200, 1)` | `(ram, 0x9ea200, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 79 | 83 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetReplay * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x487300 | — |
| stmt_0 | StmtNode | assignment | 0x487314 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x487314 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x487320 | 2 |
| expr_5 | ExprNode | None (ram, 0x31c210, 8), (unique, 0x10000031, 8), (unique, 0x23700, 8), (uniq... | — | — |
| stmt_6 | StmtNode | assignment | 0x487320 | 3 |
| expr_7 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x487320 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x83d9c6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x487320 | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48732c | 6 |
| expr_13 | ExprNode | (ram, 0x9ea200, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | store | 0x487330 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x487330 | 8 |
| expr_17 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x487330 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb3, 8) | — | — |
| stmt_20 | StmtNode | return | 0x48733c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48733c | 11 |
| expr_23 | ExprNode | (ram, 0x9ea200, 1) (ram, 0x9ea200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x487314 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x487314 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 2 | 0x487320 | (ram, 0x31c210, 8)((unique, 0x10000031, 8), (unique, 0x23700, 8), (unique, 0x10000009, 8), (const, 0x1, 1)) |  | (ram, 0x31c210, 8), (unique, 0x10000031, 8), (unique, 0x23700, 8), ... | inferred |
| 3 | 0x487320 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x22, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x22, 4) | inferred |
| 4 | 0x487320 | (unique, 0x10000009, 8) = copy((const, 0x83d9c6, 8)) | (unique, 0x10000009, 8) | (const, 0x83d9c6, 8) | inferred |
| 5 | 0x487320 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x48732c | (ram, 0x9ea200, 1) = copy((const, 0x0, 1)) | (ram, 0x9ea200, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x487330 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x487330 | (ram, 0x9ea200, 1) = indirect((ram, 0x9ea200, 1), (const, 0x2d, 4)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1), (const, 0x2d, 4) | inferred |
| 9 | 0x487330 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb3, 8) | inferred |
| 10 | 0x48733c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x48733c | (ram, 0x9ea200, 1) = copy((ram, 0x9ea200, 1)) | (ram, 0x9ea200, 1) | (ram, 0x9ea200, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487300\n0x48733c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487300 | 0x48733c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x487300\n0x48733f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x487300 | 0x48733f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetReplay * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c210, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceStopRecording["ForceStopRecording"]
    SetTexture_callee["SetTexture"]
    ForceStopRecording -->|"call"| SetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTexture` | `CWidget` | `0x31c210` | `0x487320` | No | Yes | SetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8700e0` | — | — | INDIRECTION | No | Yes |
| `0x8ada98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetReplay::ForceStopRecording | CWidgetReplay | WRITE | Yes | Yes |

## Class Context: `CWidgetReplay`

```mermaid
classDiagram
    class CWidgetReplay {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetReplay()
        CWidgetReplay()
        virtual Update()
        ForceStopRecording()
        virtual OnReleasedTouch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ae18`
