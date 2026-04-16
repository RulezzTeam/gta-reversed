# Function: `FUN_004b1a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1a00` |
| **Signature** | `undefined FUN_004b1a00(void)` |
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
    BB0["Block 0\n0x4b1a00\n0x4b1a11"]
    BB1["Block 1\n0x4b1a13\n0x4b1a18"]
    BB2["Block 2\n0x4b1a1a\n0x4b1a23"]
    BB3["Block 3\n0x4b1a25\n0x4b1a2d"]
    BB4["Block 4\n0x4b1a2f\n0x4b1a37"]
    BB5["Block 5\n0x4b1a39\n0x4b1a47"]
    BB6["Block 6\n0x4b1a50\n0x4b1a55"]
    BB7["Block 7\n0x4b1a57\n0x4b1a5d"]
    BB8["Block 8\n0x4b1a69\n0x4b1a6d"]
    BB9["Block 9\n0x4b1a5f\n0x4b1a66"]
    BB10["Block 10\n0x4b1a49\n0x4b1a4d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1a00 | 0x4b1a11 | 0 | 2 |
| 1 | 0x4b1a13 | 0x4b1a18 | 1 | 2 |
| 2 | 0x4b1a1a | 0x4b1a23 | 1 | 2 |
| 3 | 0x4b1a25 | 0x4b1a2d | 1 | 2 |
| 4 | 0x4b1a2f | 0x4b1a37 | 1 | 2 |
| 5 | 0x4b1a39 | 0x4b1a47 | 1 | 2 |
| 6 | 0x4b1a50 | 0x4b1a55 | 4 | 2 |
| 7 | 0x4b1a57 | 0x4b1a5d | 1 | 2 |
| 8 | 0x4b1a69 | 0x4b1a6d | 2 | 0 |
| 9 | 0x4b1a5f | 0x4b1a66 | 1 | 0 |
| 10 | 0x4b1a49 | 0x4b1a4d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1a00["FUN_004b1a00"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1a00 -->|"call"| FUN_005e0170_callee
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_004b1a00 -->|"call"| FUN_006d1bd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b1a0a` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x4b1a30` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d654` | — | — | DATA | No | Yes |
| `0x85b59c` | — | — | DATA | No | Yes |
| `0x8710e4` | — | — | DATA | No | Yes |
