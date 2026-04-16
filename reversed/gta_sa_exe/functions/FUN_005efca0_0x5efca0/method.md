# Function: `FUN_005efca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5efca0` |
| **Signature** | `undefined FUN_005efca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5efca0\n0x5efcb8"]
    BB1["Block 1\n0x5efcba\n0x5efcc6"]
    BB2["Block 2\n0x5efcc8\n0x5efccd"]
    BB3["Block 3\n0x5efcd0\n0x5efce1"]
    BB4["Block 4\n0x5efce7\n0x5efceb"]
    BB5["Block 5\n0x5efcf1\n0x5efcfe"]
    BB6["Block 6\n0x5efdc8\n0x5efde2"]
    BB7["Block 7\n0x5efdab\n0x5efdc5"]
    BB8["Block 8\n0x5efda3\n0x5efda6"]
    BB9["Block 9\n0x5efd89\n0x5efda0"]
    BB10["Block 10\n0x5efd6f\n0x5efd86"]
    BB11["Block 11\n0x5efd6a\n0x5efd6d"]
    BB12["Block 12\n0x5efd50\n0x5efd67"]
    BB13["Block 13\n0x5efd36\n0x5efd4d"]
    BB14["Block 14\n0x5efd05\n0x5efd19"]
    BB15["Block 15\n0x5efd1c\n0x5efd1c"]
    BB16["Block 16\n0x5efd1f\n0x5efd33"]
    BB17["Block 17\n0x5efde5\n0x5efdeb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"switch case"| BB15
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB17
    BB8 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5efca0 | 0x5efcb8 | 0 | 2 |
| 1 | 0x5efcba | 0x5efcc6 | 1 | 2 |
| 2 | 0x5efcc8 | 0x5efccd | 1 | 0 |
| 3 | 0x5efcd0 | 0x5efce1 | 2 | 2 |
| 4 | 0x5efce7 | 0x5efceb | 1 | 2 |
| 5 | 0x5efcf1 | 0x5efcfe | 1 | 11 |
| 6 | 0x5efdc8 | 0x5efde2 | 1 | 0 |
| 7 | 0x5efdab | 0x5efdc5 | 1 | 0 |
| 8 | 0x5efda3 | 0x5efda6 | 1 | 1 |
| 9 | 0x5efd89 | 0x5efda0 | 1 | 0 |
| 10 | 0x5efd6f | 0x5efd86 | 1 | 0 |
| 11 | 0x5efd6a | 0x5efd6d | 1 | 1 |
| 12 | 0x5efd50 | 0x5efd67 | 1 | 0 |
| 13 | 0x5efd36 | 0x5efd4d | 1 | 0 |
| 14 | 0x5efd05 | 0x5efd19 | 1 | 0 |
| 15 | 0x5efd1c | 0x5efd1c | 1 | 1 |
| 16 | 0x5efd1f | 0x5efd33 | 3 | 0 |
| 17 | 0x5efde5 | 0x5efdeb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f9f60, 8) |
| call_arg | callee: (ram, 0x4af460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ebd70, 8) |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5ef980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005efca0["FUN_005efca0"]
    FUN_006f9f60_callee["FUN_006f9f60"]
    FUN_005efca0 -->|"call"| FUN_006f9f60_callee
    FUN_004af460_callee["FUN_004af460"]
    FUN_005efca0 -->|"call"| FUN_004af460_callee
    FUN_005ebd70_callee["FUN_005ebd70"]
    FUN_005efca0 -->|"call"| FUN_005ebd70_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
    FUN_005ef980_callee["FUN_005ef980"]
    FUN_005efca0 -->|"call"| FUN_005ef980_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f9f60` | `—` | `0x6f9f60` | `0x5efcaa` | No | No |  |
| `FUN_004af460` | `—` | `0x4af460` | `0x5efcbc` | No | No |  |
| `FUN_005ebd70` | `—` | `0x5ebd70` | `0x5efcda` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd10` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd2a` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd44` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd5e` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd7d` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efd97` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efdbc` | No | No |  |
| `FUN_005ef980` | `—` | `0x5ef980` | `0x5efdd9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6324f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
