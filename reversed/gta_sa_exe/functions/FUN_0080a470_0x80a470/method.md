# Function: `FUN_0080a470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a470` |
| **Signature** | `undefined FUN_0080a470(void)` |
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
    BB0["Block 0\n0x80a470\n0x80a476"]
    BB1["Block 1\n0x80a478\n0x80a478"]
    BB2["Block 2\n0x80a47d\n0x80a491"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80a470 | 0x80a476 | 0 | 2 |
| 1 | 0x80a478 | 0x80a478 | 1 | 1 |
| 2 | 0x80a47d | 0x80a491 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080a470["FUN_0080a470"]
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_0080a470
    FUN_008045a0_caller["FUN_008045a0"]
    FUN_008045a0_caller --> FUN_0080a470
    None_callee[""]
    FUN_0080a470 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008045e0` | `—` | `0x8045e0` |
| `FUN_008045a0` | `—` | `0x8045a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80a483` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8045aa` | FUN_008045a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8045b8` | FUN_008045a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8045ec` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8045fa` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
