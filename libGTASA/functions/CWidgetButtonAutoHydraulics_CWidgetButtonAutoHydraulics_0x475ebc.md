# Function: `CWidgetButtonAutoHydraulics`

> **Qualified Name:** `CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475ebc` |
| **Signature** | `void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAutoHydraulics` |
| **Class** | `CWidgetButtonAutoHydraulics` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x475ebc` .. `0x475efb` |

## Function Metadata

**Comment:**

WidgetButtonAutoHydraulics.cpp:15
DWARF DIE: 3503f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475ebc
 * Qualified namespace: CWidgetButtonAutoHydraulics
 * Class / struct (namespace): CWidgetButtonAutoHydraulics
 * Signature: void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonAutoHydraulics * | CWidgetButtonAutoHydraulics
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WARNING: Struct "CWidgetButtonAutoHydraulics": ignoring overlapping field "m_bIsPlayerOnAMission"
    */
/* WidgetButtonAutoHydraulics.cpp:15
   DWARF DIE: 3503f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonAutoHydraulics(CWidgetButtonAutoHydraulics * this,
   char * pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics
          (CWidgetButtonAutoHydraulics *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0xc00,HID_MAPPING_AUTO_HYDRAULICS);
  (this->super_CWidgetButton).field_0xc4 = 0;
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00928220;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475ed8` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000041, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x475ed8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x475ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x475ee4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x475ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x475eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8)` | Store value to memory address |
| 6 | `0x475eec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x928220, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x475eec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x475eec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x475eec` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x475eec` | **CAST** | `(unique, 0x10000049, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 11 | `0x475ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pszSprite | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 74 | 80 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonAutoHydraulics * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475ebc | — |
| stmt_0 | StmtNode | call | 0x475ed8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000041, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x475ed8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x475ee4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x475ee4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x475ee4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0xc4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x475eec | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x475eec | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x928220, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x475eec | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x475eec | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x475eec | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x475eec | 10 |
| expr_21 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000009, 8) | — | — |
| stmt_22 | StmtNode | return | 0x475ef8 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475ed8 | (ram, 0x31eaa0, 8)((unique, 0x10000041, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0xc00, 4), (const, 0x20, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000041, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x475ed8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x475ee4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x475ee4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x475ee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0xc4, 8) | inferred |
| 5 | 0x475eec | *((unique, 0x10000039, 8)) = (unique, 0x10000049, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x10000049, 8) | exact |
| 6 | 0x475eec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x928220, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x928220, 8) | inferred |
| 7 | 0x475eec | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x475eec | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 9 | 0x475eec | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 10 | 0x475eec | (unique, 0x10000049, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000009, 8) | inferred |
| 11 | 0x475ef8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ebc\n0x475ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475ebc | 0x475ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ebc\n0x475efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475ebc | 0x475efb | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonAutoHydraulics * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAutoHydraulics["CWidgetButtonAutoHydraulics"]
    CWidgetButtonAutoHydraulics_caller["CWidgetButtonAutoHydraulics"]
    CWidgetButtonAutoHydraulics_caller --> CWidgetButtonAutoHydraulics
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonAutoHydraulics -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonAutoHydraulics` | `CWidgetButtonAutoHydraulics` | `0x31a650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x475ed8` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3d8` | — | — | DATA | No | Yes |
| `0x31a65c` | CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | COMPUTED_CALL | Yes | Yes |
| `0x86f7a0` | — | — | INDIRECTION | No | Yes |
| `0x8ab308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAutoHydraulics::CWidgetButtonAutoHydraulics | CWidgetButtonAutoHydraulics | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAutoHydraulics`

```mermaid
classDiagram
    class CWidgetButtonAutoHydraulics {
        CWidgetButton super_CWidgetButton
        Bool8 m_bIsPlayerOnAMission
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonAutoHydraulics()
        CWidgetButtonAutoHydraulics()
        virtual Update()
        virtual ~CWidgetButtonAutoHydraulics()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928210`
