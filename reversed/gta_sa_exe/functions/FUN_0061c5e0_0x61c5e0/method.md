# Function: `FUN_0061c5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c5e0` |
| **Signature** | `undefined FUN_0061c5e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x61c5e0\n0x61c5f5"]
    BB1["Block 1\n0x61c5f7\n0x61c5f9"]
    BB2["Block 2\n0x61c5fb\n0x61c5fc"]
    BB3["Block 3\n0x61c601\n0x61c605"]
    BB4["Block 4\n0x61c607\n0x61c60a"]
    BB5["Block 5\n0x61c60f\n0x61c616"]
    BB6["Block 6\n0x61c618\n0x61c618"]
    BB7["Block 7\n0x61c61b\n0x61c620"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c5e0 | 0x61c5f5 | 0 | 2 |
| 1 | 0x61c5f7 | 0x61c5f9 | 1 | 2 |
| 2 | 0x61c5fb | 0x61c5fc | 1 | 1 |
| 3 | 0x61c601 | 0x61c605 | 2 | 2 |
| 4 | 0x61c607 | 0x61c60a | 1 | 1 |
| 5 | 0x61c60f | 0x61c616 | 3 | 2 |
| 6 | 0x61c618 | 0x61c618 | 1 | 1 |
| 7 | 0x61c61b | 0x61c620 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c5e0["FUN_0061c5e0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0061c5e0
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_0061c5e0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0061c5e0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0061c5e0 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0061c5e0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_006859a0` | `—` | `0x6859a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x61c5fc` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x61c60a` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685f97` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686165` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68618b` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686198` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686fa6` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a35f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6879c2` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687af8` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b24` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b3f` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687b59` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687baa` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687bbd` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687bf6` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687c09` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
