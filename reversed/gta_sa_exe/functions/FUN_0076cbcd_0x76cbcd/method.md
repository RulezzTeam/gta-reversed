# Function: `FUN_0076cbcd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76cbcd` |
| **Signature** | `undefined FUN_0076cbcd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x76cbcd\n0x76cbe6"]
    BB1["Block 1\n0x76cbe8\n0x76cbed"]
    BB2["Block 2\n0x76cbef\n0x76cbfd"]
    BB3["Block 3\n0x76cbff\n0x76cbff"]
    BB4["Block 4\n0x76cbff\n0x76cbff"]
    BB5["Block 5\n0x76cc01\n0x76cc02"]
    BB6["Block 6\n0x76cc0e\n0x76cc18"]
    BB7["Block 7\n0x76cc1a\n0x76cc1a"]
    BB8["Block 8\n0x76cc1a\n0x76cc1a"]
    BB9["Block 9\n0x76cc1c\n0x76cc1c"]
    BB10["Block 10\n0x76cc28\n0x76cc2b"]
    BB11["Block 11\n0x76cc2d\n0x76cc30"]
    BB12["Block 12\n0x76cc32\n0x76cc35"]
    BB13["Block 13\n0x76cc3a\n0x76cc3a"]
    BB14["Block 14\n0x76cc3c\n0x76cc46"]
    BB15["Block 15\n0x76cc1e\n0x76cc23"]
    BB16["Block 16\n0x76cc04\n0x76cc09"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76cbcd | 0x76cbe6 | 0 | 2 |
| 1 | 0x76cbe8 | 0x76cbed | 1 | 2 |
| 2 | 0x76cbef | 0x76cbfd | 1 | 1 |
| 3 | 0x76cbff | 0x76cbff | 2 | 2 |
| 4 | 0x76cbff | 0x76cbff | 1 | 2 |
| 5 | 0x76cc01 | 0x76cc02 | 2 | 2 |
| 6 | 0x76cc0e | 0x76cc18 | 1 | 1 |
| 7 | 0x76cc1a | 0x76cc1a | 2 | 2 |
| 8 | 0x76cc1a | 0x76cc1a | 1 | 2 |
| 9 | 0x76cc1c | 0x76cc1c | 2 | 2 |
| 10 | 0x76cc28 | 0x76cc2b | 2 | 2 |
| 11 | 0x76cc2d | 0x76cc30 | 1 | 2 |
| 12 | 0x76cc32 | 0x76cc35 | 1 | 1 |
| 13 | 0x76cc3a | 0x76cc3a | 3 | 1 |
| 14 | 0x76cc3c | 0x76cc46 | 2 | 0 |
| 15 | 0x76cc1e | 0x76cc23 | 1 | 0 |
| 16 | 0x76cc04 | 0x76cc09 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 8 |
| `iVar1` | local | 6 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76c2a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x76c3c1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076cbcd["FUN_0076cbcd"]
    FUN_0076d5a5_caller["FUN_0076d5a5"]
    FUN_0076d5a5_caller --> FUN_0076cbcd
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076cbcd -->|"call"| FUN_0076f59e_callee
    FUN_0076c2a4_callee["FUN_0076c2a4"]
    FUN_0076cbcd -->|"call"| FUN_0076c2a4_callee
    FUN_0076c3c1_callee["FUN_0076c3c1"]
    FUN_0076cbcd -->|"call"| FUN_0076c3c1_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076cbcd -->|"call"| FUN_0076e6ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076d5a5` | `—` | `0x76d5a5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76cbdf` | No | No |  |
| `FUN_0076c2a4` | `—` | `0x76c2a4` | `0x76cc09` | No | No |  |
| `FUN_0076c3c1` | `—` | `0x76c3c1` | `0x76cc23` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76cc35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76d6ef` | FUN_0076d5a5 | — | UNCONDITIONAL_CALL | Yes | Yes |
