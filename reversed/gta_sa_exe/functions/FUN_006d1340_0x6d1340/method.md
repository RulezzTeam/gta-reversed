# Function: `FUN_006d1340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1340` |
| **Signature** | `undefined FUN_006d1340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1340\n0x6d134e"]
    BB1["Block 1\n0x6d1350\n0x6d1366"]
    BB2["Block 2\n0x6d1373\n0x6d1375"]
    BB3["Block 3\n0x6d1368\n0x6d1371"]
    BB4["Block 4\n0x6d137c\n0x6d1384"]
    BB5["Block 5\n0x6d1386\n0x6d1393"]
    BB6["Block 6\n0x6d1399\n0x6d139b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1340 | 0x6d134e | 0 | 2 |
| 1 | 0x6d1350 | 0x6d1366 | 1 | 2 |
| 2 | 0x6d1373 | 0x6d1375 | 1 | 1 |
| 3 | 0x6d1368 | 0x6d1371 | 1 | 1 |
| 4 | 0x6d137c | 0x6d1384 | 2 | 2 |
| 5 | 0x6d1386 | 0x6d1393 | 1 | 1 |
| 6 | 0x6d1399 | 0x6d139b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1340["FUN_006d1340"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_006d1340
    FUN_006a7090_caller["FUN_006a7090"]
    FUN_006a7090_caller --> FUN_006d1340
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d1340 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_006d1340 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006a7090` | `—` | `0x6a7090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d135c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d1393` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a762d` | FUN_006a7090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbd7a` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f179f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
