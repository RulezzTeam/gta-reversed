# Function: `FUN_004b1050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1050` |
| **Signature** | `undefined FUN_004b1050(void)` |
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
    BB0["Block 0\n0x4b1050\n0x4b105d"]
    BB1["Block 1\n0x4b1065\n0x4b106c"]
    BB2["Block 2\n0x4b106e\n0x4b107e"]
    BB3["Block 3\n0x4b1080\n0x4b108c"]
    BB4["Block 4\n0x4b105f\n0x4b1062"]
    BB5["Block 5\n0x4b108e\n0x4b10a0"]
    BB6["Block 6\n0x4b10a2\n0x4b10ae"]
    BB7["Block 7\n0x4b105f\n0x4b1062"]
    BB8["Block 8\n0x4b10b0\n0x4b10bd"]
    BB9["Block 9\n0x4b105f\n0x4b1062"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1050 | 0x4b105d | 0 | 2 |
| 1 | 0x4b1065 | 0x4b106c | 1 | 2 |
| 2 | 0x4b106e | 0x4b107e | 1 | 2 |
| 3 | 0x4b1080 | 0x4b108c | 1 | 2 |
| 4 | 0x4b105f | 0x4b1062 | 1 | 0 |
| 5 | 0x4b108e | 0x4b10a0 | 2 | 2 |
| 6 | 0x4b10a2 | 0x4b10ae | 1 | 2 |
| 7 | 0x4b105f | 0x4b1062 | 1 | 0 |
| 8 | 0x4b10b0 | 0x4b10bd | 2 | 0 |
| 9 | 0x4b105f | 0x4b1062 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1050["FUN_004b1050"]
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b1050 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b1050 --->|"indirect"| None_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004b1050 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_004b1050 --->|"indirect"| None_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1050 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4b1077` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1084` | Yes | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4b1099` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b10a6` | Yes | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b10b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ccd4` | — | — | DATA | No | Yes |
