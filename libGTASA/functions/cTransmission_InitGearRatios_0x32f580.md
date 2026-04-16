# Function: `InitGearRatios`

> **Qualified Name:** `cTransmission::InitGearRatios`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f580` |
| **Signature** | `void InitGearRatios(cTransmission * this)` |
| **Return Type** | `void` |
| **Namespace** | `cTransmission` |
| **Class** | `cTransmission` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f580` .. `0x32f58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f580
 * Qualified namespace: cTransmission
 * Class / struct (namespace): cTransmission
 * Signature: void InitGearRatios(cTransmission * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitGearRatios @ 0x7a4bb0 | cTransmission
 * TYPE: cTransmission * | cTransmission
 */

void __thiscall cTransmission::InitGearRatios(cTransmission *this)

{
  InitGearRatios(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f58c` | **CALL** | `` | `(ram, 0x7a4bb0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | cTransmission * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f580 | — |
| stmt_0 | StmtNode | call | 0x32f58c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a4bb0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f58c | (ram, 0x7a4bb0, 8)((register, 0x4000, 8)) |  | (ram, 0x7a4bb0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f580\n0x32f58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f580 | 0x32f58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f580\n0x32f58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f580 | 0x32f58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | cTransmission * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a4bb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitGearRatios["InitGearRatios"]
    ConvertDataToGameUnits_caller["ConvertDataToGameUnits"]
    ConvertDataToGameUnits_caller --> InitGearRatios
    InitGearRatios_callee["InitGearRatios"]
    InitGearRatios -->|"call"| InitGearRatios_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertDataToGameUnits` | `cHandlingDataMgr` | `0x79343c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitGearRatios` | `cTransmission` | `0x7a4bb0` | `0x32f58c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793604` | cHandlingDataMgr::ConvertDataToGameUnits | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | cTransmission::InitGearRatios | cTransmission | DATA | Yes | Yes |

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

