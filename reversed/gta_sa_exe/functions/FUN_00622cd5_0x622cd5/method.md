# Function: `FUN_00622cd5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622cd5` |
| **Signature** | `undefined FUN_00622cd5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x622cd5\n0x622ce4"]
    BB1["Block 1\n0x622ce6\n0x622cef"]
    BB2["Block 2\n0x622cf1\n0x622cf7"]
    BB3["Block 3\n0x622cf8\n0x622cfa"]
    BB4["Block 4\n0x622d00\n0x622d19"]
    BB5["Block 5\n0x622d1b\n0x622d24"]
    BB6["Block 6\n0x622cf1\n0x622cf7"]
    BB7["Block 7\n0x622d26\n0x622d2a"]
    BB8["Block 8\n0x622d2c\n0x622d32"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622cd5 | 0x622ce4 | 0 | 2 |
| 1 | 0x622ce6 | 0x622cef | 1 | 2 |
| 2 | 0x622cf1 | 0x622cf7 | 1 | 0 |
| 3 | 0x622cf8 | 0x622cfa | 2 | 1 |
| 4 | 0x622d00 | 0x622d19 | 2 | 2 |
| 5 | 0x622d1b | 0x622d24 | 1 | 2 |
| 6 | 0x622cf1 | 0x622cf7 | 1 | 0 |
| 7 | 0x622d26 | 0x622d2a | 2 | 2 |
| 8 | 0x622d2c | 0x622d32 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622cd5["FUN_00622cd5"]
    FUN_00401eba_caller["FUN_00401eba"]
    FUN_00401eba_caller --> FUN_00622cd5
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_00622cd5 -->|"call"| FUN_005f69a0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00622cd5 -->|"call"| FUN_005e0170_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_00622cd5 -->|"call"| FUN_005f69b0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00622cd5 -->|"call"| FUN_005e0170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401eba` | `—` | `0x401eba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x622cdb` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x622ce8` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x622d10` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x622d1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ec0` | FUN_00401eba | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc09928` | — | FUN_00622cd5 | — | DATA | Yes | Yes |
