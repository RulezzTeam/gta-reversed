# Function: `CalculateGearForSimpleCar`

> **Qualified Name:** `cTransmission::CalculateGearForSimpleCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c090` |
| **Signature** | `void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel, uint8 * nCurrentGear)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c090` .. `0x32c09f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c090
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void CalculateGearForSimpleCar(cTransmission * this, float CurrentVel, uint8 * nCurrentGear)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateGearForSimpleCar @ 0x7a5030 | cTransmission
 * TYPE: cTransmission * | cTransmission
 * TYPE: uint8 * | uint8
 * TYPE: float | float
 */

void __thiscall
cTransmission::CalculateGearForSimpleCar(cTransmission *this,float CurrentVel,uint8 *nCurrentGear)

{
  CalculateGearForSimpleCar(this,CurrentVel,nCurrentGear);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c09c` | **CALL** | `` | `(ram, 0x7a5030, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32c09c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nCurrentGear | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| CurrentVel | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cTransmission * | 1 |
| nCurrentGear | uint8 * | 1 |
| CurrentVel | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c090 | — |
| stmt_0 | StmtNode | call | 0x32c09c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5030, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32c09c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c09c | (ram, 0x7a5030, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8)) |  | (ram, 0x7a5030, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32c09c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c090\n0x32c09c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c090 | 0x32c09c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c090\n0x32c09f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c090 | 0x32c09f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |
| parameter | nCurrentGear | uint8 * |
| parameter | CurrentVel | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateGearForSimpleCar["CalculateGearForSimpleCar"]
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> CalculateGearForSimpleCar
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> CalculateGearForSimpleCar
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> CalculateGearForSimpleCar
    CalculateGearForSimpleCar_callee["CalculateGearForSimpleCar"]
    CalculateGearForSimpleCar -->|"call"| CalculateGearForSimpleCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CBmx` | `0x78ab64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateGearForSimpleCar` | `cTransmission` | `0x7a5030` | `0x32c09c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78ad10` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77873c` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7857fc` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | cTransmission::CalculateGearForSimpleCar | cTransmission | DATA | Yes | Yes |

## Class Context: `cTransmission`

```mermaid
classDiagram
    class cTransmission {
        tGearRatio[6] m_GearRatio
        char m_nDriveType
        char m_nEngineType
        uint8 m_nNumberOfGears
        uint32 m_nFlags
        CalculateDriveAcceleration()
        CalculateGearForSimpleCar()
        cTransmission()
        InitGearRatios()
        cTransmission()
    }
    note "No inheritance relations found"
```

