# Function: `fesetround`

> **Qualified Name:** `<EXTERNAL>::fesetround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e5f0` |
| **Signature** | `int fesetround(int __rounding_direction)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e5f0` .. `0x31e5ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e5f0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fesetround(int __rounding_direction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fesetround @ 0xe3e200 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fesetround(int __rounding_direction)

{
  int iVar1;
  
  iVar1 = fesetround(__rounding_direction);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e5fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e200, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31e5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31e5fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| __rounding_direction | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __rounding_direction | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| __rounding_direction | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e5f0 | — |
| stmt_0 | StmtNode | call | 0x31e5fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e200, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31e5fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e5fc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e5fc | (register, 0x4000, 4) = (ram, 0xe3e200, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0xe3e200, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31e5fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31e5fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5f0\n0x31e5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e5f0 | 0x31e5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e5f0\n0x31e5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e5f0 | 0x31e5ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __rounding_direction | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fesetround["fesetround"]
    alDeferUpdatesSOFT_caller["alDeferUpdatesSOFT"]
    alDeferUpdatesSOFT_caller --> fesetround
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> fesetround
    RestoreFPUMode_caller["RestoreFPUMode"]
    RestoreFPUMode_caller --> fesetround
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> fesetround
    aluMixData_caller["aluMixData"]
    aluMixData_caller --> fesetround
    SetMixerFPUMode_caller["SetMixerFPUMode"]
    SetMixerFPUMode_caller --> fesetround
    fesetround_callee["fesetround"]
    fesetround -->|"call"| fesetround_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alDeferUpdatesSOFT` | `—` | `0x41148c` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `RestoreFPUMode` | `—` | `0x3ee074` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `aluMixData` | `—` | `0x3ffe3c` |
| `SetMixerFPUMode` | `—` | `0x3ee048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fesetround` | `<EXTERNAL>` | `0xe3e200` | `0x31e5fc` | No | Yes | fesetround |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ed514` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed608` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed6a0` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc34c` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc678` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc908` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffe84` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4114c4` | alDeferUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4115dc` | alDeferUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee070` | SetMixerFPUMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee078` | RestoreFPUMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4019fc` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::fesetround | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

