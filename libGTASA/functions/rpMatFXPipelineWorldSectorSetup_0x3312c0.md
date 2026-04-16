# Function: `_rpMatFXPipelineWorldSectorSetup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312c0` |
| **Signature** | `RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector * worldSector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312c0` .. `0x3312cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312c0
 * Signature: RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector * worldSector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXPipelineWorldSectorSetup @ 0x357884 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 */

RpWorldSector * _rpMatFXPipelineWorldSectorSetup(RpWorldSector *worldSector)

{
  RpWorldSector *pRVar1;
  
  pRVar1 = _rpMatFXPipelineWorldSectorSetup(worldSector);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x357884, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3312cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| worldSector | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| worldSector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpWorldSector * | (register, 0x4000, 8) |
| worldSector | RpWorldSector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3312c0 | — |
| stmt_0 | StmtNode | call | 0x3312cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x357884, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3312cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312cc | (register, 0x4000, 8) = (ram, 0x357884, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x357884, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3312cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312c0\n0x3312cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312c0 | 0x3312cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312c0\n0x3312cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312c0 | 0x3312cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | worldSector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x357884, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelineWorldSectorSetup["_rpMatFXPipelineWorldSectorSetup"]
    MatFXWorldSectorStreamRead_caller["MatFXWorldSectorStreamRead"]
    MatFXWorldSectorStreamRead_caller --> _rpMatFXPipelineWorldSectorSetup
    RpMatFXWorldSectorEnableEffects_caller["RpMatFXWorldSectorEnableEffects"]
    RpMatFXWorldSectorEnableEffects_caller --> _rpMatFXPipelineWorldSectorSetup
    _rpMatFXPipelineWorldSectorSetup_callee["_rpMatFXPipelineWorldSectorSetup"]
    _rpMatFXPipelineWorldSectorSetup -->|"call"| _rpMatFXPipelineWorldSectorSetup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MatFXWorldSectorStreamRead` | `—` | `0x35aa24` |
| `RpMatFXWorldSectorEnableEffects` | `—` | `0x35ab40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXPipelineWorldSectorSetup` | `—` | `0x357884` | `0x3312cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35aa68` | MatFXWorldSectorStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ab64` | RpMatFXWorldSectorEnableEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpMatFXPipelineWorldSectorSetup | — | DATA | Yes | Yes |
