# Function: `FUN_0064d910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64d910` |
| **Signature** | `undefined FUN_0064d910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x64d910\n0x64d918"]
    BB1["Block 1\n0x64d91a\n0x64d91f"]
    BB2["Block 2\n0x64d921\n0x64d924"]
    BB3["Block 3\n0x64d927\n0x64d92c"]
    BB4["Block 4\n0x64d92e\n0x64d935"]
    BB5["Block 5\n0x64d93a\n0x64d946"]
    BB6["Block 6\n0x64d948\n0x64d94d"]
    BB7["Block 7\n0x64d94f\n0x64d959"]
    BB8["Block 8\n0x64d95b\n0x64d960"]
    BB9["Block 9\n0x64d962\n0x64d970"]
    BB10["Block 10\n0x64d972\n0x64d977"]
    BB11["Block 11\n0x64d979\n0x64d97e"]
    BB12["Block 12\n0x64d980\n0x64d98e"]
    BB13["Block 13\n0x64d990\n0x64d993"]
    BB14["Block 14\n0x64d99a\n0x64d99d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64d910 | 0x64d918 | 0 | 2 |
| 1 | 0x64d91a | 0x64d91f | 1 | 2 |
| 2 | 0x64d921 | 0x64d924 | 2 | 0 |
| 3 | 0x64d927 | 0x64d92c | 1 | 2 |
| 4 | 0x64d92e | 0x64d935 | 1 | 1 |
| 5 | 0x64d93a | 0x64d946 | 2 | 2 |
| 6 | 0x64d948 | 0x64d94d | 1 | 2 |
| 7 | 0x64d94f | 0x64d959 | 1 | 2 |
| 8 | 0x64d95b | 0x64d960 | 1 | 2 |
| 9 | 0x64d962 | 0x64d970 | 2 | 2 |
| 10 | 0x64d972 | 0x64d977 | 2 | 2 |
| 11 | 0x64d979 | 0x64d97e | 1 | 2 |
| 12 | 0x64d980 | 0x64d98e | 2 | 2 |
| 13 | 0x64d990 | 0x64d993 | 2 | 1 |
| 14 | 0x64d99a | 0x64d99d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `fVar1` | local | 2 |
| `iVar4` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 1 |
| `uVar5` | local | 8 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64ae90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064d910["FUN_0064d910"]
    FUN_0064ae90_callee["FUN_0064ae90"]
    FUN_0064d910 -->|"call"| FUN_0064ae90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064ae90` | `—` | `0x64ae90` | `0x64d935` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ed00` | — | — | DATA | No | Yes |
