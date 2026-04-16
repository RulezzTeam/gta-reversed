# Function: `FUN_00539e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539e50` |
| **Signature** | `undefined FUN_00539e50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x539e50\n0x539e55"]
    BB1["Block 1\n0x539e57\n0x539e5a"]
    BB2["Block 2\n0x539e8c\n0x539e93"]
    BB3["Block 3\n0x539e5c\n0x539e63"]
    BB4["Block 4\n0x539e65\n0x539e6a"]
    BB5["Block 5\n0x539e6c\n0x539e6e"]
    BB6["Block 6\n0x539e70\n0x539e75"]
    BB7["Block 7\n0x539e77\n0x539e7a"]
    BB8["Block 8\n0x539e96\n0x539ea7"]
    BB9["Block 9\n0x539ea9\n0x539eb7"]
    BB10["Block 10\n0x539eb9\n0x539ebe"]
    BB11["Block 11\n0x539ec1\n0x539eca"]
    BB12["Block 12\n0x539ecc\n0x539ed5"]
    BB13["Block 13\n0x539edf\n0x539ee2"]
    BB14["Block 14\n0x539ee4\n0x539ee4"]
    BB15["Block 15\n0x539ed7\n0x539edd"]
    BB16["Block 16\n0x539eea\n0x539eee"]
    BB17["Block 17\n0x539ef0\n0x539ef1"]
    BB18["Block 18\n0x539ef6\n0x539ef6"]
    BB19["Block 19\n0x539ef9\n0x539efd"]
    BB20["Block 20\n0x539e7c\n0x539e83"]
    BB21["Block 21\n0x539e85\n0x539e89"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539e50 | 0x539e55 | 0 | 1 |
| 1 | 0x539e57 | 0x539e5a | 2 | 2 |
| 2 | 0x539e8c | 0x539e93 | 1 | 0 |
| 3 | 0x539e5c | 0x539e63 | 1 | 2 |
| 4 | 0x539e65 | 0x539e6a | 1 | 2 |
| 5 | 0x539e6c | 0x539e6e | 1 | 1 |
| 6 | 0x539e70 | 0x539e75 | 2 | 2 |
| 7 | 0x539e77 | 0x539e7a | 1 | 2 |
| 8 | 0x539e96 | 0x539ea7 | 2 | 2 |
| 9 | 0x539ea9 | 0x539eb7 | 1 | 2 |
| 10 | 0x539eb9 | 0x539ebe | 1 | 1 |
| 11 | 0x539ec1 | 0x539eca | 2 | 2 |
| 12 | 0x539ecc | 0x539ed5 | 1 | 2 |
| 13 | 0x539edf | 0x539ee2 | 1 | 2 |
| 14 | 0x539ee4 | 0x539ee4 | 1 | 1 |
| 15 | 0x539ed7 | 0x539edd | 1 | 1 |
| 16 | 0x539eea | 0x539eee | 3 | 2 |
| 17 | 0x539ef0 | 0x539ef1 | 1 | 1 |
| 18 | 0x539ef6 | 0x539ef6 | 2 | 1 |
| 19 | 0x539ef9 | 0x539efd | 3 | 0 |
| 20 | 0x539e7c | 0x539e83 | 1 | 2 |
| 21 | 0x539e85 | 0x539e89 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pbVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000067, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| global_write | addr: (unique, 0x1000006f, 4) |
| global_write | addr: (unique, 0x10000073, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00539e50["FUN_00539e50"]
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_00539e50
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00539e50 -->|"call"| FUN_004aa3f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00539e50 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053a270` | `—` | `0x53a270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x539eb9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x539ef1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53a2f1` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
