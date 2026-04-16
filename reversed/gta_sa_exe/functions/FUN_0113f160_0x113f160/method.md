# Function: `FUN_0113f160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f160` |
| **Signature** | `undefined FUN_0113f160(void)` |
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
    BB0["Block 0\n0x113f160\n0x113f187"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f160 | 0x113f187 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243960, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f160["FUN_0113f160"]
    FUN_0113e610_caller["FUN_0113e610"]
    FUN_0113e610_caller --> FUN_0113f160
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_0113f160
    FUN_01241c30_caller["FUN_01241c30"]
    FUN_01241c30_caller --> FUN_0113f160
    FUN_01243960_callee["FUN_01243960"]
    FUN_0113f160 -->|"call"| FUN_01243960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113e610` | `—` | `0x113e610` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01241c30` | `—` | `0x1241c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01243960` | `—` | `0x1243960` | `0x113f174` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113e678` | FUN_0113e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c60` | FUN_01241c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242527` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
