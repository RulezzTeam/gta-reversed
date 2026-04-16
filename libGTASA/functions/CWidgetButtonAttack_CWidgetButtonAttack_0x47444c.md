# Function: `CWidgetButtonAttack`

> **Qualified Name:** `CWidgetButtonAttack::CWidgetButtonAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47444c` |
| **Signature** | `void CWidgetButtonAttack(CWidgetButtonAttack * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonAttack` |
| **Class** | `CWidgetButtonAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x47444c` .. `0x474487` |

## Function Metadata

**Comment:**

WidgetButtonAttack.cpp:17
DWARF DIE: 3163f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetButtonAttack(CWidgetButtonAttack * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47444c
 * Qualified namespace: CWidgetButtonAttack
 * Class / struct (namespace): CWidgetButtonAttack
 * Signature: void CWidgetButtonAttack(CWidgetButtonAttack * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButton @ 0x31eaa0 | CWidgetButton
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonAttack * | CWidgetButtonAttack
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonAttack.cpp:17
   DWARF DIE: 3163f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetButtonAttack(CWidgetButtonAttack * this, char * pszSprite,
   WidgetPosition * WidgetPos) */

void __thiscall
CWidgetButtonAttack::CWidgetButtonAttack
          (CWidgetButtonAttack *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetButton::CWidgetButton
            (&this->super_CWidgetButton,pszSprite,WidgetPos,1,0x100,HID_MAPPING_ATTACK);
  (this->super_CWidgetButton).super_CWidget._vptr_CWidget =
       (_func_int **)&PTR__CWidgetButton_00927070;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474468` | **CALL** | `` | `(ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x474468` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x474478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x474478` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x927070, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x474478` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x474478` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x474478` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x474478` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x474484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |
| this | (register, 0x4000, 8) | ? | — | 66 | 69 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonAttack * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47444c | — |
| stmt_0 | StmtNode | call | 0x474468 | 0 |
| expr_1 | ExprNode | None (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x474468 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x474478 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x474478 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x927070, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x474478 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x474478 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x474478 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x474478 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x474484 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474468 | (ram, 0x31eaa0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 4), (const, 0x100, 4), (const, 0x1, 4)) |  | (ram, 0x31eaa0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x474468 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x474478 | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x474478 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x927070, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x927070, 8) | inferred |
| 4 | 0x474478 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x474478 | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x474478 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x474478 | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x474484 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47444c\n0x474484"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47444c | 0x474484 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47444c\n0x474487"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47444c | 0x474487 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonAttack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eaa0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonAttack["CWidgetButtonAttack"]
    CWidgetButtonAttack_caller["CWidgetButtonAttack"]
    CWidgetButtonAttack_caller --> CWidgetButtonAttack
    CWidgetButton_callee["CWidgetButton"]
    CWidgetButtonAttack -->|"call"| CWidgetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetButtonAttack` | `CWidgetButtonAttack` | `0x3279b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButton` | `CWidgetButton` | `0x31eaa0` | `0x474468` | No | Yes | CWidgetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d88` | — | — | DATA | No | Yes |
| `0x3279bc` | CWidgetButtonAttack::CWidgetButtonAttack | CWidgetButtonAttack | COMPUTED_CALL | Yes | Yes |
| `0x86f598` | — | — | INDIRECTION | No | Yes |
| `0x8aab48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetButtonAttack::CWidgetButtonAttack | CWidgetButtonAttack | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAttack`

```mermaid
classDiagram
    class CWidgetButtonAttack {
        CWidgetButton super_CWidgetButton
        CWidgetButtonAttack()
        CWidgetButtonAttack()
        virtual Update()
        GetTextureName()
        virtual ~CWidgetButtonAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927060`
