# Function: `FUN_004a9bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9bb0` |
| **Signature** | `undefined FUN_004a9bb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9bb0\n0x4a9bd7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9bb0 | 0x4a9bd7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9360, 8) |
| call_arg | callee: (ram, 0x4a95c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9bb0["FUN_004a9bb0"]
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_004a9bb0
    FUN_004a9360_callee["FUN_004a9360"]
    FUN_004a9bb0 -->|"call"| FUN_004a9360_callee
    FUN_004a95c0_callee["FUN_004a95c0"]
    FUN_004a9bb0 -->|"call"| FUN_004a95c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9360` | `—` | `0x4a9360` | `0x4a9bc9` | No | No |  |
| `FUN_004a95c0` | `—` | `0x4a95c0` | `0x4a9bd1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x494d80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1353` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
