# Function: `FUN_00598090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598090` |
| **Signature** | `undefined FUN_00598090(void)` |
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
    BB0["Block 0\n0x598090\n0x59809c"]
    BB1["Block 1\n0x59809c\n0x59809c"]
    BB2["Block 2\n0x5980a2\n0x5980a4"]
    BB3["Block 3\n0x5980a7\n0x5980ab"]
    BB4["Block 4\n0x5980ad\n0x5980b5"]
    BB5["Block 5\n0x5980d0\n0x5980e3"]
    BB6["Block 6\n0x5980b7\n0x5980be"]
    BB7["Block 7\n0x5980c0\n0x5980c5"]
    BB8["Block 8\n0x5980c7\n0x5980cd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598090 | 0x59809c | 0 | 1 |
| 1 | 0x59809c | 0x59809c | 2 | 2 |
| 2 | 0x5980a2 | 0x5980a4 | 1 | 1 |
| 3 | 0x5980a7 | 0x5980ab | 2 | 2 |
| 4 | 0x5980ad | 0x5980b5 | 1 | 2 |
| 5 | 0x5980d0 | 0x5980e3 | 1 | 0 |
| 6 | 0x5980b7 | 0x5980be | 2 | 2 |
| 7 | 0x5980c0 | 0x5980c5 | 1 | 1 |
| 8 | 0x5980c7 | 0x5980cd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar3` | local | 3 |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5913b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x593db0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00598090["FUN_00598090"]
    FUN_005f1fa6_caller["FUN_005f1fa6"]
    FUN_005f1fa6_caller --> FUN_00598090
    FUN_005913b0_callee["FUN_005913b0"]
    FUN_00598090 -->|"call"| FUN_005913b0_callee
    FUN_00593db0_callee["FUN_00593db0"]
    FUN_00598090 -->|"call"| FUN_00593db0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1fa6` | `—` | `0x5f1fa6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005913b0` | `—` | `0x5913b0` | `0x5980ae` | No | No |  |
| `FUN_00593db0` | `—` | `0x593db0` | `0x5980da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f1fcf` | FUN_005f1fa6 | — | UNCONDITIONAL_CALL | Yes | Yes |
