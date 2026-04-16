# Function: `FUN_006534f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6534f0` |
| **Signature** | `undefined FUN_006534f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6534f0\n0x653503"]
    BB1["Block 1\n0x65351d\n0x65352b"]
    BB2["Block 2\n0x653505\n0x65350a"]
    BB3["Block 3\n0x65352e\n0x653532"]
    BB4["Block 4\n0x65350c\n0x65351a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6534f0 | 0x653503 | 0 | 2 |
| 1 | 0x65351d | 0x65352b | 1 | 0 |
| 2 | 0x653505 | 0x65350a | 1 | 2 |
| 3 | 0x65352e | 0x653532 | 1 | 0 |
| 4 | 0x65350c | 0x65351a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6533e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6533e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006534f0["FUN_006534f0"]
    None_callee[""]
    FUN_006534f0 --->|"indirect"| None_callee
    FUN_006533e0_callee["FUN_006533e0"]
    FUN_006534f0 -->|"call"| FUN_006533e0_callee
    FUN_006533e0_callee["FUN_006533e0"]
    FUN_006534f0 -->|"call"| FUN_006533e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6534fb` | Yes | No |  |
| `FUN_006533e0` | `—` | `0x6533e0` | `0x653513` | No | No |  |
| `FUN_006533e0` | `—` | `0x6533e0` | `0x653524` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f238` | — | — | DATA | No | Yes |
