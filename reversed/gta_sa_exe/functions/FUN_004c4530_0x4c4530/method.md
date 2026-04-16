# Function: `FUN_004c4530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4530` |
| **Signature** | `undefined FUN_004c4530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4530\n0x4c4538"]
    BB1["Block 1\n0x4c453e\n0x4c456b"]
    BB2["Block 2\n0x4c453a\n0x4c453d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4530 | 0x4c4538 | 0 | 2 |
| 1 | 0x4c453e | 0x4c456b | 1 | 0 |
| 2 | 0x4c453a | 0x4c453d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4530["FUN_004c4530"]
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_004c4530 -->|"call"| FUN_004c4ba0_callee
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_004c4530 -->|"call"| FUN_00749e60_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_004c4530 -->|"call"| FUN_007f0410_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_004c4530 -->|"call"| FUN_0074bf20_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_004c4530 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x4c4541` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x4c454a` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x4c4551` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x4c4558` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x4c4562` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bc1c` | — | — | DATA | No | Yes |
| `0x85bc9c` | — | — | DATA | No | Yes |
| `0x85bcdc` | — | — | DATA | No | Yes |
| `0x85bd1c` | — | — | DATA | No | Yes |
