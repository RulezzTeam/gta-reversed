# Function: `GetLocalSoundLevel`

> **Qualified Name:** `CEventDamage::GetLocalSoundLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cdd4` |
| **Signature** | `float GetLocalSoundLevel(CEventDamage * this)` |
| **Return Type** | `float` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x54cdd4` .. `0x54cddf` |

## Function Metadata

**Comment:**

Events.h:684
DWARF DIE: 7c28f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetLocalSoundLevel(CEventDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cdd4
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: float GetLocalSoundLevel(CEventDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:684
   DWARF DIE: 7c28f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetLocalSoundLevel(CEventDamage * this) */

float __thiscall CEventDamage::GetLocalSoundLevel(CEventDamage *this)

{
  return 55.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cdd8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x425c0000, 4)` | Direct copy/assignment of a value |
| 1 | `0x54cddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| this | CEventDamage * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cdd4 | — |
| stmt_0 | StmtNode | assignment | 0x54cdd8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x425c0000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x54cddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cdd8 | (register, 0x5000, 4) = copy((const, 0x425c0000, 4)) | (register, 0x5000, 4) | (const, 0x425c0000, 4) | inferred |
| 1 | 0x54cddc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cdd4\n0x54cddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cdd4 | 0x54cddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54cdd4\n0x54cddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54cdd4 | 0x54cddf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |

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
| `0x874b80` | — | — | INDIRECTION | No | Yes |
| `0x8c1088` | — | — | DATA | No | Yes |
| `0x92d0e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CEventDamage::GetLocalSoundLevel | CEventDamage | DATA | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
