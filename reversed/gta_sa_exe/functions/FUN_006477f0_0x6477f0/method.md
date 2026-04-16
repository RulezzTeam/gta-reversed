# Function: `FUN_006477f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6477f0` |
| **Signature** | `undefined FUN_006477f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6477f0\n0x6477f8"]
    BB1["Block 1\n0x6477fa\n0x6477fd"]
    BB2["Block 2\n0x647800\n0x647811"]
    BB3["Block 3\n0x647813\n0x647826"]
    BB4["Block 4\n0x647829\n0x647843"]
    BB5["Block 5\n0x647845\n0x64784d"]
    BB6["Block 6\n0x6478a3\n0x6478a8"]
    BB7["Block 7\n0x64784f\n0x647860"]
    BB8["Block 8\n0x647862\n0x64786b"]
    BB9["Block 9\n0x647870\n0x647873"]
    BB10["Block 10\n0x64787f\n0x647888"]
    BB11["Block 11\n0x6478a3\n0x6478a8"]
    BB12["Block 12\n0x647875\n0x64787b"]
    BB13["Block 13\n0x64788a\n0x6478a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6477f0 | 0x6477f8 | 0 | 2 |
| 1 | 0x6477fa | 0x6477fd | 1 | 0 |
| 2 | 0x647800 | 0x647811 | 1 | 2 |
| 3 | 0x647813 | 0x647826 | 1 | 0 |
| 4 | 0x647829 | 0x647843 | 1 | 2 |
| 5 | 0x647845 | 0x64784d | 1 | 2 |
| 6 | 0x6478a3 | 0x6478a8 | 1 | 0 |
| 7 | 0x64784f | 0x647860 | 1 | 2 |
| 8 | 0x647862 | 0x64786b | 1 | 1 |
| 9 | 0x647870 | 0x647873 | 2 | 2 |
| 10 | 0x64787f | 0x647888 | 1 | 2 |
| 11 | 0x6478a3 | 0x6478a8 | 1 | 0 |
| 12 | 0x647875 | 0x64787b | 1 | 2 |
| 13 | 0x64788a | 0x6478a0 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x5e0820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64e610, 8) |
| call_arg | callee: (ram, 0x64f1e0, 8) |
| call_arg | callee: (ram, 0x5e0820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006477f0["FUN_006477f0"]
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_006477f0 -->|"call"| FUN_006d1c40_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_006477f0 -->|"call"| FUN_005e0820_callee
    FUN_0064e610_callee["FUN_0064e610"]
    FUN_006477f0 -->|"call"| FUN_0064e610_callee
    FUN_0064f1e0_callee["FUN_0064f1e0"]
    FUN_006477f0 -->|"call"| FUN_0064f1e0_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_006477f0 -->|"call"| FUN_005e0820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x647807` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x64781c` | No | No |  |
| `FUN_0064e610` | `—` | `0x64e610` | `0x647830` | No | No |  |
| `FUN_0064f1e0` | `—` | `0x64f1e0` | `0x647854` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x647896` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86eeb0` | — | — | DATA | No | Yes |
