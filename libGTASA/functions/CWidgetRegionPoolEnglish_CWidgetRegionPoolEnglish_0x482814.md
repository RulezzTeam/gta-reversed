# Function: `CWidgetRegionPoolEnglish`

> **Qualified Name:** `CWidgetRegionPoolEnglish::CWidgetRegionPoolEnglish`

| Property | Value |
| -------- | ----- |
| **Address** | `0x482814` |
| **Signature** | `void CWidgetRegionPoolEnglish(CWidgetRegionPoolEnglish * this, char * pszSprite, WidgetPosition * WidgetPos)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionPoolEnglish` |
| **Class** | `CWidgetRegionPoolEnglish` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x482814` .. `0x48284b` |

## Function Metadata

**Comment:**

WidgetRegionPoolEnglish.cpp:14
DWARF DIE: 3ec314
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CWidgetRegionPoolEnglish(CWidgetRegionPoolEnglish * this, char * pszSprite, WidgetPosition * WidgetPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x482814
 * Qualified namespace: CWidgetRegionPoolEnglish
 * Class / struct (namespace): CWidgetRegionPoolEnglish
 * Signature: void CWidgetRegionPoolEnglish(CWidgetRegionPoolEnglish * this, char * pszSprite, WidgetPosition * WidgetPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x326ac0 | CWidgetRegion
 * TYPE: CWidgetRegionPoolEnglish * | CWidgetRegionPoolEnglish
 * TYPE: char * | char
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WidgetRegionPoolEnglish.cpp:14
   DWARF DIE: 3ec314
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CWidgetRegionPoolEnglish(CWidgetRegionPoolEnglish * this, char *
   pszSprite, WidgetPosition * WidgetPos) */

void __thiscall
CWidgetRegionPoolEnglish::CWidgetRegionPoolEnglish
          (CWidgetRegionPoolEnglish *this,char *pszSprite,WidgetPosition *WidgetPos)

{
  CWidgetRegion::CWidgetRegion(&this->super_CWidgetRegion,pszSprite,WidgetPos,4,HID_MAPPING_UNKNOWN)
  ;
  (this->super_CWidgetRegion).super_CWidget._vptr_CWidget = (_func_int **)&PTR__CWidget_0092a3c0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48282c` | **CALL** | `` | `(ram, 0x326ac0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x48282c` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x48283c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8)` | Store value to memory address |
| 3 | `0x48283c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92a3c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48283c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48283c` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48283c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48283c` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 8 | `0x482848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 65 | 68 | 3 |
| pszSprite | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionPoolEnglish * | 1 |
| pszSprite | char * | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x482814 | — |
| stmt_0 | StmtNode | call | 0x48282c | 0 |
| expr_1 | ExprNode | None (ram, 0x326ac0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x48282c | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x48283c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48283c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92a3c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48283c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48283c | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48283c | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48283c | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000009, 8) | — | — |
| stmt_16 | StmtNode | return | 0x482848 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48282c | (ram, 0x326ac0, 8)((unique, 0x10000029, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x4, 4), (const, 0x0, 4)) |  | (ram, 0x326ac0, 8), (unique, 0x10000029, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x48282c | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x48283c | *((unique, 0x10000021, 8)) = (unique, 0x10000031, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (unique, 0x10000031, 8) | exact |
| 3 | 0x48283c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92a3c0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92a3c0, 8) | inferred |
| 4 | 0x48283c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48283c | (unique, 0x10000019, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48283c | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48283c | (unique, 0x10000031, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000009, 8) | inferred |
| 8 | 0x482848 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482814\n0x482848"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x482814 | 0x482848 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x482814\n0x48284b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x482814 | 0x48284b | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionPoolEnglish * |
| parameter | pszSprite | char * |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ac0, 8) |
| global_write | addr: (unique, 0x10000021, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegionPoolEnglish["CWidgetRegionPoolEnglish"]
    CWidgetRegionPoolEnglish_caller["CWidgetRegionPoolEnglish"]
    CWidgetRegionPoolEnglish_caller --> CWidgetRegionPoolEnglish
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegionPoolEnglish -->|"call"| CWidgetRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionPoolEnglish` | `CWidgetRegionPoolEnglish` | `0x325f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x326ac0` | `0x48282c` | No | Yes | CWidgetRegion |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944058` | — | — | DATA | No | Yes |
| `0x325f5c` | CWidgetRegionPoolEnglish::CWidgetRegionPoolEnglish | CWidgetRegionPoolEnglish | COMPUTED_CALL | Yes | Yes |
| `0x86feb0` | — | — | INDIRECTION | No | Yes |
| `0x8ad190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWidgetRegionPoolEnglish::CWidgetRegionPoolEnglish | CWidgetRegionPoolEnglish | WRITE | Yes | Yes |

## Class Context: `CWidgetRegionPoolEnglish`

```mermaid
classDiagram
    class CWidgetRegionPoolEnglish {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionPoolEnglish()
        CWidgetRegionPoolEnglish()
        virtual GetWidgetValue2()
        virtual IsTouched()
        virtual ~CWidgetRegionPoolEnglish()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a3b0`
