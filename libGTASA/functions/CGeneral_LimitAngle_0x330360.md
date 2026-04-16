# Function: `LimitAngle`

> **Qualified Name:** `CGeneral::LimitAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330360` |
| **Signature** | `float LimitAngle(float fLimitAngle)` |
| **Return Type** | `float` |
| **Namespace** | `CGeneral` |
| **Class** | `CGeneral` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330360` .. `0x33036f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330360
 * Qualified namespace: CGeneral
 * Class / struct (namespace): CGeneral
 * Signature: float LimitAngle(float fLimitAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LimitAngle @ 0x5d6e08 | CGeneral
 * TYPE: float | float
 */

float CGeneral::LimitAngle(float fLimitAngle)

{
  float fVar1;
  
  fVar1 = LimitAngle(fLimitAngle);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33036c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x5d6e08, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x33036c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| fLimitAngle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fLimitAngle | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fLimitAngle | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330360 | — |
| stmt_0 | StmtNode | call | 0x33036c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x5d6e08, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33036c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33036c | (register, 0x5000, 4) = (ram, 0x5d6e08, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x5d6e08, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x33036c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330360\n0x33036c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330360 | 0x33036c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330360\n0x33036f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330360 | 0x33036f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fLimitAngle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6e08, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    LimitAngle["LimitAngle"]
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> LimitAngle
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> LimitAngle
    LimitAngle_callee["LimitAngle"]
    LimitAngle -->|"call"| LimitAngle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LimitAngle` | `CGeneral` | `0x5d6e08` | `0x33036c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7925c8` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758324` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGeneral::LimitAngle | CGeneral | DATA | Yes | Yes |

## Class Context: `CGeneral`

```mermaid
classDiagram
    class CGeneral {
        undefined ?
        SolveQuadratic()
        LimitRadianAngle()
        GetRadianAngleBetweenPoints()
        GetAngleBetweenPoints()
        GetNodeHeadingFromVector()
    }
    note "No inheritance relations found"
```

