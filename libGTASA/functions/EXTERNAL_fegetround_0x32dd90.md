# Function: `fegetround`

> **Qualified Name:** `<EXTERNAL>::fegetround`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd90` |
| **Signature** | `int fegetround(void)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd90` .. `0x32dd9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd90
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int fegetround(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fegetround @ 0xe3e730 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetround(void)

{
  int iVar1;
  
  iVar1 = fegetround();
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e730, 8)` | Direct function call |
| 1 | `0x32dd9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd90 | — |
| stmt_0 | StmtNode | call | 0x32dd9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e730, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dd9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd9c | (register, 0x4000, 4) = (ram, 0xe3e730, 8)() | (register, 0x4000, 4) | (ram, 0xe3e730, 8) | inferred |
| 1 | 0x32dd9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd90\n0x32dd9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd90 | 0x32dd9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd90\n0x32dd9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd90 | 0x32dd9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e730, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    fegetround["fegetround"]
    alDeferUpdatesSOFT_caller["alDeferUpdatesSOFT"]
    alDeferUpdatesSOFT_caller --> fegetround
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> fegetround
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> fegetround
    aluMixData_caller["aluMixData"]
    aluMixData_caller --> fegetround
    SetMixerFPUMode_caller["SetMixerFPUMode"]
    SetMixerFPUMode_caller --> fegetround
    fegetround_callee["fegetround"]
    fegetround -->|"call"| fegetround_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alDeferUpdatesSOFT` | `—` | `0x41148c` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `aluMixData` | `—` | `0x3ffe3c` |
| `SetMixerFPUMode` | `—` | `0x3ee048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fegetround` | `<EXTERNAL>` | `0xe3e730` | `0x32dd9c` | No | Yes | fegetround |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ed508` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee058` | SetMixerFPUMode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc340` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffe78` | aluMixData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4114b8` | alDeferUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::fegetround | <EXTERNAL> | DATA | Yes | Yes |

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

