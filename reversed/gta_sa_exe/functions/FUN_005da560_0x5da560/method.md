# Function: `FUN_005da560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5da560` |
| **Signature** | `undefined FUN_005da560(void)` |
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
    BB0["Block 0\n0x5da560\n0x5da578"]
    BB1["Block 1\n0x5da57a\n0x5da582"]
    BB2["Block 2\n0x5da585\n0x5da591"]
    BB3["Block 3\n0x5da593\n0x5da5b0"]
    BB4["Block 4\n0x5da5b2\n0x5da5b4"]
    BB5["Block 5\n0x5da5b6\n0x5da5bb"]
    BB6["Block 6\n0x5da5bd\n0x5da5bf"]
    BB7["Block 7\n0x5da5c1\n0x5da5c1"]
    BB8["Block 8\n0x5da5c4\n0x5da5ce"]
    BB9["Block 9\n0x5da5cf\n0x5da5da"]
    BB10["Block 10\n0x5da5dc\n0x5da5e9"]
    BB11["Block 11\n0x5da5eb\n0x5da5ed"]
    BB12["Block 12\n0x5da5ef\n0x5da5f4"]
    BB13["Block 13\n0x5da5f6\n0x5da5f6"]
    BB14["Block 14\n0x5da5f9\n0x5da607"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5da560 | 0x5da578 | 0 | 2 |
| 1 | 0x5da57a | 0x5da582 | 1 | 1 |
| 2 | 0x5da585 | 0x5da591 | 2 | 2 |
| 3 | 0x5da593 | 0x5da5b0 | 1 | 2 |
| 4 | 0x5da5b2 | 0x5da5b4 | 1 | 2 |
| 5 | 0x5da5b6 | 0x5da5bb | 1 | 2 |
| 6 | 0x5da5bd | 0x5da5bf | 1 | 2 |
| 7 | 0x5da5c1 | 0x5da5c1 | 1 | 1 |
| 8 | 0x5da5c4 | 0x5da5ce | 2 | 1 |
| 9 | 0x5da5cf | 0x5da5da | 5 | 2 |
| 10 | 0x5da5dc | 0x5da5e9 | 1 | 2 |
| 11 | 0x5da5eb | 0x5da5ed | 1 | 2 |
| 12 | 0x5da5ef | 0x5da5f4 | 1 | 2 |
| 13 | 0x5da5f6 | 0x5da5f6 | 1 | 1 |
| 14 | 0x5da5f9 | 0x5da607 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x812140, 8) |
| call_arg | callee: (ram, 0x5da230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005da560["FUN_005da560"]
    FUN_00812140_callee["FUN_00812140"]
    FUN_005da560 -->|"call"| FUN_00812140_callee
    FUN_005da230_callee["FUN_005da230"]
    FUN_005da560 -->|"call"| FUN_005da230_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00812140` | `—` | `0x812140` | `0x5da56d` | No | No |  |
| `FUN_005da230` | `—` | `0x5da230` | `0x5da57d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b1f` | FUN_00401b0c | — | DATA | No | Yes |
