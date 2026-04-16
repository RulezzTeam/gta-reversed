# Function: `FUN_005f6ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6ae0` |
| **Signature** | `undefined FUN_005f6ae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6ae0\n0x5f6b01"]
    BB1["Block 1\n0x5f6b03\n0x5f6b05"]
    BB2["Block 2\n0x5f6b07\n0x5f6b0c"]
    BB3["Block 3\n0x5f6b10\n0x5f6b12"]
    BB4["Block 4\n0x5f6b14\n0x5f6b1c"]
    BB5["Block 5\n0x5f6b1e\n0x5f6b27"]
    BB6["Block 6\n0x5f6b29\n0x5f6b33"]
    BB7["Block 7\n0x5f6b38\n0x5f6b3b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6ae0 | 0x5f6b01 | 0 | 2 |
| 1 | 0x5f6b03 | 0x5f6b05 | 1 | 2 |
| 2 | 0x5f6b07 | 0x5f6b0c | 1 | 1 |
| 3 | 0x5f6b10 | 0x5f6b12 | 2 | 2 |
| 4 | 0x5f6b14 | 0x5f6b1c | 1 | 2 |
| 5 | 0x5f6b1e | 0x5f6b27 | 4 | 2 |
| 6 | 0x5f6b29 | 0x5f6b33 | 1 | 1 |
| 7 | 0x5f6b38 | 0x5f6b3b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000004a, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x600b50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6ae0["FUN_005f6ae0"]
    FUN_005fb240_caller["FUN_005fb240"]
    FUN_005fb240_caller --> FUN_005f6ae0
    FUN_005fb9c0_caller["FUN_005fb9c0"]
    FUN_005fb9c0_caller --> FUN_005f6ae0
    FUN_005f8020_caller["FUN_005f8020"]
    FUN_005f8020_caller --> FUN_005f6ae0
    FUN_005fba60_caller["FUN_005fba60"]
    FUN_005fba60_caller --> FUN_005f6ae0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005f6ae0 -->|"call"| FUN_00571b70_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005f6ae0 -->|"call"| FUN_005df8f0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005f6ae0 -->|"call"| FUN_00600b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb240` | `—` | `0x5fb240` |
| `FUN_005fb9c0` | `—` | `0x5fb9c0` |
| `FUN_005f8020` | `—` | `0x5f8020` |
| `FUN_005fba60` | `—` | `0x5fba60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5f6af6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5f6b20` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5f6b33` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fba17` | FUN_005fb9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbac8` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb277` | FUN_005fb240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8090` | FUN_005f8020 | — | UNCONDITIONAL_CALL | Yes | Yes |
