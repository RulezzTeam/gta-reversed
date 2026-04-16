# Function: `CWidgetButtonTargeting`

> **Qualified Name:** `CWidgetButtonTargeting::CWidgetButtonTargeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4753c0` |
| **Signature** | `void CWidgetButtonTargeting(CWidgetButtonTargeting * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonTargeting` |
| **Class** | `CWidgetButtonTargeting` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4753c0` .. `0x4753fb` |

## Function Metadata

**Comment:**

WidgetButtonTargeting.cpp:13
DWARF DIE: 339b3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonTargeting(CWidgetButtonTargeting * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4753c0
 * Qualified namespace: CWidgetButtonTargeting
 * Class / struct (namespace): CWidgetButtonTargeting
 * Signature: void CWidgetButtonTargeting(CWidgetButtonTargeting * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: CWidgetButtonTargeting * | CWidgetButtonTargeting
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonTargeting.cpp:13
   DWARF DIE: 339b3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonTargeting(CWidgetButtonTargeting * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonTargeting::CWidgetButtonTargeting
          (CWidgetButtonTargeting *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0,HID_MAPPING_ENTER_AND_EXIT_TARGETING
            );
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00927c58;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4753dc` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x4753dc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4753ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x4753ec` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x927c58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4753ec` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4753ec` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4753ec` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4753ec` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x4753f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 68 | 71 | 3 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 22 | 22 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonTargeting * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4753c0 | — |
| stmt_0 | StmtNode | call | 0x4753dc | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x4753dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4753ec | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4753ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x927c58, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4753ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4753ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4753ec | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4753ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x4753f8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4753dc | (ram, 0x31eaa0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x0, 4), (const, 0x24, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x4753dc | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4753ec | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x4753ec | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x927c58, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x927c58, 8) | inferred |
| 4 | 0x4753ec | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4753ec | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4753ec | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4753ec | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x4753f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4753c0\n0x4753f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4753c0 | 0x4753f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4753c0\n0x4753fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4753c0 | 0x4753fb | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonTargeting * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonTargeting["CWidgetButtonTargeting"]
    CWidgetButtonTargeting_caller["CWidgetButtonTargeting"]
    CWidgetButtonTargeting_caller --> CWidgetButtonTargeting
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonTargeting -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonTargeting` | `CWidgetButtonTargeting` | `0x323d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x4753dc` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f78` | — | — | DATA | No | Yes |
| `0x323d9c` | CWidgetButtonTargeting::CWidgetButtonTargeting | CWidgetButtonTargeting | COMPUTED_CALL | Yes | Yes |
| `0x86f6d8` | — | — | INDIRECTION | No | Yes |
| `0x8aaff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonTargeting::CWidgetButtonTargeting | CWidgetButtonTargeting | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonTargeting`

```mermaid
classDiagram
    class CWidgetButtonTargeting {
        CWidgetButton super_CWidgetButton
        CWidgetButtonTargeting()
        CWidgetButtonTargeting()
        virtual Update()
        virtual ~CWidgetButtonTargeting()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927c48`
