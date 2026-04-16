# Function: `GetLightByType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d2c0` |
| **Signature** | `EmuLight * GetLightByType(EmuLightType type, uint index)` |
| **Return Type** | `EmuLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d2c0` .. `0x31d2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d2c0
 * Signature: EmuLight * GetLightByType(EmuLightType type, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLightByType @ 0x34ce90 | (global)
 * TYPE: EmuLight * | EmuLight
 * TYPE: EmuLightType | EmuLightType
 * TYPE: uint | uint
 */

EmuLight * GetLightByType(EmuLightType type,uint index)

{
  EmuLight *pEVar1;
  
  pEVar1 = GetLightByType(type,index);
  return pEVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d2cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x34ce90, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| type | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | EmuLightType | 1 |
| index | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEVar1 | EmuLight * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d2c0 | — |
| stmt_0 | StmtNode | call | 0x31d2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x34ce90, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d2cc | (register, 0x4000, 8) = (ram, 0x34ce90, 8)((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x34ce90, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x31d2cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2c0\n0x31d2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d2c0 | 0x31d2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d2c0\n0x31d2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d2c0 | 0x31d2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | EmuLightType |
| parameter | index | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34ce90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLightByType["GetLightByType"]
    Select_caller["Select"]
    Select_caller --> GetLightByType
    ReevaluateLightingFlags_caller["ReevaluateLightingFlags"]
    ReevaluateLightingFlags_caller --> GetLightByType
    GetLightByType_callee["GetLightByType"]
    GetLightByType -->|"call"| GetLightByType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |
| `ReevaluateLightingFlags` | `EmuShader` | `0x3531c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLightByType` | `—` | `0x34ce90` | `0x31d2cc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x353930` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353a5c` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353b10` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353298` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3532c0` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3532f0` | EmuShader::ReevaluateLightingFlags | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | GetLightByType | — | DATA | Yes | Yes |
