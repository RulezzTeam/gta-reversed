# Function: `exp2f`

> **Qualified Name:** `<EXTERNAL>::exp2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c9a0` |
| **Signature** | `float exp2f(float __x)` |
| **Return Type** | `float` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c9a0` .. `0x32c9af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c9a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: float exp2f(float __x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp2f @ 0xe3e6c0 | <EXTERNAL>
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float exp2f(float __x)

{
  float fVar1;
  
  fVar1 = exp2f(__x);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c9ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0xe3e6c0, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32c9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __x | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| __x | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c9a0 | — |
| stmt_0 | StmtNode | call | 0x32c9ac | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xe3e6c0, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c9ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c9ac | (register, 0x5000, 4) = (ram, 0xe3e6c0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe3e6c0, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32c9ac | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9a0\n0x32c9ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c9a0 | 0x32c9ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9a0\n0x32c9af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c9a0 | 0x32c9af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    exp2f["exp2f"]
    ComputeAnimDoorOffsets_caller["ComputeAnimDoorOffsets"]
    ComputeAnimDoorOffsets_caller --> exp2f
    GetGroup_caller["GetGroup"]
    GetGroup_caller --> exp2f
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> exp2f
    exp2f_callee["exp2f"]
    exp2f -->|"call"| exp2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x7b6fb4` |
| `GetGroup` | `CVehicleAnimGroup` | `0x7b6f24` |
| `SetVolume` | `OALSource` | `0x43a8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp2f` | `<EXTERNAL>` | `0xe3e6c0` | `0x32c9ac` | No | Yes | exp2f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b6f50` | CVehicleAnimGroup::GetGroup | CVehicleAnimGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a8c4` | OALSource::SetVolume | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b7030` | CVehicleAnimGroup::ComputeAnimDoorOffsets | CVehicleAnimGroup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::exp2f | <EXTERNAL> | DATA | Yes | Yes |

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

