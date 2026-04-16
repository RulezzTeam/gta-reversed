# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventGroupEvent::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d0b8` |
| **Signature** | `float GetLocalSoundLevel(CEventGroupEvent * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54d0b8` .. `0x54d0c3` |

## Function Metadata

**Comment:**

Events.h:840
DWARF DIE: 7c2f00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d0b8
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: float GetLocalSoundLevel(CEventGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:840
   DWARF DIE: 7c2f00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventGroupEvent * this) */

float __thiscall CEventGroupEvent::GetLocalSoundLevel(CEventGroupEvent *this)

{
  return 100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d0bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54d0c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d0b8 | — |
| stmt_0 | StmtNode | assignment | 0x54d0bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x42c80000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54d0c0 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d0bc | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 1 | 0x54d0c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0b8\n0x54d0c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d0b8 | 0x54d0c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0b8\n0x54d0c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d0b8 | 0x54d0c3 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874c00` | — | — | INDIRECTION | No | Yes |
| `0x8c1218` | — | — | DATA | No | Yes |
| `0x92d2c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x838000` | — | CEventGroupEvent::GetLocalSoundLevel | CEventGroupEvent | DATA | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
