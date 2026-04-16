# Function: `CWidgetRegion`

> **Qualified Name:** `CWidgetRegion::CWidgetRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47fed4` |
| **Signature** | `void CWidgetRegion(CWidgetRegion * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x47fed4` .. `0x47ff03` |

## Function Metadata

**Comment:**

WidgetRegion.cpp:14
DWARF DIE: 3b83db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegion(CWidgetRegion * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47fed4
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void CWidgetRegion(CWidgetRegion * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidget @ 0x31a2f0 | CWidget
 * TYPE: CWidgetRegion * | CWidgetRegion
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 */

/* WidgetRegion.cpp:14
   DWARF DIE: 3b83db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegion(CWidgetRegion * this, char * pszSprite,
   WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping) */

void __thiscall
CWidgetRegion::CWidgetRegion
          (CWidgetRegion *this,char *pszSprite,WidgetPosition *WidgetPos,int nExtraFlags,
          HIDMapping Mapping)

{
  CWidget::CWidget(&this->super_CWidget,pszSprite,WidgetPos,nExtraFlags,Mapping);
  (this->super_CWidget)._vptr_CWidget = (_func_int **)&PTR__CWidget_00929830;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47fee4` | **CALL** | `` | `(ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x47fee4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x47fef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8)` | Store value to memory address |
| 3 | `0x47fef4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x929830, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x47fef4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47fef4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47fef4` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 7 | `0x47ff00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 67 | 69 | 2 |
| pszSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| nExtraFlags | (register, 0x4018, 4) | ? | — | 18 | 18 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 18 | 18 | 0 |
| Mapping | (register, 0x4020, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegion * | 1 |
| pszSprite | char * | 1 |
| nExtraFlags | int | 1 |
| WidgetPos | WidgetPosition * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47fed4 | — |
| stmt_0 | StmtNode | call | 0x47fee4 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x47fee4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x47fef4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47fef4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x929830, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47fef4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47fef4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47fef4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000009, 8) | — | — |
| stmt_14 | StmtNode | return | 0x47ff00 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47fee4 | (ram, 0x31a2f0, 8)((unique, 0x10000021, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x31a2f0, 8), (unique, 0x10000021, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x47fee4 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x47fef4 | *((unique, 0x10000019, 8)) = (unique, 0x10000029, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (unique, 0x10000029, 8) | exact |
| 3 | 0x47fef4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x929830, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x929830, 8) | inferred |
| 4 | 0x47fef4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x47fef4 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x47fef4 | (unique, 0x10000029, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000009, 8) | inferred |
| 7 | 0x47ff00 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fed4\n0x47ff00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47fed4 | 0x47ff00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47fed4\n0x47ff03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47fed4 | 0x47ff03 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegion * |
| parameter | pszSprite | char * |
| parameter | nExtraFlags | int |
| parameter | WidgetPos | WidgetPosition * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a2f0, 8) |
| global_write | addr: (unique, 0x10000019, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegion["CWidgetRegion"]
    CWidgetRegion_caller["CWidgetRegion"]
    CWidgetRegion_caller --> CWidgetRegion
    CWidgetRegion_caller["CWidgetRegion"]
    CWidgetRegion_caller --> CWidgetRegion
    CWidget_callee["CWidget"]
    CWidgetRegion -->|"call"| CWidget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` |
| `CWidgetRegion` | `CWidgetRegion` | `0x326dd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidget` | `CWidget` | `0x31a2f0` | `0x47fee4` | No | Yes | CWidget |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944610` | — | — | DATA | No | Yes |
| `0x944798` | — | — | DATA | No | Yes |
| `0x326acc` | CWidgetRegion::CWidgetRegion | CWidgetRegion | COMPUTED_CALL | Yes | Yes |
| `0x326ddc` | CWidgetRegion::CWidgetRegion | CWidgetRegion | COMPUTED_CALL | Yes | Yes |
| `0x86fc40` | — | — | INDIRECTION | No | Yes |
| `0x8ac7f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegion::CWidgetRegion | CWidgetRegion | WRITE | Yes | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
