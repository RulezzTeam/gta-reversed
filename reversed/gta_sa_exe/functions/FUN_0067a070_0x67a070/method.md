# Function: `FUN_0067a070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a070` |
| **Signature** | `undefined FUN_0067a070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67a070\n0x67a080"]
    BB1["Block 1\n0x67a082\n0x67a084"]
    BB2["Block 2\n0x67a086\n0x67a090"]
    BB3["Block 3\n0x67a0c4\n0x67a0ce"]
    BB4["Block 4\n0x67a092\n0x67a096"]
    BB5["Block 5\n0x67a098\n0x67a09d"]
    BB6["Block 6\n0x67a09f\n0x67a0a4"]
    BB7["Block 7\n0x67a0d0\n0x67a0e1"]
    BB8["Block 8\n0x67a0e3\n0x67a0e3"]
    BB9["Block 9\n0x67a0ed\n0x67a0f0"]
    BB10["Block 10\n0x67a0a6\n0x67a0c1"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a070 | 0x67a080 | 0 | 2 |
| 1 | 0x67a082 | 0x67a084 | 1 | 2 |
| 2 | 0x67a086 | 0x67a090 | 1 | 2 |
| 3 | 0x67a0c4 | 0x67a0ce | 1 | 2 |
| 4 | 0x67a092 | 0x67a096 | 1 | 2 |
| 5 | 0x67a098 | 0x67a09d | 1 | 2 |
| 6 | 0x67a09f | 0x67a0a4 | 1 | 2 |
| 7 | 0x67a0d0 | 0x67a0e1 | 6 | 2 |
| 8 | 0x67a0e3 | 0x67a0e3 | 1 | 1 |
| 9 | 0x67a0ed | 0x67a0f0 | 2 | 0 |
| 10 | 0x67a0a6 | 0x67a0c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a070["FUN_0067a070"]
    None_callee[""]
    FUN_0067a070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0067a070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0067a070 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67a08a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67a0c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67a0dc` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859de4` | — | — | DATA | No | Yes |
| `0x870588` | — | — | DATA | No | Yes |
