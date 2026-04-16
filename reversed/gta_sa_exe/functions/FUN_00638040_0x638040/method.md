# Function: `FUN_00638040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638040` |
| **Signature** | `undefined FUN_00638040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x638040\n0x638064"]
    BB1["Block 1\n0x6380a1\n0x6380b9"]
    BB2["Block 2\n0x6380bb\n0x6380d0"]
    BB3["Block 3\n0x638105\n0x63811d"]
    BB4["Block 4\n0x63811f\n0x638134"]
    BB5["Block 5\n0x63806b\n0x638083"]
    BB6["Block 6\n0x638089\n0x63809e"]
    BB7["Block 7\n0x6380d3\n0x6380eb"]
    BB8["Block 8\n0x6380ed\n0x638102"]
    BB9["Block 9\n0x638139\n0x638147"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB9
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638040 | 0x638064 | 0 | 5 |
| 1 | 0x6380a1 | 0x6380b9 | 1 | 2 |
| 2 | 0x6380bb | 0x6380d0 | 1 | 0 |
| 3 | 0x638105 | 0x63811d | 1 | 2 |
| 4 | 0x63811f | 0x638134 | 1 | 0 |
| 5 | 0x63806b | 0x638083 | 1 | 2 |
| 6 | 0x638089 | 0x63809e | 1 | 0 |
| 7 | 0x6380d3 | 0x6380eb | 1 | 2 |
| 8 | 0x6380ed | 0x638102 | 1 | 0 |
| 9 | 0x638139 | 0x638147 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 13 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62ed10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62edc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x637250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62ec60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00638040["FUN_00638040"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638040 -->|"call"| FUN_0061a5a0_callee
    FUN_0062ed10_callee["FUN_0062ed10"]
    FUN_00638040 -->|"call"| FUN_0062ed10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638040 -->|"call"| FUN_0061a5a0_callee
    FUN_0062edc0_callee["FUN_0062edc0"]
    FUN_00638040 -->|"call"| FUN_0062edc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638040 -->|"call"| FUN_0061a5a0_callee
    FUN_00637250_callee["FUN_00637250"]
    FUN_00638040 -->|"call"| FUN_00637250_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00638040 -->|"call"| FUN_0061a5a0_callee
    FUN_0062ec60_callee["FUN_0062ec60"]
    FUN_00638040 -->|"call"| FUN_0062ec60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x63806d` | No | No |  |
| `FUN_0062ed10` | `—` | `0x62ed10` | `0x63808b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6380a3` | No | No |  |
| `FUN_0062edc0` | `—` | `0x62edc0` | `0x6380bd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6380d5` | No | No |  |
| `FUN_00637250` | `—` | `0x637250` | `0x6380ef` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x638107` | No | No |  |
| `FUN_0062ec60` | `—` | `0x62ec60` | `0x638121` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e064` | — | — | DATA | No | Yes |
