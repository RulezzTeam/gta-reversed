# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventSoundQuiet::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f760` |
| **Signature** | `float GetLocalSoundLevel(CEventSoundQuiet * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventSoundQuiet` |
| **Class** | `CEventSoundQuiet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x69f760` .. `0x69f767` |

## Function Metadata

**Comment:**

events.h:3163
DWARF DIE: d5baa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventSoundQuiet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f760
 * Qualified namespace: CEventSoundQuiet
 * Class / struct (namespace): CEventSoundQuiet
 * Signature: float GetLocalSoundLevel(CEventSoundQuiet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventSoundQuiet * | CEventSoundQuiet
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* events.h:3163
   DWARF DIE: d5baa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventSoundQuiet * this) */

float __thiscall CEventSoundQuiet::GetLocalSoundLevel(CEventSoundQuiet *this)

{
  return this->m_Volume;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69f760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69f764` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSoundQuiet * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f760 | — |
| stmt_0 | StmtNode | load | 0x69f760 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f760 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | return | 0x69f764 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f760 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69f760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x69f764 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f760\n0x69f764"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f760 | 0x69f764 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69f760\n0x69f767"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f760 | 0x69f767 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSoundQuiet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ced0` | — | — | INDIRECTION | No | Yes |
| `0x8e3088` | — | — | DATA | No | Yes |
| `0x932290` | — | — | DATA | No | Yes |

## Class Context: `CEventSoundQuiet`

```mermaid
classDiagram
    class CEventSoundQuiet {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        int m_iTimeHeard
        CVector m_vTargetPosAtHeardTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventSoundQuiet()
        virtual ~CEventSoundQuiet()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932218`
