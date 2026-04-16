# Function: `ldexpf`

> **Qualified Name:** `<EXTERNAL>::ldexpf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31acc0` |
| **Signature** | `float ldexpf(float __x, int __exponent)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31acc0` .. `0x31accf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31acc0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float ldexpf(float __x, int __exponent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ldexpf @ 0xe3e098 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ldexpf(float __x,int __exponent)

{
  float fVar1;
  
  fVar1 = ldexpf(__x,__exponent);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31accc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e098, 8), (register, 0x5000, 4), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31accc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| __x | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| __exponent | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |
| __exponent | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31acc0 | — |
| stmt_0 | StmtNode | call | 0x31accc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e098, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31accc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31accc | (register, 0x5000, 4) = (ram, 0xe3e098, 8)((register, 0x5000, 4), (register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e098, 8), (register, 0x5000, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x31accc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acc0\n0x31accc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31acc0 | 0x31accc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31acc0\n0x31accf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31acc0 | 0x31accf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |
| parameter | __exponent | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    ldexpf["ldexpf"]
    ImmediateModeFilterStuffInitialize_caller["ImmediateModeFilterStuffInitialize"]
    ImmediateModeFilterStuffInitialize_caller --> ldexpf
    ldexpf_callee["ldexpf"]
    ldexpf -->|"call"| ldexpf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImmediateModeFilterStuffInitialize` | `CPostEffects` | `0x7d6a3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ldexpf` | `<EXTERNAL>` | `0xe3e098` | `0x31accc` | No | Yes | ldexpf |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d6b6c` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d6b7c` | CPostEffects::ImmediateModeFilterStuffInitialize | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | <EXTERNAL>::ldexpf | <EXTERNAL> | DATA | Yes | Yes |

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

