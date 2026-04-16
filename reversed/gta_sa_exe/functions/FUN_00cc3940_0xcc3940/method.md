# Function: `FUN_00cc3940`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3940` |
| **Signature** | `undefined FUN_00cc3940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3940\n0xcc394a"]
    BB1["Block 1\n0xcc394c\n0xcc3950"]
    BB2["Block 2\n0xcc3952\n0xcc3956"]
    BB3["Block 3\n0xcc3958\n0xcc395c"]
    BB4["Block 4\n0xcc395e\n0xcc3960"]
    BB5["Block 5\n0xcc3965\n0xcc3989"]
    BB6["Block 6\n0xcc398c\n0xcc3992"]
    BB7["Block 7\n0xcc3998\n0xcc3a23"]
    BB8["Block 8\n0xcc3a25\n0xcc3a34"]
    BB9["Block 9\n0xcc3a3c\n0xcc3a3c"]
    BB10["Block 10\n0xcc3a41\n0xcc3a44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3940 | 0xcc394a | 0 | 2 |
| 1 | 0xcc394c | 0xcc3950 | 1 | 2 |
| 2 | 0xcc3952 | 0xcc3956 | 1 | 2 |
| 3 | 0xcc3958 | 0xcc395c | 1 | 2 |
| 4 | 0xcc395e | 0xcc3960 | 4 | 1 |
| 5 | 0xcc3965 | 0xcc3989 | 1 | 1 |
| 6 | 0xcc398c | 0xcc3992 | 3 | 2 |
| 7 | 0xcc3998 | 0xcc3a23 | 1 | 2 |
| 8 | 0xcc3a25 | 0xcc3a34 | 1 | 1 |
| 9 | 0xcc3a3c | 0xcc3a3c | 1 | 1 |
| 10 | 0xcc3a41 | 0xcc3a44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_c` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar2` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | typedef size_t uint |
| parameter | param_5 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3940["FUN_00cc3940"]
    _memset_callee["_memset"]
    FUN_00cc3940 -->|"call"| _memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0xcc3984` | No | No |  |
