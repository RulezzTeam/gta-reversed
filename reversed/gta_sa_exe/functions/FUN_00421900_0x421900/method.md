# Function: `FUN_00421900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421900` |
| **Signature** | `undefined FUN_00421900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x421900\n0x42190e"]
    BB1["Block 1\n0x421911\n0x421957"]
    BB2["Block 2\n0x421962\n0x421968"]
    BB3["Block 3\n0x421959\n0x42195d"]
    BB4["Block 4\n0x42195f\n0x421968"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421900 | 0x42190e | 0 | 1 |
| 1 | 0x421911 | 0x421957 | 2 | 2 |
| 2 | 0x421962 | 0x421968 | 1 | 0 |
| 3 | 0x421959 | 0x42195d | 1 | 2 |
| 4 | 0x42195f | 0x421968 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00421900["FUN_00421900"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_00421900
    FUN_01563b30_caller["FUN_01563b30"]
    FUN_01563b30_caller --> FUN_00421900
    _rand_callee["_rand"]
    FUN_00421900 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00421900 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |
| `FUN_01563b30` | `—` | `0x1563b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x42191d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x42193b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ed07` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563cbb` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b4cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
