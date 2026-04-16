# Function: `FUN_004b4950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4950` |
| **Signature** | `undefined FUN_004b4950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4950\n0x4b4961"]
    BB1["Block 1\n0x4b4967\n0x4b4970"]
    BB2["Block 2\n0x4b4976\n0x4b497b"]
    BB3["Block 3\n0x4b4981\n0x4b4985"]
    BB4["Block 4\n0x4b498b\n0x4b4993"]
    BB5["Block 5\n0x4b4999\n0x4b499f"]
    BB6["Block 6\n0x4b49a5\n0x4b49a9"]
    BB7["Block 7\n0x4b49af\n0x4b49cd"]
    BB8["Block 8\n0x4b49cf\n0x4b49e0"]
    BB9["Block 9\n0x4b49e2\n0x4b49f3"]
    BB10["Block 10\n0x4b49f5\n0x4b4a07"]
    BB11["Block 11\n0x4b4a35\n0x4b4a39"]
    BB12["Block 12\n0x4b4a09\n0x4b4a15"]
    BB13["Block 13\n0x4b4a17\n0x4b4a1d"]
    BB14["Block 14\n0x4b4a1f\n0x4b4a2b"]
    BB15["Block 15\n0x4b4a35\n0x4b4a39"]
    BB16["Block 16\n0x4b4a2d\n0x4b4a33"]
    BB17["Block 17\n0x4b4a35\n0x4b4a39"]
    BB18["Block 18\n0x4b4a3c\n0x4b4a40"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4950 | 0x4b4961 | 0 | 2 |
| 1 | 0x4b4967 | 0x4b4970 | 1 | 2 |
| 2 | 0x4b4976 | 0x4b497b | 1 | 2 |
| 3 | 0x4b4981 | 0x4b4985 | 1 | 2 |
| 4 | 0x4b498b | 0x4b4993 | 1 | 2 |
| 5 | 0x4b4999 | 0x4b499f | 1 | 2 |
| 6 | 0x4b49a5 | 0x4b49a9 | 1 | 2 |
| 7 | 0x4b49af | 0x4b49cd | 1 | 2 |
| 8 | 0x4b49cf | 0x4b49e0 | 1 | 2 |
| 9 | 0x4b49e2 | 0x4b49f3 | 1 | 2 |
| 10 | 0x4b49f5 | 0x4b4a07 | 1 | 2 |
| 11 | 0x4b4a35 | 0x4b4a39 | 1 | 0 |
| 12 | 0x4b4a09 | 0x4b4a15 | 1 | 2 |
| 13 | 0x4b4a17 | 0x4b4a1d | 1 | 2 |
| 14 | 0x4b4a1f | 0x4b4a2b | 2 | 2 |
| 15 | 0x4b4a35 | 0x4b4a39 | 1 | 0 |
| 16 | 0x4b4a2d | 0x4b4a33 | 1 | 2 |
| 17 | 0x4b4a35 | 0x4b4a39 | 1 | 0 |
| 18 | 0x4b4a3c | 0x4b4a40 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b4950["FUN_004b4950"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b4950 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b4950 -->|"call"| FUN_005e0170_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b4950 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b4950 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b4950 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b495a` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b4969` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b49fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4a0d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4a23` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85af2c` | — | — | DATA | No | Yes |
