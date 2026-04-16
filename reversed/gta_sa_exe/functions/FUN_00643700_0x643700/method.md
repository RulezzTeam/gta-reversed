# Function: `FUN_00643700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643700` |
| **Signature** | `undefined FUN_00643700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x643700\n0x64370d"]
    BB1["Block 1\n0x64370f\n0x64371a"]
    BB2["Block 2\n0x64371c\n0x643727"]
    BB3["Block 3\n0x643743\n0x643752"]
    BB4["Block 4\n0x643729\n0x643740"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643700 | 0x64370d | 0 | 2 |
| 1 | 0x64370f | 0x64371a | 1 | 2 |
| 2 | 0x64371c | 0x643727 | 1 | 2 |
| 3 | 0x643743 | 0x643752 | 3 | 0 |
| 4 | 0x643729 | 0x643740 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64eec0, 8) |
| call_arg | callee: (ram, 0x64eee0, 8) |
| call_arg | callee: (ram, 0x63d610, 8) |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x63d240, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00643700["FUN_00643700"]
    FUN_0064eec0_callee["FUN_0064eec0"]
    FUN_00643700 -->|"call"| FUN_0064eec0_callee
    FUN_0064eee0_callee["FUN_0064eee0"]
    FUN_00643700 -->|"call"| FUN_0064eee0_callee
    FUN_0063d610_callee["FUN_0063d610"]
    FUN_00643700 -->|"call"| FUN_0063d610_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_00643700 -->|"call"| thunk_FUN_004020b0_callee
    thunk_FUN_004020b0_callee["thunk_FUN_004020b0"]
    FUN_00643700 -->|"call"| thunk_FUN_004020b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064eec0` | `—` | `0x64eec0` | `0x643710` | No | No |  |
| `FUN_0064eee0` | `—` | `0x64eee0` | `0x64371d` | No | No |  |
| `FUN_0063d610` | `—` | `0x63d610` | `0x64372c` | No | No |  |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x643739` | No | Yes | FUN_004020b0 |
| `thunk_FUN_004020b0` | `—` | `0x63d240` | `0x64374b` | No | Yes | FUN_004020b0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea64` | — | — | DATA | No | Yes |
