# Function: `FUN_005fb9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb9c0` |
| **Signature** | `undefined FUN_005fb9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5fb9c0\n0x5fb9ca"]
    BB1["Block 1\n0x5fb9cc\n0x5fb9d1"]
    BB2["Block 2\n0x5fb9d3\n0x5fb9d5"]
    BB3["Block 3\n0x5fb9e2\n0x5fb9e4"]
    BB4["Block 4\n0x5fb9e6\n0x5fb9e8"]
    BB5["Block 5\n0x5fb9f5\n0x5fb9f8"]
    BB6["Block 6\n0x5fb9fa\n0x5fb9fd"]
    BB7["Block 7\n0x5fb9ea\n0x5fb9f1"]
    BB8["Block 8\n0x5fb9d7\n0x5fb9de"]
    BB9["Block 9\n0x5fba02\n0x5fba07"]
    BB10["Block 10\n0x5fba09\n0x5fba0d"]
    BB11["Block 11\n0x5fba12\n0x5fba26"]
    BB12["Block 12\n0x5fba28\n0x5fba3b"]
    BB13["Block 13\n0x5fba3d\n0x5fba45"]
    BB14["Block 14\n0x5fba47\n0x5fba4c"]
    BB15["Block 15\n0x5fba51\n0x5fba53"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb9c0 | 0x5fb9ca | 0 | 2 |
| 1 | 0x5fb9cc | 0x5fb9d1 | 1 | 1 |
| 2 | 0x5fb9d3 | 0x5fb9d5 | 2 | 2 |
| 3 | 0x5fb9e2 | 0x5fb9e4 | 1 | 1 |
| 4 | 0x5fb9e6 | 0x5fb9e8 | 2 | 2 |
| 5 | 0x5fb9f5 | 0x5fb9f8 | 1 | 2 |
| 6 | 0x5fb9fa | 0x5fb9fd | 1 | 1 |
| 7 | 0x5fb9ea | 0x5fb9f1 | 1 | 2 |
| 8 | 0x5fb9d7 | 0x5fb9de | 1 | 2 |
| 9 | 0x5fba02 | 0x5fba07 | 5 | 2 |
| 10 | 0x5fba09 | 0x5fba0d | 1 | 1 |
| 11 | 0x5fba12 | 0x5fba26 | 2 | 2 |
| 12 | 0x5fba28 | 0x5fba3b | 1 | 2 |
| 13 | 0x5fba3d | 0x5fba45 | 1 | 2 |
| 14 | 0x5fba47 | 0x5fba4c | 1 | 1 |
| 15 | 0x5fba51 | 0x5fba53 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f6ae0, 8) |
| call_arg | callee: (ram, 0x5f6950, 8) |
| call_arg | callee: (ram, 0x5e4390, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb9c0["FUN_005fb9c0"]
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005fb9c0
    FUN_00571b20_caller["FUN_00571b20"]
    FUN_00571b20_caller --> FUN_005fb9c0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005fb9c0
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb9c0 -->|"call"| FUN_005f80d0_callee
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fb9c0 -->|"call"| FUN_005f80d0_callee
    FUN_005f6ae0_callee["FUN_005f6ae0"]
    FUN_005fb9c0 -->|"call"| FUN_005f6ae0_callee
    FUN_005f6950_callee["FUN_005f6950"]
    FUN_005fb9c0 -->|"call"| FUN_005f6950_callee
    FUN_005e4390_callee["FUN_005e4390"]
    FUN_005fb9c0 -->|"call"| FUN_005e4390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_00571b20` | `—` | `0x571b20` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fb9fd` | No | No |  |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fba0d` | No | No |  |
| `FUN_005f6ae0` | `—` | `0x5f6ae0` | `0x5fba17` | No | No |  |
| `FUN_005f6950` | `—` | `0x5f6950` | `0x5fba3d` | No | No |  |
| `FUN_005e4390` | `—` | `0x5e4390` | `0x5fba4c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d6a9` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcb5a` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd232` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd6fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4923a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b3c` | FUN_00571b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
