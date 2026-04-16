# Function: `FUN_00571880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571880` |
| **Signature** | `undefined FUN_00571880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x571880\n0x57189c"]
    BB1["Block 1\n0x57189e\n0x5718ad"]
    BB2["Block 2\n0x5718c5\n0x5718c5"]
    BB3["Block 3\n0x5718af\n0x5718c3"]
    BB4["Block 4\n0x5718c7\n0x5718c7"]
    BB5["Block 5\n0x5718c9\n0x5718d5"]
    BB6["Block 6\n0x5718d7\n0x5718ef"]
    BB7["Block 7\n0x5718fa\n0x5718fa"]
    BB8["Block 8\n0x5718f1\n0x5718f8"]
    BB9["Block 9\n0x5718fc\n0x571904"]
    BB10["Block 10\n0x571907\n0x57191e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571880 | 0x57189c | 0 | 2 |
| 1 | 0x57189e | 0x5718ad | 1 | 2 |
| 2 | 0x5718c5 | 0x5718c5 | 1 | 1 |
| 3 | 0x5718af | 0x5718c3 | 1 | 1 |
| 4 | 0x5718c7 | 0x5718c7 | 2 | 1 |
| 5 | 0x5718c9 | 0x5718d5 | 2 | 2 |
| 6 | 0x5718d7 | 0x5718ef | 1 | 2 |
| 7 | 0x5718fa | 0x5718fa | 1 | 1 |
| 8 | 0x5718f1 | 0x5718f8 | 1 | 1 |
| 9 | 0x5718fc | 0x571904 | 2 | 1 |
| 10 | 0x571907 | 0x57191e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `pvVar1` | local | 4 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x562390, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5a8020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a78f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571880["FUN_00571880"]
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_00571880
    operator_new_callee["operator_new"]
    FUN_00571880 -->|"call"| operator_new_callee
    FUN_00562390_callee["FUN_00562390"]
    FUN_00571880 -->|"call"| FUN_00562390_callee
    operator_new_callee["operator_new"]
    FUN_00571880 -->|"call"| operator_new_callee
    FUN_005a8020_callee["FUN_005a8020"]
    FUN_00571880 -->|"call"| FUN_005a8020_callee
    FUN_005a78f0_callee["FUN_005a78f0"]
    FUN_00571880 -->|"call"| FUN_005a78f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x5718a3` | No | No |  |
| `FUN_00562390` | `—` | `0x562390` | `0x5718cb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x5718d9` | No | No |  |
| `FUN_005a8020` | `—` | `0x5a8020` | `0x5718f3` | No | No |  |
| `FUN_005a78f0` | `—` | `0x5a78f0` | `0x57190a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d5fa` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
