# Function: `FUN_004ac780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac780` |
| **Signature** | `undefined FUN_004ac780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac780\n0x4ac79b"]
    BB1["Block 1\n0x4ac7ea\n0x4ac806"]
    BB2["Block 2\n0x4ac79d\n0x4ac7a2"]
    BB3["Block 3\n0x4ac7a4\n0x4ac7ab"]
    BB4["Block 4\n0x4ac7b6\n0x4ac7b6"]
    BB5["Block 5\n0x4ac7ad\n0x4ac7b4"]
    BB6["Block 6\n0x4ac7b8\n0x4ac7bd"]
    BB7["Block 7\n0x4ac7bf\n0x4ac7c8"]
    BB8["Block 8\n0x4ac7d1\n0x4ac7d1"]
    BB9["Block 9\n0x4ac7ca\n0x4ac7cf"]
    BB10["Block 10\n0x4ac7d3\n0x4ac7d5"]
    BB11["Block 11\n0x4ac7e2\n0x4ac7e7"]
    BB12["Block 12\n0x4ac7d7\n0x4ac7df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac780 | 0x4ac79b | 0 | 2 |
| 1 | 0x4ac7ea | 0x4ac806 | 1 | 0 |
| 2 | 0x4ac79d | 0x4ac7a2 | 1 | 2 |
| 3 | 0x4ac7a4 | 0x4ac7ab | 1 | 2 |
| 4 | 0x4ac7b6 | 0x4ac7b6 | 2 | 1 |
| 5 | 0x4ac7ad | 0x4ac7b4 | 1 | 1 |
| 6 | 0x4ac7b8 | 0x4ac7bd | 2 | 2 |
| 7 | 0x4ac7bf | 0x4ac7c8 | 1 | 2 |
| 8 | 0x4ac7d1 | 0x4ac7d1 | 2 | 1 |
| 9 | 0x4ac7ca | 0x4ac7cf | 1 | 1 |
| 10 | 0x4ac7d3 | 0x4ac7d5 | 2 | 2 |
| 11 | 0x4ac7e2 | 0x4ac7e7 | 1 | 0 |
| 12 | 0x4ac7d7 | 0x4ac7df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `cVar2` | local | 3 |
| `iVar3` | local | 2 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac780["FUN_004ac780"]
    None_callee[""]
    FUN_004ac780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ac780 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ac780 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ac780 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004ac780 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ac780 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac78d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac796` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ac7ad` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ac7ca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac7ee` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac7f7` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ac0c` | — | — | DATA | No | Yes |
| `0x85b75c` | — | — | DATA | No | Yes |
