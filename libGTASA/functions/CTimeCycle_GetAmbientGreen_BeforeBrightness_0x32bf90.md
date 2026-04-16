# Function: `GetAmbientGreen_BeforeBrightness`

> **Qualified Name:** `CTimeCycle::GetAmbientGreen_BeforeBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bf90` |
| **Signature** | `float GetAmbientGreen_BeforeBrightness(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bf90` .. `0x32bf9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bf90
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientGreen_BeforeBrightness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientGreen_BeforeBrightness @ 0x6042ec | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientGreen_BeforeBrightness(void)

{
  float fVar1;
  
  fVar1 = GetAmbientGreen_BeforeBrightness();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bf9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x6042ec, 8)` | Direct function call |
| 1 | `0x32bf9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32bf90 | — |
| stmt_0 | StmtNode | call | 0x32bf9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x6042ec, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32bf9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bf9c | (register, 0x5000, 4) = (ram, 0x6042ec, 8)() | (register, 0x5000, 4) | (ram, 0x6042ec, 8) | inferred |
| 1 | 0x32bf9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf90\n0x32bf9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bf90 | 0x32bf9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bf90\n0x32bf9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bf90 | 0x32bf9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6042ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientGreen_BeforeBrightness["GetAmbientGreen_BeforeBrightness"]
    GetLightingFromCol_caller["GetLightingFromCol"]
    GetLightingFromCol_caller --> GetAmbientGreen_BeforeBrightness
    GetLightingTotal_caller["GetLightingTotal"]
    GetLightingTotal_caller --> GetAmbientGreen_BeforeBrightness
    GetAmbientGreen_BeforeBrightness_callee["GetAmbientGreen_BeforeBrightness"]
    GetAmbientGreen_BeforeBrightness -->|"call"| GetAmbientGreen_BeforeBrightness_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightingFromCol` | `CPhysical` | `0x5eb144` |
| `GetLightingTotal` | `CPhysical` | `0x5eb1ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientGreen_BeforeBrightness` | `CTimeCycle` | `0x6042ec` | `0x32bf9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb164` | CPhysical::GetLightingFromCol | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb250` | CPhysical::GetLightingTotal | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTimeCycle::GetAmbientGreen_BeforeBrightness | CTimeCycle | DATA | Yes | Yes |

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

