# Function: `GetLifeTime`

> **Qualified Name:** `CEventGunAimedAt::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e0e8` |
| **Signature** | `int GetLifeTime(CEventGunAimedAt * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventGunAimedAt` |
| **Class** | `CEventGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e0e8` .. `0x54e0ef` |

## Function Metadata

**Comment:**

Events.h:1729
DWARF DIE: 7c5023
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventGunAimedAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e0e8
 * Qualified namespace: CEventGunAimedAt
 * Class / struct (namespace): CEventGunAimedAt
 * Signature: int GetLifeTime(CEventGunAimedAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventGunAimedAt * | CEventGunAimedAt
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1729
   DWARF DIE: 7c5023
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventGunAimedAt * this) */

int __thiscall CEventGunAimedAt::GetLifeTime(CEventGunAimedAt *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e0ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e0ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunAimedAt * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e0e8 | — |
| stmt_0 | StmtNode | return | 0x54e0ec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e0ec | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e0ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e0ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e0e8\n0x54e0ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e0e8 | 0x54e0ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e0e8\n0x54e0ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e0e8 | 0x54e0ef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventGunAimedAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874e70` | — | — | INDIRECTION | No | Yes |
| `0x8c19f0` | — | — | DATA | No | Yes |
| `0x92dd70` | — | — | DATA | No | Yes |

## Class Context: `CEventGunAimedAt`

```mermaid
classDiagram
    class CEventGunAimedAt {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pAggressorPed
        ~CEventGunAimedAt()
        CEventGunAimedAt()
        CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
        virtual ~CEventGunAimedAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dd40`
