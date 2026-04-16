# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventPotentialGetRunOver::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d0f4` |
| **Signature** | `float GetLocalSoundLevel(CEventPotentialGetRunOver * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventPotentialGetRunOver` |
| **Class** | `CEventPotentialGetRunOver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54d0f4` .. `0x54d0ff` |

## Function Metadata

**Comment:**

Events.h:877
DWARF DIE: 7c2fb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventPotentialGetRunOver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d0f4
 * Qualified namespace: CEventPotentialGetRunOver
 * Class / struct (namespace): CEventPotentialGetRunOver
 * Signature: float GetLocalSoundLevel(CEventPotentialGetRunOver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPotentialGetRunOver * | CEventPotentialGetRunOver
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:877
   DWARF DIE: 7c2fb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventPotentialGetRunOver * this) */

float __thiscall CEventPotentialGetRunOver::GetLocalSoundLevel(CEventPotentialGetRunOver *this)

{
  return 100.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d0f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54d0fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CEventPotentialGetRunOver * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d0f4 | — |
| stmt_0 | StmtNode | assignment | 0x54d0f8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x42c80000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54d0fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d0f8 | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 1 | 0x54d0fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0f4\n0x54d0fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d0f4 | 0x54d0fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54d0f4\n0x54d0ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d0f4 | 0x54d0ff | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialGetRunOver * |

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
| `0x874c28` | — | — | INDIRECTION | No | Yes |
| `0x8c1290` | — | — | DATA | No | Yes |
| `0x92d358` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x838000` | — | CEventPotentialGetRunOver::GetLocalSoundLevel | CEventPotentialGetRunOver | DATA | Yes | Yes |

## Class Context: `CEventPotentialGetRunOver`

```mermaid
classDiagram
    class CEventPotentialGetRunOver {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventPotentialGetRunOver()
        ~CEventPotentialGetRunOver()
        CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
        virtual ~CEventPotentialGetRunOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d2e0`
