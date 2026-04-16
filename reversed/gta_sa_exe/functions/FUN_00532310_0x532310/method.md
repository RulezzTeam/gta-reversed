# Function: `FUN_00532310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532310` |
| **Signature** | `undefined FUN_00532310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x532310\n0x53231b"]
    BB1["Block 1\n0x53233c\n0x53234a"]
    BB2["Block 2\n0x53231d\n0x532329"]
    BB3["Block 3\n0x53232e\n0x53232e"]
    BB4["Block 4\n0x532330\n0x532339"]
    BB5["Block 5\n0x53232e\n0x53232e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532310 | 0x53231b | 0 | 2 |
| 1 | 0x53233c | 0x53234a | 1 | 0 |
| 2 | 0x53231d | 0x532329 | 1 | 1 |
| 3 | 0x53232e | 0x53232e | 2 | 2 |
| 4 | 0x532330 | 0x532339 | 1 | 0 |
| 5 | 0x53232e | 0x53232e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532310["FUN_00532310"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_00532310
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00532310 -->|"call"| FID_conflict__wprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x532341` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b627a` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
