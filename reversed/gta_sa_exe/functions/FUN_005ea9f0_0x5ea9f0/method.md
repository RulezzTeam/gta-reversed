# Function: `FUN_005ea9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ea9f0` |
| **Signature** | `undefined FUN_005ea9f0(void)` |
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
    BB0["Block 0\n0x5ea9f0\n0x5ea9f6"]
    BB1["Block 1\n0x5ea9f7\n0x5eaa02"]
    BB2["Block 2\n0x5eaa11\n0x5eaa1b"]
    BB3["Block 3\n0x5eaa1d\n0x5eaa54"]
    BB4["Block 4\n0x5eaa04\n0x5eaa08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ea9f0 | 0x5ea9f6 | 0 | 1 |
| 1 | 0x5ea9f7 | 0x5eaa02 | 2 | 2 |
| 2 | 0x5eaa11 | 0x5eaa1b | 1 | 2 |
| 3 | 0x5eaa1d | 0x5eaa54 | 1 | 0 |
| 4 | 0x5eaa04 | 0x5eaa08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x408c97, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ea9f0["FUN_005ea9f0"]
    FUN_005ef980_caller["FUN_005ef980"]
    FUN_005ef980_caller --> FUN_005ea9f0
    FUN_00408c97_callee["FUN_00408c97"]
    FUN_005ea9f0 -->|"call"| FUN_00408c97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ef980` | `—` | `0x5ef980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408c97` | `—` | `0x408c97` | `0x5eaa08` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ef9f3` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efa25` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efa57` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efa89` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efabb` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efaed` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efb1f` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efb51` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efb7c` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5efba7` | FUN_005ef980 | — | UNCONDITIONAL_CALL | Yes | Yes |
