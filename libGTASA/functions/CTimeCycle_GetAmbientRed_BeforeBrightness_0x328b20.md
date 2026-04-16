# Function: `GetAmbientRed_BeforeBrightness`

> **Qualified Name:** `CTimeCycle::GetAmbientRed_BeforeBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b20` |
| **Signature** | `float GetAmbientRed_BeforeBrightness(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b20` .. `0x328b2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b20
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientRed_BeforeBrightness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed_BeforeBrightness @ 0x6042cc | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientRed_BeforeBrightness(void)

{
  float fVar1;
  
  fVar1 = GetAmbientRed_BeforeBrightness();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b2c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6042cc, 8)` | Direct function call |
| 1 | `0x328b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b20 | — |
| stmt_0 | StmtNode | call | 0x328b2c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6042cc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328b2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b2c | (register, 0x5000, 4) = (ram, 0x6042cc, 8)() | (register, 0x5000, 4) | (ram, 0x6042cc, 8) | inferred |
| 1 | 0x328b2c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b20\n0x328b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b20 | 0x328b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b20\n0x328b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b20 | 0x328b2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6042cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientRed_BeforeBrightness["GetAmbientRed_BeforeBrightness"]
    GetLightingFromCol_caller["GetLightingFromCol"]
    GetLightingFromCol_caller --> GetAmbientRed_BeforeBrightness
    GetLightingTotal_caller["GetLightingTotal"]
    GetLightingTotal_caller --> GetAmbientRed_BeforeBrightness
    GetAmbientRed_BeforeBrightness_callee["GetAmbientRed_BeforeBrightness"]
    GetAmbientRed_BeforeBrightness -->|"call"| GetAmbientRed_BeforeBrightness_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightingFromCol` | `CPhysical` | `0x5eb144` |
| `GetLightingTotal` | `CPhysical` | `0x5eb1ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed_BeforeBrightness` | `CTimeCycle` | `0x6042cc` | `0x328b2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb15c` | CPhysical::GetLightingFromCol | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb248` | CPhysical::GetLightingTotal | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTimeCycle::GetAmbientRed_BeforeBrightness | CTimeCycle | DATA | Yes | Yes |

## Class Context: `CTimeCycle`

```mermaid
classDiagram
    class CTimeCycle {
        undefined ?
        GetAmbientBlue_BeforeBrightness()
        GetAmbientBlue_Obj()
        GetAmbientBlue()
        StartExtraColour()
        FindFarClipForCoors()
    }
    note "No inheritance relations found"
```

