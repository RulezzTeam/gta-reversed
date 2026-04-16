# Function: `GetLifeTime`

> **Qualified Name:** `CEventPotentialWalkIntoFire::GetLifeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eaa4` |
| **Signature** | `int GetLifeTime(CEventPotentialWalkIntoFire * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54eaa4` .. `0x54eaab` |

## Function Metadata

**Comment:**

Events.h:2996
DWARF DIE: 7c6572
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetLifeTime(CEventPotentialWalkIntoFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54eaa4
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: int GetLifeTime(CEventPotentialWalkIntoFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* Events.h:2996
   DWARF DIE: 7c6572
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetLifeTime(CEventPotentialWalkIntoFire * this) */

int __thiscall CEventPotentialWalkIntoFire::GetLifeTime(CEventPotentialWalkIntoFire *this)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54eaa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54eaa8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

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
| this | CEventPotentialWalkIntoFire * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54eaa4 | — |
| stmt_0 | StmtNode | return | 0x54eaa8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54eaa8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54eaa8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54eaa8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eaa4\n0x54eaa8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54eaa4 | 0x54eaa8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54eaa4\n0x54eaab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54eaa4 | 0x54eaab | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPotentialWalkIntoFire * |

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
| `0x875020` | — | — | INDIRECTION | No | Yes |
| `0x8c1f38` | — | — | DATA | No | Yes |
| `0x92e558` | — | — | DATA | No | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`
