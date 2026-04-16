# Function: `CWidgetRegionArcadeStick`

> **Qualified Name:** `CWidgetRegionArcadeStick::CWidgetRegionArcadeStick`

| Property | Value |
| -------- | ----- |
| **Address** | `0x480298` |
| **Signature** | `void CWidgetRegionArcadeStick(CWidgetRegionArcadeStick * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x480298` .. `0x4802cf` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.cpp:18
DWARF DIE: 3badae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionArcadeStick(CWidgetRegionArcadeStick * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x480298
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: void CWidgetRegionArcadeStick(CWidgetRegionArcadeStick * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.cpp:18
   DWARF DIE: 3badae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionArcadeStick(CWidgetRegionArcadeStick * this, char *
   pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping) */

void __thiscall
CWidgetRegionArcadeStick::CWidgetRegionArcadeStick
          (CWidgetRegionArcadeStick *this,char *pszSprite,WidgetPosition *WidgetPos,int nExtraFlags,
          HIDMapping Mapping)

{
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,nExtraFlags,Mapping);
  *(undefined8 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0x100000001;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidget_00929958;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4802a8` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4802a8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4802b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x100000001, 8)` | Store value to memory address |
| 3 | `0x4802b8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4802b8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4802b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000029, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4802b8` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x4802c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8)` | Store value to memory address |
| 8 | `0x4802c0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x929958, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4802c0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4802c0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4802c0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4802c0` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x4802cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 72 | 80 | 8 |
| pszSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| nExtraFlags | (register, 0x4018, 4) | ? | — | 18 | 18 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 18 | 18 | 0 |
| Mapping | (register, 0x4020, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionArcadeStick * | 1 |
| pszSprite | char * | 1 |
| nExtraFlags | int | 1 |
| WidgetPos | WidgetPosition * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x480298 | — |
| stmt_0 | StmtNode | call | 0x4802a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4802a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4802b8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x100000001, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4802b8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4802b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4802b8 | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000029, 8), (const, 0xa4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4802b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x4802c0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4802c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x929958, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4802c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4802c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4802c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4802c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | return | 0x4802cc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4802a8 | (ram, 0x326ac0, 8)((unique, 0x10000051, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x10000051, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4802a8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4802b8 | *((unique, 0x10000059, 8)) = (const, 0x100000001, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (const, 0x100000001, 8) | exact |
| 3 | 0x4802b8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4802b8 | (unique, 0x10000029, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4802b8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000029, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000029, 8), (const, 0xa4, 8) | inferred |
| 6 | 0x4802b8 | (unique, 0x10000059, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000059, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x4802c0 | *((unique, 0x10000049, 8)) = (unique, 0x10000061, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000061, 8) | exact |
| 8 | 0x4802c0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x929958, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x929958, 8) | inferred |
| 9 | 0x4802c0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4802c0 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4802c0 | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4802c0 | (unique, 0x10000061, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x4802cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480298\n0x4802cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x480298 | 0x4802cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x480298\n0x4802cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x480298 | 0x4802cf | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionArcadeStick * |
| parameter | pszSprite | char * |
| parameter | nExtraFlags | int |
| parameter | WidgetPos | WidgetPosition * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionArcadeStick["CWidgetRegionArcadeStick"]
    CWidgetRegionArcadeStick_caller["CWidgetRegionArcadeStick"]
    CWidgetRegionArcadeStick_caller --> CWidgetRegionArcadeStick
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionArcadeStick -->|"call"| CWidgetRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionArcadeStick` | `CWidgetRegionArcadeStick` | `0x31f980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x4802a8` | No | Yes | CWidgetRegion |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d70` | — | — | DATA | No | Yes |
| `0x31f98c` | CWidgetRegionArcadeStick::CWidgetRegionArcadeStick | CWidgetRegionArcadeStick | COMPUTED_CALL | Yes | Yes |
| `0x86fc88` | — | — | INDIRECTION | No | Yes |
| `0x8ac8f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionArcadeStick::CWidgetRegionArcadeStick | CWidgetRegionArcadeStick | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
