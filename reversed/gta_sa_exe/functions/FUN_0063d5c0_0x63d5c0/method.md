# Function: `FUN_0063d5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63d5c0` |
| **Signature** | `undefined FUN_0063d5c0(void)` |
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
    BB0["Block 0\n0x63d5c0\n0x63d5d8"]
    BB1["Block 1\n0x63d5da\n0x63d5e5"]
    BB2["Block 2\n0x63d5e7\n0x63d5f2"]
    BB3["Block 3\n0x63d605\n0x63d60a"]
    BB4["Block 4\n0x63d5f4\n0x63d60a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63d5c0 | 0x63d5d8 | 0 | 2 |
| 1 | 0x63d5da | 0x63d5e5 | 1 | 2 |
| 2 | 0x63d5e7 | 0x63d5f2 | 1 | 2 |
| 3 | 0x63d605 | 0x63d60a | 1 | 0 |
| 4 | 0x63d5f4 | 0x63d60a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x64eec0, 8) |
| call_arg | callee: (ram, 0x64eee0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063d5c0["FUN_0063d5c0"]
    None_callee[""]
    FUN_0063d5c0 --->|"indirect"| None_callee
    FUN_0064eec0_callee["FUN_0064eec0"]
    FUN_0063d5c0 -->|"call"| FUN_0064eec0_callee
    FUN_0064eee0_callee["FUN_0064eee0"]
    FUN_0063d5c0 -->|"call"| FUN_0064eee0_callee
    None_callee[""]
    FUN_0063d5c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63d5cc` | Yes | No |  |
| `FUN_0064eec0` | `—` | `0x64eec0` | `0x63d5db` | No | No |  |
| `FUN_0064eee0` | `—` | `0x64eee0` | `0x63d5e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63d602` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea68` | — | — | DATA | No | Yes |
