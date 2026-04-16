# Function: `CTaskComplexDieInCar`

> **Qualified Name:** `CTaskComplexDieInCar::CTaskComplexDieInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f370` |
| **Signature** | `void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType eMeansOfDeath)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexDieInCar` |
| **Class** | `CTaskComplexDieInCar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f370` .. `0x31f37f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f370
 * Qualified namespace: CTaskComplexDieInCar
 * Class / struct (namespace): CTaskComplexDieInCar
 * Signature: void CTaskComplexDieInCar(CTaskComplexDieInCar * this, eWeaponType eMeansOfDeath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexDieInCar @ 0x6f0288 | CTaskComplexDieInCar
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CTaskComplexDieInCar * | CTaskComplexDieInCar
 */

void __thiscall
CTaskComplexDieInCar::CTaskComplexDieInCar(CTaskComplexDieInCar *this,eWeaponType eMeansOfDeath)

{
  CTaskComplexDieInCar(this,eMeansOfDeath);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f37c` | **CALL** | `` | `(ram, 0x6f0288, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31f37c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eMeansOfDeath | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eMeansOfDeath | eWeaponType | 1 |
| this | CTaskComplexDieInCar * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f370 | — |
| stmt_0 | StmtNode | call | 0x31f37c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f0288, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31f37c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f37c | (ram, 0x6f0288, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6f0288, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31f37c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f370\n0x31f37c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f370 | 0x31f37c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f370\n0x31f37f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f370 | 0x31f37f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eMeansOfDeath | eWeaponType |
| parameter | this | CTaskComplexDieInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f0288, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexDieInCar["CTaskComplexDieInCar"]
    CTaskComplexDieInCar_callee["CTaskComplexDieInCar"]
    CTaskComplexDieInCar -->|"call"| CTaskComplexDieInCar_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexDieInCar` | `CTaskComplexDieInCar` | `0x6f0288` | `0x31f37c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677d1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexDieInCar::CTaskComplexDieInCar | CTaskComplexDieInCar | DATA | Yes | Yes |

## Class Context: `CTaskComplexDieInCar`

```mermaid
classDiagram
    class CTaskComplexDieInCar {
        CTaskComplex super_CTaskComplex
        eWeaponType m_eMeansOfDeath
        CTaskTimer m_pauseTimer
        CTaskComplexDieInCar()
        CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        virtual ~CTaskComplexDieInCar()
        PreparePedVehicleForPedDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934668`
