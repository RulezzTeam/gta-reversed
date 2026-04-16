# Function: `GetTranslatedName`

> **Qualified Name:** `CZone::GetTranslatedName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612058` |
| **Signature** | `GxtChar * GetTranslatedName(CZone * this)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CZone` |
| **Class** | `CZone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x612058` .. `0x612067` |

## Function Metadata

**Comment:**

zones.cpp:73
DWARF DIE: ae1378
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: GxtChar * GetTranslatedName(CZone * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612058
 * Qualified namespace: CZone
 * Class / struct (namespace): CZone
 * Signature: GxtChar * GetTranslatedName(CZone * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get @ 0x319730 | CText
 * TYPE: GxtChar * | GxtChar
 * TYPE: CZone * | CZone
 */

/* zones.cpp:73
   DWARF DIE: ae1378
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: GxtChar * GetTranslatedName(CZone * this) */

GxtChar * __thiscall CZone::GetTranslatedName(CZone *this)

{
  GxtChar *pGVar1;
  
  pGVar1 = CText::Get(&TheText,(char *)&this->TextLabel);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x612064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8)` | Direct function call |
| 2 | `0x612064` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 3 | `0x612064` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x612064` | **CAST** | `(unique, 0x10000019, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGVar1 | (register, 0x4000, 8) | ? | — | 10 | 11 | 1 |
| this | (register, 0x4000, 8) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CZone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |
| this | CZone * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612058 | — |
| stmt_0 | StmtNode | assignment | 0x612058 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x612064 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x10000009, 8), (unique, 0... | — | — |
| stmt_4 | StmtNode | return | 0x612064 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x612064 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x612064 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0x23700, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612058 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x612064 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x10000009, 8), (unique, 0x10000019, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x10000009, 8), (unique, 0x10000019, 8) | inferred |
| 2 | 0x612064 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x612064 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 4 | 0x612064 | (unique, 0x10000019, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000019, 8) | (unique, 0x23700, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612058\n0x612064"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612058 | 0x612064 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x612058\n0x612067"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612058 | 0x612067 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CZone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTranslatedName["GetTranslatedName"]
    GetTranslatedName_caller["GetTranslatedName"]
    GetTranslatedName_caller --> GetTranslatedName
    Get_callee["Get"]
    GetTranslatedName -->|"call"| Get_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTranslatedName` | `CZone` | `0x321a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get` | `CText` | `0x319730` | `0x612064` | No | Yes | Get |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941dc0` | — | — | DATA | No | Yes |
| `0x321a2c` | CZone::GetTranslatedName | CZone | COMPUTED_CALL | Yes | Yes |
| `0x879e40` | — | — | INDIRECTION | No | Yes |
| `0x8d5e58` | — | — | DATA | No | Yes |

## Class Context: `CZone`

```mermaid
classDiagram
    class CZone {
        UInt64 InfoLabel
        UInt64 TextLabel
        Int16 x1
        Int16 y1
        Int16 z1
        GetTranslatedName()
        GetTranslatedName()
    }
    note "No inheritance relations found"
```

