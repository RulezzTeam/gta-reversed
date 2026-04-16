# Function: `CWidgetMap`

> **Qualified Name:** `CWidgetMap::CWidgetMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47c1c4` |
| **Signature** | `void CWidgetMap(CWidgetMap * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetMap` |
| **Class** | `CWidgetMap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x47c1c4` .. `0x47c1fb` |

## Function Metadata

**Comment:**

WidgetMap.cpp:14
DWARF DIE: 38dd7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetMap(CWidgetMap * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47c1c4
 * Qualified namespace: CWidgetMap
 * Class / struct (namespace): CWidgetMap
 * Signature: void CWidgetMap(CWidgetMap * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetMap * | CWidgetMap
 * TYPE: char * | char
 */

/* WidgetMap.cpp:14
   DWARF DIE: 38dd7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetMap(CWidgetMap * this, char * pszSprite, WidgetPosition *
   WidgetPos) */

void __thiscall CWidgetMap::CWidgetMap(CWidgetMap *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_00929018;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47c1dc` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47c1dc` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47c1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 3 | `0x47c1ec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x929018, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47c1ec` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47c1ec` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47c1ec` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 7 | `0x47c1f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 65 | 67 | 2 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetMap * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47c1c4 | — |
| stmt_0 | StmtNode | call | 0x47c1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47c1dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x47c1ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47c1ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x929018, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47c1ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47c1ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47c1ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000009, 8) | — | — |
| stmt_14 | StmtNode | return | 0x47c1f8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47c1dc | (ram, 0x31a2f0, 8)((unique, 0x10000021, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47c1dc | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47c1ec | *((unique, 0x10000019, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8) | exact |
| 3 | 0x47c1ec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x929018, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x929018, 8) | inferred |
| 4 | 0x47c1ec | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47c1ec | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47c1ec | (unique, 0x10000029, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000009, 8) | inferred |
| 7 | 0x47c1f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1c4\n0x47c1f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47c1c4 | 0x47c1f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47c1c4\n0x47c1fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47c1c4 | 0x47c1fb | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetMap * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetMap["CWidgetMap"]
    CWidgetMap_caller["CWidgetMap"]
    CWidgetMap_caller --> CWidgetMap
    CWidget_callee["CWidget"]
    CWidgetMap -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetMap` | `CWidgetMap` | `0x31e6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47c1dc` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940400` | — | — | DATA | No | Yes |
| `0x31e6ac` | CWidgetMap::CWidgetMap | CWidgetMap | COMPUTED_CALL | Yes | Yes |
| `0x86fa90` | — | — | INDIRECTION | No | Yes |
| `0x8ac038` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetMap::CWidgetMap | CWidgetMap | WRITE | Yes | Yes |

## Class Context: `CWidgetMap`

```mermaid
classDiagram
    class CWidgetMap {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetMap()
        CWidgetMap()
        virtual IsTouched()
        virtual ~CWidgetMap()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929008`
