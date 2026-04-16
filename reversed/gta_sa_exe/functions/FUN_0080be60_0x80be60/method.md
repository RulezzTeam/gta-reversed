# Function: `FUN_0080be60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80be60` |
| **Signature** | `undefined FUN_0080be60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x80be60\n0x80be69"]
    BB1["Block 1\n0x80be6b\n0x80be71"]
    BB2["Block 2\n0x80be9c\n0x80bea2"]
    BB3["Block 3\n0x80be73\n0x80be7c"]
    BB4["Block 4\n0x80be81\n0x80be93"]
    BB5["Block 5\n0x80be98\n0x80be9b"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80be60 | 0x80be69 | 0 | 2 |
| 1 | 0x80be6b | 0x80be71 | 1 | 2 |
| 2 | 0x80be9c | 0x80bea2 | 1 | 0 |
| 3 | 0x80be73 | 0x80be7c | 1 | 1 |
| 4 | 0x80be81 | 0x80be93 | 2 | 2 |
| 5 | 0x80be98 | 0x80be9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80be60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080be60["FUN_0080be60"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080be60
    FUN_0080be60_caller["FUN_0080be60"]
    FUN_0080be60_caller --> FUN_0080be60
    FUN_0080be60_callee["FUN_0080be60"]
    FUN_0080be60 -->|"call"| FUN_0080be60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080be60` | `—` | `0x80be60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080be60` | `—` | `0x80be60` | `0x80be85` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80afec` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80be85` | FUN_0080be60 | — | UNCONDITIONAL_CALL | Yes | Yes |
