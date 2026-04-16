# Function: `FUN_00499440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499440` |
| **Signature** | `undefined FUN_00499440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x499440\n0x499461"]
    BB1["Block 1\n0x499463\n0x499468"]
    BB2["Block 2\n0x49946a\n0x499482"]
    BB3["Block 3\n0x4994a6\n0x4994b8"]
    BB4["Block 4\n0x499484\n0x4994a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499440 | 0x499461 | 0 | 2 |
| 1 | 0x499463 | 0x499468 | 1 | 1 |
| 2 | 0x49946a | 0x499482 | 2 | 2 |
| 3 | 0x4994a6 | 0x4994b8 | 1 | 0 |
| 4 | 0x499484 | 0x4994a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4993d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00499440["FUN_00499440"]
    None_callee[""]
    FUN_00499440 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00499440 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156e930_callee["thunk_FUN_0156e930"]
    FUN_00499440 -->|"call"| thunk_FUN_0156e930_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x499465` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x49946c` | No | No |  |
| `thunk_FUN_0156e930` | `—` | `0x4993d0` | `0x499490` | No | Yes | FUN_0156e930 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a42c` | — | — | DATA | No | Yes |
