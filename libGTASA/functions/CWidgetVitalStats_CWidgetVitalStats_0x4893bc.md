# Function: `CWidgetVitalStats`

> **Qualified Name:** `CWidgetVitalStats::CWidgetVitalStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4893bc` |
| **Signature** | `void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetVitalStats` |
| **Class** | `CWidgetVitalStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4893bc` .. `0x4893fb` |

## Function Metadata

**Comment:**

WidgetVitalStats.cpp:20
DWARF DIE: 43661c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4893bc
 * Qualified namespace: CWidgetVitalStats
 * Class / struct (namespace): CWidgetVitalStats
 * Signature: void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetVitalStats * | CWidgetVitalStats
 */

/* WidgetVitalStats.cpp:20
   DWARF DIE: 43661c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetVitalStats(CWidgetVitalStats * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetVitalStats::CWidgetVitalStats
          (CWidgetVitalStats *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,0,HID_MAPPING_UNKNOWN);
  (this->super_CWidget).m_fFadeRate = 2048.0;
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_0092b518;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4893d4` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4893d4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4893e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45000000, 4)` | Store value to memory address |
| 3 | `0x4893e4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4893e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000011, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4893ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 6 | `0x4893ec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92b518, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4893ec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4893ec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4893ec` | **CAST** | `(unique, 0x10000041, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 10 | `0x4893f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 77 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetVitalStats * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4893bc | — |
| stmt_0 | StmtNode | call | 0x4893d4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4893d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4893e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4893e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4893e4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000011, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | store | 0x4893ec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4893ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92b518, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4893ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4893ec | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4893ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000009, 8) | — | — |
| stmt_20 | StmtNode | return | 0x4893f8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4893d4 | (ram, 0x31a2f0, 8)((unique, 0x10000039, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000039, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4893d4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4893e4 | *((unique, 0xc000, 8)) = (const, 0x45000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x45000000, 4) | exact |
| 3 | 0x4893e4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4893e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000011, 8), (const, 0x28, 8) | inferred |
| 5 | 0x4893ec | *((unique, 0x10000031, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x10000041, 8) | exact |
| 6 | 0x4893ec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92b518, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92b518, 8) | inferred |
| 7 | 0x4893ec | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4893ec | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4893ec | (unique, 0x10000041, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000009, 8) | inferred |
| 10 | 0x4893f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4893bc\n0x4893f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4893bc | 0x4893f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4893bc\n0x4893fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4893bc | 0x4893fb | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetVitalStats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetVitalStats["CWidgetVitalStats"]
    CWidgetVitalStats_caller["CWidgetVitalStats"]
    CWidgetVitalStats_caller --> CWidgetVitalStats
    CWidget_callee["CWidget"]
    CWidgetVitalStats -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetVitalStats` | `CWidgetVitalStats` | `0x325270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x4893d4` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9439e8` | — | — | DATA | No | Yes |
| `0x32527c` | CWidgetVitalStats::CWidgetVitalStats | CWidgetVitalStats | COMPUTED_CALL | Yes | Yes |
| `0x870260` | — | — | INDIRECTION | No | Yes |
| `0x8ae088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetVitalStats::CWidgetVitalStats | CWidgetVitalStats | WRITE | Yes | Yes |

## Class Context: `CWidgetVitalStats`

```mermaid
classDiagram
    class CWidgetVitalStats {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetVitalStats()
        CWidgetVitalStats()
        virtual Update()
        virtual Draw()
        virtual ~CWidgetVitalStats()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92b508`
