# Function: `CWidgetButtonBasketballShoot`

> **Qualified Name:** `CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47461c` |
| **Signature** | `void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonBasketballShoot` |
| **Class** | `CWidgetButtonBasketballShoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x47461c` .. `0x474657` |

## Function Metadata

**Comment:**

WidgetButtonBasketballShoot.cpp:13
DWARF DIE: 31e73f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47461c
 * Qualified namespace: CWidgetButtonBasketballShoot
 * Class / struct (namespace): CWidgetButtonBasketballShoot
 * Signature: void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: CWidgetButtonBasketballShoot * | CWidgetButtonBasketballShoot
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonBasketballShoot.cpp:13
   DWARF DIE: 31e73f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonBasketballShoot(CWidgetButtonBasketballShoot * this,
   char * pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot
          (CWidgetButtonBasketballShoot *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,4,HID_MAPPING_BASKETBALL_SHOOT);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00927318;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474638` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x474638` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x474648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x474648` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x927318, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x474648` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x474648` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x474648` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x474648` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x474654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 66 | 69 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| this | CWidgetButtonBasketballShoot * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47461c | — |
| stmt_0 | StmtNode | call | 0x474638 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x474638 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x474648 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x474648 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x927318, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x474648 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x474648 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x474648 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x474648 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x474654 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474638 | (ram, 0x31eaa0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x4, 4), (const, 0x5e, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x474638 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x474648 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x474648 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x927318, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x927318, 8) | inferred |
| 4 | 0x474648 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x474648 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x474648 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x474648 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x474654 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47461c\n0x474654"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47461c | 0x474654 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47461c\n0x474657"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47461c | 0x474657 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | this | CWidgetButtonBasketballShoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonBasketballShoot["CWidgetButtonBasketballShoot"]
    CWidgetButtonBasketballShoot_caller["CWidgetButtonBasketballShoot"]
    CWidgetButtonBasketballShoot_caller --> CWidgetButtonBasketballShoot
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonBasketballShoot -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonBasketballShoot` | `CWidgetButtonBasketballShoot` | `0x31ce80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x474638` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7f0` | — | — | DATA | No | Yes |
| `0x31ce8c` | CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | COMPUTED_CALL | Yes | Yes |
| `0x86f5c0` | — | — | INDIRECTION | No | Yes |
| `0x8aabe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonBasketballShoot::CWidgetButtonBasketballShoot | CWidgetButtonBasketballShoot | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonBasketballShoot`

```mermaid
classDiagram
    class CWidgetButtonBasketballShoot {
        CWidgetButton super_CWidgetButton
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetButtonBasketballShoot()
        CWidgetButtonBasketballShoot()
        virtual Update()
        virtual ~CWidgetButtonBasketballShoot()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927308`
