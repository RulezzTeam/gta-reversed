# Function: `~CPedDamageResponseCalculator`

> **Qualified Name:** `CPedDamageResponseCalculator::~CPedDamageResponseCalculator`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543b70` |
| **Signature** | `void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x543b70` .. `0x543b73` |

## Function Metadata

**Comment:**

Events.cpp:1746
DWARF DIE: 7b1fc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543b70
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

/* Events.cpp:1746
   DWARF DIE: 7b1fc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPedDamageResponseCalculator(CPedDamageResponseCalculator * this)
    */

void __thiscall
CPedDamageResponseCalculator::~CPedDamageResponseCalculator(CPedDamageResponseCalculator *this)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedDamageResponseCalculator * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543b70 | — |
| stmt_0 | StmtNode | return | 0x543b70 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543b70 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b70\n0x543b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543b70 | 0x543b70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x543b70\n0x543b73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543b70 | 0x543b73 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CPedDamageResponseCalculator["~CPedDamageResponseCalculator"]
    _CPedDamageResponseCalculator_caller["~CPedDamageResponseCalculator"]
    _CPedDamageResponseCalculator_caller --> _CPedDamageResponseCalculator
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d88` | — | — | DATA | No | Yes |
| `0x3299bc` | CPedDamageResponseCalculator::~CPedDamageResponseCalculator | CPedDamageResponseCalculator | COMPUTED_CALL | Yes | Yes |
| `0x874250` | — | — | INDIRECTION | No | Yes |
| `0x8befb8` | — | — | DATA | No | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

