# Function: `FUN_00659990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659990` |
| **Signature** | `undefined FUN_00659990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x659990\n0x65999a"]
    BB1["Block 1\n0x6599a1\n0x6599a1"]
    BB2["Block 2\n0x65999c\n0x65999f"]
    BB3["Block 3\n0x6599a4\n0x6599b7"]
    BB4["Block 4\n0x6599b9\n0x6599be"]
    BB5["Block 5\n0x6599c5\n0x6599c5"]
    BB6["Block 6\n0x6599c0\n0x6599c3"]
    BB7["Block 7\n0x6599c8\n0x6599fa"]
    BB8["Block 8\n0x659a02\n0x659a05"]
    BB9["Block 9\n0x6599fc\n0x6599ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659990 | 0x65999a | 0 | 2 |
| 1 | 0x6599a1 | 0x6599a1 | 1 | 1 |
| 2 | 0x65999c | 0x65999f | 1 | 1 |
| 3 | 0x6599a4 | 0x6599b7 | 2 | 2 |
| 4 | 0x6599b9 | 0x6599be | 1 | 2 |
| 5 | 0x6599c5 | 0x6599c5 | 1 | 1 |
| 6 | 0x6599c0 | 0x6599c3 | 1 | 1 |
| 7 | 0x6599c8 | 0x6599fa | 2 | 2 |
| 8 | 0x659a02 | 0x659a05 | 2 | 0 |
| 9 | 0x6599fc | 0x6599ff | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00659990["FUN_00659990"]
    FUN_00538f40_callee["FUN_00538f40"]
    FUN_00659990 -->|"call"| FUN_00538f40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538f40` | `—` | `0x538f40` | `0x6599ae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a73e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
