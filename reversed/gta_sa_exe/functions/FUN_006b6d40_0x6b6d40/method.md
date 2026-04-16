# Function: `FUN_006b6d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b6d40` |
| **Signature** | `undefined FUN_006b6d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6b6d40\n0x6b6d57"]
    BB1["Block 1\n0x6b6d59\n0x6b6d6e"]
    BB2["Block 2\n0x6b6d74\n0x6b6d85"]
    BB3["Block 3\n0x6b6d87\n0x6b6d9c"]
    BB4["Block 4\n0x6b6d9e\n0x6b6daf"]
    BB5["Block 5\n0x6b6db1\n0x6b6dc6"]
    BB6["Block 6\n0x6b6dc8\n0x6b6dd9"]
    BB7["Block 7\n0x6b6ddf\n0x6b6df4"]
    BB8["Block 8\n0x6b6f2c\n0x6b6f3f"]
    BB9["Block 9\n0x6b6f41\n0x6b6f47"]
    BB10["Block 10\n0x6b6f49\n0x6b6f5a"]
    BB11["Block 11\n0x6b6f5c\n0x6b6f62"]
    BB12["Block 12\n0x6b6f64\n0x6b6f75"]
    BB13["Block 13\n0x6b6f77\n0x6b6f7d"]
    BB14["Block 14\n0x6b6f7f\n0x6b6f90"]
    BB15["Block 15\n0x6b6f96\n0x6b6f9c"]
    BB16["Block 16\n0x6b6fa2\n0x6b7038"]
    BB17["Block 17\n0x6b703d\n0x6b7041"]
    BB18["Block 18\n0x6b6dfa\n0x6b6e56"]
    BB19["Block 19\n0x6b6e58\n0x6b6e7f"]
    BB20["Block 20\n0x6b6e81\n0x6b6e85"]
    BB21["Block 21\n0x6b6e88\n0x6b6ecf"]
    BB22["Block 22\n0x6b6ed1\n0x6b6f29"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b6d40 | 0x6b6d57 | 0 | 2 |
| 1 | 0x6b6d59 | 0x6b6d6e | 1 | 2 |
| 2 | 0x6b6d74 | 0x6b6d85 | 2 | 2 |
| 3 | 0x6b6d87 | 0x6b6d9c | 1 | 2 |
| 4 | 0x6b6d9e | 0x6b6daf | 2 | 2 |
| 5 | 0x6b6db1 | 0x6b6dc6 | 1 | 2 |
| 6 | 0x6b6dc8 | 0x6b6dd9 | 2 | 2 |
| 7 | 0x6b6ddf | 0x6b6df4 | 1 | 2 |
| 8 | 0x6b6f2c | 0x6b6f3f | 2 | 2 |
| 9 | 0x6b6f41 | 0x6b6f47 | 1 | 2 |
| 10 | 0x6b6f49 | 0x6b6f5a | 2 | 2 |
| 11 | 0x6b6f5c | 0x6b6f62 | 1 | 2 |
| 12 | 0x6b6f64 | 0x6b6f75 | 2 | 2 |
| 13 | 0x6b6f77 | 0x6b6f7d | 1 | 2 |
| 14 | 0x6b6f7f | 0x6b6f90 | 2 | 2 |
| 15 | 0x6b6f96 | 0x6b6f9c | 1 | 2 |
| 16 | 0x6b6fa2 | 0x6b7038 | 4 | 1 |
| 17 | 0x6b703d | 0x6b7041 | 3 | 0 |
| 18 | 0x6b6dfa | 0x6b6e56 | 4 | 2 |
| 19 | 0x6b6e58 | 0x6b6e7f | 1 | 2 |
| 20 | 0x6b6e81 | 0x6b6e85 | 1 | 1 |
| 21 | 0x6b6e88 | 0x6b6ecf | 2 | 1 |
| 22 | 0x6b6ed1 | 0x6b6f29 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 4 |
| `fVar3` | local | 3 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b6d40["FUN_006b6d40"]
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006b6d40 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006b6d40 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006b6d40 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006b6d40 -->|"call"| FUN_0055e5c0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006b6d40 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006b6d40 -->|"call"| FUN_005429f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b6d66` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b6d94` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b6dbe` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6b6dec` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b6f20` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6b7038` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bcc1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
