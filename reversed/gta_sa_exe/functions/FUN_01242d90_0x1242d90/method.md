# Function: `FUN_01242d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242d90` |
| **Signature** | `undefined FUN_01242d90(void)` |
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
    BB0["Block 0\n0x1242d90\n0x1242db7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242d90 | 0x1242db7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1243940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242d90["FUN_01242d90"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_01242d90
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01242d90
    FUN_0113efb0_caller["FUN_0113efb0"]
    FUN_0113efb0_caller --> FUN_01242d90
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> FUN_01242d90
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01242d90 -->|"call"| FUN_0113f1c0_callee
    FUN_01243940_callee["FUN_01243940"]
    FUN_01242d90 -->|"call"| FUN_01243940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_0113efb0` | `—` | `0x113efb0` |
| `FUN_01241c30` | `—` | `0x1241c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1242d9e` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0x1242dac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e663` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113efd3` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c4b` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124250f` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
