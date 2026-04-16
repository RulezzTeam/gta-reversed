# Function: `FUN_00507f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507f40` |
| **Signature** | `undefined FUN_00507f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x507f40\n0x507f4f"]
    BB1["Block 1\n0x507fc5\n0x507fd1"]
    BB2["Block 2\n0x507fde\n0x507fea"]
    BB3["Block 3\n0x507fec\n0x507ff1"]
    BB4["Block 4\n0x507ff6\n0x508002"]
    BB5["Block 5\n0x508002\n0x508002"]
    BB6["Block 6\n0x508004\n0x50802f"]
    BB7["Block 7\n0x507fd3\n0x507fdc"]
    BB8["Block 8\n0x507f51\n0x507f90"]
    BB9["Block 9\n0x507f90\n0x507f90"]
    BB10["Block 10\n0x507f96\n0x507fc1"]
    BB11["Block 11\n0x508031\n0x508043"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x507f40 | 0x507f4f | 0 | 2 |
| 1 | 0x507fc5 | 0x507fd1 | 1 | 2 |
| 2 | 0x507fde | 0x507fea | 1 | 2 |
| 3 | 0x507fec | 0x507ff1 | 1 | 1 |
| 4 | 0x507ff6 | 0x508002 | 2 | 1 |
| 5 | 0x508002 | 0x508002 | 2 | 2 |
| 6 | 0x508004 | 0x50802f | 1 | 1 |
| 7 | 0x507fd3 | 0x507fdc | 1 | 1 |
| 8 | 0x507f51 | 0x507f90 | 1 | 1 |
| 9 | 0x507f90 | 0x507f90 | 2 | 2 |
| 10 | 0x507f96 | 0x507fc1 | 1 | 1 |
| 11 | 0x508031 | 0x508043 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4e83f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f4ed0, 8) |
| call_arg | callee: (ram, 0x4e9820, 8) |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4eb9a0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4e8350, 8) |
| call_arg | callee: (ram, 0x4d6cf0, 8) |
| call_arg | callee: (ram, 0x507220, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dbe80, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4d8f60, 8) |
| call_arg | callee: (ram, 0x4dbfb0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| call_arg | callee: (ram, 0x4dbeb0, 8) |
| call_arg | callee: (ram, 0x4dc130, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00507f40["FUN_00507f40"]
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507f40 -->|"call"| FUN_004e8350_callee
    thunk_FUN_00405ff5_callee["thunk_FUN_00405ff5"]
    FUN_00507f40 -->|"call"| thunk_FUN_00405ff5_callee
    thunk_FUN_00405b0e_callee["thunk_FUN_00405b0e"]
    FUN_00507f40 -->|"call"| thunk_FUN_00405b0e_callee
    FUN_004e9820_callee["FUN_004e9820"]
    FUN_00507f40 -->|"call"| FUN_004e9820_callee
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_00507f40 -->|"call"| FUN_004dd4a0_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507f40 -->|"call"| FUN_004e8350_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507f40 -->|"call"| FUN_004d8f60_callee
    FUN_004eb9a0_callee["FUN_004eb9a0"]
    FUN_00507f40 -->|"call"| FUN_004eb9a0_callee
    FUN_004d9870_callee["FUN_004d9870"]
    FUN_00507f40 -->|"call"| FUN_004d9870_callee
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00507f40 -->|"call"| FUN_004e8350_callee
    FUN_004d6cf0_callee["FUN_004d6cf0"]
    FUN_00507f40 -->|"call"| FUN_004d6cf0_callee
    FUN_00507220_callee["FUN_00507220"]
    FUN_00507f40 -->|"call"| FUN_00507220_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507f40 -->|"call"| FUN_004dbeb0_callee
    FUN_004dbe80_callee["FUN_004dbe80"]
    FUN_00507f40 -->|"call"| FUN_004dbe80_callee
    FUN_004dbeb0_callee["FUN_004dbeb0"]
    FUN_00507f40 -->|"call"| FUN_004dbeb0_callee
    FUN_004d8f60_callee["FUN_004d8f60"]
    FUN_00507f40 -->|"call"| FUN_004d8f60_callee
    FUN_004dbfb0_callee["FUN_004dbfb0"]
    FUN_00507f40 -->|"call"| FUN_004dbfb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507f48` | No | No |  |
| `thunk_FUN_00405ff5` | `—` | `0x4e83f0` | `0x507f56` | No | Yes | FUN_00405ff5 |
| `thunk_FUN_00405b0e` | `—` | `0x4f4ed0` | `0x507f60` | No | Yes | FUN_00405b0e |
| `FUN_004e9820` | `—` | `0x4e9820` | `0x507f6b` | No | No |  |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507f7f` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507f89` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x507f9b` | No | No |  |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` | `0x507fa6` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507fb0` | No | No |  |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x507fba` | No | No |  |
| `FUN_004d6cf0` | `—` | `0x4d6cf0` | `0x507fca` | No | No |  |
| `FUN_00507220` | `—` | `0x507220` | `0x507fd7` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507fe3` | No | No |  |
| `FUN_004dbe80` | `—` | `0x4dbe80` | `0x507ff1` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x507ffb` | No | No |  |
| `FUN_004d8f60` | `—` | `0x4d8f60` | `0x508009` | No | No |  |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` | `0x508014` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x50801e` | No | No |  |
| `FUN_004dbeb0` | `—` | `0x4dbeb0` | `0x508028` | No | No |  |
| `FUN_004dc130` | `—` | `0x4dc130` | `0x50803d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4842d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4777fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
