# Function: `GetEventType`

> **Qualified Name:** `CEventHitByWaterCannon::GetEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e460` |
| **Signature** | `int GetEventType(CEventHitByWaterCannon * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x54e460` .. `0x54e467` |

## Function Metadata

**Comment:**

Events.h:2170
DWARF DIE: 7c5781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetEventType(CEventHitByWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e460
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: int GetEventType(CEventHitByWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 */

/* Events.h:2170
   DWARF DIE: 7c5781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetEventType(CEventHitByWaterCannon * this) */

int __thiscall CEventHitByWaterCannon::GetEventType(CEventHitByWaterCannon *this)

{
  return 0x40;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x54e464` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |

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
| this | CEventHitByWaterCannon * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e460 | — |
| stmt_0 | StmtNode | return | 0x54e464 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e464 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e464 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x54e464 | (register, 0x4000, 4) = copy((const, 0x40, 4)) | (register, 0x4000, 4) | (const, 0x40, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e460\n0x54e464"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e460 | 0x54e464 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e460\n0x54e467"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e460 | 0x54e467 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHitByWaterCannon * |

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
| `0x874f00` | — | — | INDIRECTION | No | Yes |
| `0x8c1bb8` | — | — | DATA | No | Yes |
| `0x92e070` | — | — | DATA | No | Yes |

## Class Context: `CEventHitByWaterCannon`

```mermaid
classDiagram
    class CEventHitByWaterCannon {
        CEvent super_CEvent
        CVector m_vPos
        CVector m_vVel
        CEventHitByWaterCannon()
        CEventHitByWaterCannon()
        virtual ~CEventHitByWaterCannon()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e050`
