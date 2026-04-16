# Function: `FUN_004a13b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a13b0` |
| **Signature** | `undefined FUN_004a13b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4a13b0\n0x4a13fc"]
    BB1["Block 1\n0x4a13fe\n0x4a140a"]
    BB2["Block 2\n0x4a140d\n0x4a140e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a13b0 | 0x4a13fc | 0 | 2 |
| 1 | 0x4a13fe | 0x4a140a | 1 | 1 |
| 2 | 0x4a140d | 0x4a140e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a13b0["FUN_004a13b0"]
    FUN_004a1940_caller["FUN_004a1940"]
    FUN_004a1940_caller --> FUN_004a13b0
    FUN_0059e480_caller["FUN_0059e480"]
    FUN_0059e480_caller --> FUN_004a13b0
    None_callee[""]
    FUN_004a13b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004a13b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1940` | `—` | `0x4a1940` |
| `FUN_0059e480` | `—` | `0x59e480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a13f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a1407` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a2d7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3b4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a19a6` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1eac` | FUN_004a1940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e4d5` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59e4f4` | FUN_0059e480 | — | UNCONDITIONAL_CALL | Yes | Yes |
