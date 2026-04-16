# Function: `FUN_00660420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x660420` |
| **Signature** | `undefined FUN_00660420(void)` |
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
    BB0["Block 0\n0x660420\n0x660446"]
    BB1["Block 1\n0x6604af\n0x6604c7"]
    BB2["Block 2\n0x6604c9\n0x6604f1"]
    BB3["Block 3\n0x660448\n0x66048a"]
    BB4["Block 4\n0x6604f4\n0x660505"]
    BB5["Block 5\n0x66048c\n0x6604ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x660420 | 0x660446 | 0 | 2 |
| 1 | 0x6604af | 0x6604c7 | 1 | 2 |
| 2 | 0x6604c9 | 0x6604f1 | 1 | 0 |
| 3 | 0x660448 | 0x66048a | 1 | 2 |
| 4 | 0x6604f4 | 0x660505 | 2 | 0 |
| 5 | 0x66048c | 0x6604ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `pvVar4` | local | 2 |
| `uStack_4` | local | 10 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00660420["FUN_00660420"]
    None_callee[""]
    FUN_00660420 --->|"indirect"| None_callee
    _rand_callee["_rand"]
    FUN_00660420 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00660420 -->|"call"| FUN_00821b40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00660420 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00660420 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00660420 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00660420 -->|"call"| FUN_0066b890_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66043e` | Yes | No |  |
| `_rand` | `—` | `0x821b1e` | `0x660448` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x660466` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x660474` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x660498` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6604b1` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6604dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fa4c` | — | — | DATA | No | Yes |
