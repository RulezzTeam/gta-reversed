# Function: `FUN_004cf800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf800` |
| **Signature** | `undefined FUN_004cf800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf800\n0x4cf80b"]
    BB1["Block 1\n0x4cf80d\n0x4cf811"]
    BB2["Block 2\n0x4cf812\n0x4cf81d"]
    BB3["Block 3\n0x4cf862\n0x4cf868"]
    BB4["Block 4\n0x4cf870\n0x4cf87c"]
    BB5["Block 5\n0x4cf87e\n0x4cf87e"]
    BB6["Block 6\n0x4cf880\n0x4cf88a"]
    BB7["Block 7\n0x4cf81f\n0x4cf824"]
    BB8["Block 8\n0x4cf826\n0x4cf831"]
    BB9["Block 9\n0x4cf833\n0x4cf839"]
    BB10["Block 10\n0x4cf83b\n0x4cf83d"]
    BB11["Block 11\n0x4cf840\n0x4cf857"]
    BB12["Block 12\n0x4cf859\n0x4cf861"]
    BB13["Block 13\n0x4cf88c\n0x4cf892"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf800 | 0x4cf80b | 0 | 2 |
| 1 | 0x4cf80d | 0x4cf811 | 1 | 0 |
| 2 | 0x4cf812 | 0x4cf81d | 1 | 2 |
| 3 | 0x4cf862 | 0x4cf868 | 1 | 2 |
| 4 | 0x4cf870 | 0x4cf87c | 2 | 2 |
| 5 | 0x4cf87e | 0x4cf87e | 1 | 1 |
| 6 | 0x4cf880 | 0x4cf88a | 2 | 2 |
| 7 | 0x4cf81f | 0x4cf824 | 1 | 2 |
| 8 | 0x4cf826 | 0x4cf831 | 1 | 2 |
| 9 | 0x4cf833 | 0x4cf839 | 1 | 2 |
| 10 | 0x4cf83b | 0x4cf83d | 1 | 1 |
| 11 | 0x4cf840 | 0x4cf857 | 2 | 2 |
| 12 | 0x4cf859 | 0x4cf861 | 2 | 0 |
| 13 | 0x4cf88c | 0x4cf892 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar5` | local | 5 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x72f500, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4d1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf800["FUN_004cf800"]
    FUN_0072f500_callee["FUN_0072f500"]
    FUN_004cf800 -->|"call"| FUN_0072f500_callee
    FUN_004d1150_callee["FUN_004d1150"]
    FUN_004cf800 -->|"call"| FUN_004d1150_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f500` | `—` | `0x72f500` | `0x4cf827` | No | No |  |
| `FUN_004d1150` | `—` | `0x4d1150` | `0x4cf875` | No | No |  |
