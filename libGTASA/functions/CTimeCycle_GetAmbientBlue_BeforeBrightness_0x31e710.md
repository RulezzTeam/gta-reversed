# Function: `GetAmbientBlue_BeforeBrightness`

> **Qualified Name:** `CTimeCycle::GetAmbientBlue_BeforeBrightness`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e710` |
| **Signature** | `float GetAmbientBlue_BeforeBrightness(void)` |
| **Return Type** | `float` |
| **Namespace** | `CTimeCycle` |
| **Class** | `CTimeCycle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e710` .. `0x31e71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e710
 * Qualified namespace: CTimeCycle
 * Class / struct (namespace): CTimeCycle
 * Signature: float GetAmbientBlue_BeforeBrightness(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientBlue_BeforeBrightness @ 0x60430c | CTimeCycle
 * TYPE: float | float
 */

float CTimeCycle::GetAmbientBlue_BeforeBrightness(void)

{
  float fVar1;
  
  fVar1 = GetAmbientBlue_BeforeBrightness();
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e71c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x60430c, 8)` | Direct function call |
| 1 | `0x31e71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31e710 | — |
| stmt_0 | StmtNode | call | 0x31e71c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x60430c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e71c | (register, 0x5000, 4) = (ram, 0x60430c, 8)() | (register, 0x5000, 4) | (ram, 0x60430c, 8) | inferred |
| 1 | 0x31e71c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e710\n0x31e71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e710 | 0x31e71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e710\n0x31e71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e710 | 0x31e71f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60430c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetAmbientBlue_BeforeBrightness["GetAmbientBlue_BeforeBrightness"]
    GetLightingFromCol_caller["GetLightingFromCol"]
    GetLightingFromCol_caller --> GetAmbientBlue_BeforeBrightness
    GetLightingTotal_caller["GetLightingTotal"]
    GetLightingTotal_caller --> GetAmbientBlue_BeforeBrightness
    GetAmbientBlue_BeforeBrightness_callee["GetAmbientBlue_BeforeBrightness"]
    GetAmbientBlue_BeforeBrightness -->|"call"| GetAmbientBlue_BeforeBrightness_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLightingFromCol` | `CPhysical` | `0x5eb144` |
| `GetLightingTotal` | `CPhysical` | `0x5eb1ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientBlue_BeforeBrightness` | `CTimeCycle` | `0x60430c` | `0x31e71c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eb16c` | CPhysical::GetLightingFromCol | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eb258` | CPhysical::GetLightingTotal | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTimeCycle::GetAmbientBlue_BeforeBrightness | CTimeCycle | DATA | Yes | Yes |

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

