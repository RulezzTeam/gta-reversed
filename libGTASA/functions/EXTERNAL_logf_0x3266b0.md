# Function: `logf`

> **Qualified Name:** `<EXTERNAL>::logf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3266b0` |
| **Signature** | `float logf(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3266b0` .. `0x3266bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3266b0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float logf(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: logf @ 0xe3e488 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float logf(float __x)

{
  float fVar1;
  
  fVar1 = logf(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3266bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e488, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3266bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __x | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3266b0 | — |
| stmt_0 | StmtNode | call | 0x3266bc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e488, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3266bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3266bc | (register, 0x5000, 4) = (ram, 0xe3e488, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e488, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3266bc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266b0\n0x3266bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3266b0 | 0x3266bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3266b0\n0x3266bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3266b0 | 0x3266bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    logf["logf"]
    GetVolume_caller["GetVolume"]
    GetVolume_caller --> logf
    ImmediateModeFilterStuffInitialize_caller["ImmediateModeFilterStuffInitialize"]
    ImmediateModeFilterStuffInitialize_caller --> logf
    logf_callee["logf"]
    logf -->|"call"| logf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVolume` | `OALSource` | `0x43a874` |
| `ImmediateModeFilterStuffInitialize` | `CPostEffects` | `0x7d6a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `logf` | `<EXTERNAL>` | `0xe3e488` | `0x3266bc` | No | Yes | logf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a888` | OALSource::GetVolume | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6b40` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6b58` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::logf | <EXTERNAL> | DATA | Yes | Yes |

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

