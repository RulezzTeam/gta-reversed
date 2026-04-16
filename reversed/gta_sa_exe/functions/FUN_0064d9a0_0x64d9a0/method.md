# Function: `FUN_0064d9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64d9a0` |
| **Signature** | `undefined FUN_0064d9a0(void)` |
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
    BB0["Block 0\n0x64d9a0\n0x64d9ab"]
    BB1["Block 1\n0x64d9ad\n0x64d9b2"]
    BB2["Block 2\n0x64d9b4\n0x64d9d4"]
    BB3["Block 3\n0x64da10\n0x64da1a"]
    BB4["Block 4\n0x64da1c\n0x64da23"]
    BB5["Block 5\n0x64da2f\n0x64da32"]
    BB6["Block 6\n0x64da37\n0x64da86"]
    BB7["Block 7\n0x64da25\n0x64da2c"]
    BB8["Block 8\n0x64d9d6\n0x64da04"]
    BB9["Block 9\n0x64da07\n0x64da0d"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64d9a0 | 0x64d9ab | 0 | 2 |
| 1 | 0x64d9ad | 0x64d9b2 | 1 | 2 |
| 2 | 0x64d9b4 | 0x64d9d4 | 1 | 2 |
| 3 | 0x64da10 | 0x64da1a | 1 | 2 |
| 4 | 0x64da1c | 0x64da23 | 1 | 2 |
| 5 | 0x64da2f | 0x64da32 | 1 | 1 |
| 6 | 0x64da37 | 0x64da86 | 2 | 0 |
| 7 | 0x64da25 | 0x64da2c | 1 | 0 |
| 8 | 0x64d9d6 | 0x64da04 | 1 | 1 |
| 9 | 0x64da07 | 0x64da0d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646410, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x64afb0, 8) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064d9a0["FUN_0064d9a0"]
    FUN_00646410_callee["FUN_00646410"]
    FUN_0064d9a0 -->|"call"| FUN_00646410_callee
    None_callee[""]
    FUN_0064d9a0 --->|"indirect"| None_callee
    FUN_0064afb0_callee["FUN_0064afb0"]
    FUN_0064d9a0 -->|"call"| FUN_0064afb0_callee
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064d9a0 -->|"call"| FUN_006e3b00_callee
    None_callee[""]
    FUN_0064d9a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00646410` | `—` | `0x646410` | `0x64d9e2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64da04` | Yes | No |  |
| `FUN_0064afb0` | `—` | `0x64afb0` | `0x64da32` | No | No |  |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64da5c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64da7b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ed24` | — | — | DATA | No | Yes |
