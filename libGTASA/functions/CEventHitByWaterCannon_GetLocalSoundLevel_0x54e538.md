# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventHitByWaterCannon::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e538` |
| **Signature** | `float GetLocalSoundLevel(CEventHitByWaterCannon * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventHitByWaterCannon` |
| **Class** | `CEventHitByWaterCannon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54e538` .. `0x54e543` |

## Function Metadata

**Comment:**

Events.h:2175
DWARF DIE: 7c5952
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventHitByWaterCannon * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e538
 * Qualified namespace: CEventHitByWaterCannon
 * Class / struct (namespace): CEventHitByWaterCannon
 * Signature: float GetLocalSoundLevel(CEventHitByWaterCannon * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventHitByWaterCannon * | CEventHitByWaterCannon
 */

/* Events.h:2175
   DWARF DIE: 7c5952
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventHitByWaterCannon * this) */

float __thiscall CEventHitByWaterCannon::GetLocalSoundLevel(CEventHitByWaterCannon *this)

{
  return 55.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e53c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54e540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CEventHitByWaterCannon * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e538 | — |
| stmt_0 | StmtNode | assignment | 0x54e53c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x425c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54e540 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e53c | (register, 0x5000, 4) = copy((const, 0x425c0000, 4)) | (register, 0x5000, 4) | (const, 0x425c0000, 4) | inferred |
| 1 | 0x54e540 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e538\n0x54e540"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54e538 | 0x54e540 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54e538\n0x54e543"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54e538 | 0x54e543 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHitByWaterCannon * |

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
| `0x874f20` | — | — | INDIRECTION | No | Yes |
| `0x8c1c18` | — | — | DATA | No | Yes |
| `0x92e0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CEventHitByWaterCannon::GetLocalSoundLevel | CEventHitByWaterCannon | DATA | Yes | Yes |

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
