# Function: `FUN_004b5470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5470` |
| **Signature** | `undefined FUN_004b5470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5470\n0x4b5478"]
    BB1["Block 1\n0x4b547a\n0x4b5484"]
    BB2["Block 2\n0x4b5486\n0x4b548b"]
    BB3["Block 3\n0x4b5492\n0x4b5492"]
    BB4["Block 4\n0x4b548d\n0x4b5490"]
    BB5["Block 5\n0x4b5495\n0x4b549a"]
    BB6["Block 6\n0x4b54a1\n0x4b54a1"]
    BB7["Block 7\n0x4b549c\n0x4b549f"]
    BB8["Block 8\n0x4b54a4\n0x4b54cc"]
    BB9["Block 9\n0x4b54d4\n0x4b54da"]
    BB10["Block 10\n0x4b54ce\n0x4b54d1"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5470 | 0x4b5478 | 0 | 2 |
| 1 | 0x4b547a | 0x4b5484 | 1 | 2 |
| 2 | 0x4b5486 | 0x4b548b | 1 | 2 |
| 3 | 0x4b5492 | 0x4b5492 | 1 | 1 |
| 4 | 0x4b548d | 0x4b5490 | 1 | 1 |
| 5 | 0x4b5495 | 0x4b549a | 2 | 2 |
| 6 | 0x4b54a1 | 0x4b54a1 | 1 | 1 |
| 7 | 0x4b549c | 0x4b549f | 1 | 1 |
| 8 | 0x4b54a4 | 0x4b54cc | 2 | 2 |
| 9 | 0x4b54d4 | 0x4b54da | 1 | 0 |
| 10 | 0x4b54ce | 0x4b54d1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar5` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5470["FUN_004b5470"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b5470 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b54d4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b85c` | — | — | DATA | No | Yes |
