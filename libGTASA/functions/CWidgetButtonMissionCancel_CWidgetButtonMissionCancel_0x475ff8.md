# Function: `CWidgetButtonMissionCancel`

> **Qualified Name:** `CWidgetButtonMissionCancel::CWidgetButtonMissionCancel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475ff8` |
| **Signature** | `void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonMissionCancel` |
| **Class** | `CWidgetButtonMissionCancel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x475ff8` .. `0x476037` |

## Function Metadata

**Comment:**

WidgetButtonMissionCancel.cpp:6
DWARF DIE: 354b9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475ff8
 * Qualified namespace: CWidgetButtonMissionCancel
 * Class / struct (namespace): CWidgetButtonMissionCancel
 * Signature: void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetButtonMissionCancel * | CWidgetButtonMissionCancel
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonMissionCancel.cpp:6
   DWARF DIE: 354b9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char
   * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping) */

void __thiscall
CWidgetButtonMissionCancel::CWidgetButtonMissionCancel
          (CWidgetButtonMissionCancel *this,char *pszSprite,WidgetPosition *WidgetPos,
          HIDMapping Mapping)

{
  CWidgetButton::CWidgetButton(&this->super_CWidgetButton,pszSprite,WidgetPos,1,0x2c00,Mapping);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00928348;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x476018` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x476018` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x476028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x476028` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x928348, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x476028` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x476028` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x476028` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x476028` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x476034` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Mapping | (register, 0x4018, 4) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 72 | 75 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| Mapping | HIDMapping | 1 |
| this | CWidgetButtonMissionCancel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475ff8 | — |
| stmt_0 | StmtNode | call | 0x476018 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x476018 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x476028 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x476028 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x928348, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x476028 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x476028 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x476028 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x476028 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x476034 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x476018 | (ram, 0x31eaa0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x2c00, 4), (register, 0x4018, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x476018 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x476028 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x476028 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x928348, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x928348, 8) | inferred |
| 4 | 0x476028 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x476028 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x476028 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x476028 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x476034 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ff8\n0x476034"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475ff8 | 0x476034 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475ff8\n0x476037"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475ff8 | 0x476037 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | Mapping | HIDMapping |
| parameter | this | CWidgetButtonMissionCancel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonMissionCancel["CWidgetButtonMissionCancel"]
    CWidgetButtonMissionCancel_caller["CWidgetButtonMissionCancel"]
    CWidgetButtonMissionCancel_caller --> CWidgetButtonMissionCancel
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonMissionCancel -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x329580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x476018` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b70` | — | — | DATA | No | Yes |
| `0x32958c` | CWidgetButtonMissionCancel::CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | COMPUTED_CALL | Yes | Yes |
| `0x86f7c0` | — | — | INDIRECTION | No | Yes |
| `0x8ab380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonMissionCancel::CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonMissionCancel`

```mermaid
classDiagram
    class CWidgetButtonMissionCancel {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionCancel()
        CWidgetButtonMissionCancel()
        virtual Update()
        virtual ~CWidgetButtonMissionCancel()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928338`
