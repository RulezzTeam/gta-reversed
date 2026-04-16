# Function: `FUN_005ebd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ebd70` |
| **Signature** | `undefined FUN_005ebd70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5ebd70\n0x5ebd8d"]
    BB1["Block 1\n0x5ebd98\n0x5ebda8"]
    BB2["Block 2\n0x5ebdaa\n0x5ebdba"]
    BB3["Block 3\n0x5ebdbc\n0x5ebdcc"]
    BB4["Block 4\n0x5ebdce\n0x5ebdde"]
    BB5["Block 5\n0x5ebde0\n0x5ebdf0"]
    BB6["Block 6\n0x5ebdf2\n0x5ebe02"]
    BB7["Block 7\n0x5ebe04\n0x5ebe14"]
    BB8["Block 8\n0x5ebe1a\n0x5ebe2d"]
    BB9["Block 9\n0x5ebe33\n0x5ebe4d"]
    BB10["Block 10\n0x5ebd8f\n0x5ebd95"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ebd70 | 0x5ebd8d | 0 | 2 |
| 1 | 0x5ebd98 | 0x5ebda8 | 1 | 2 |
| 2 | 0x5ebdaa | 0x5ebdba | 1 | 2 |
| 3 | 0x5ebdbc | 0x5ebdcc | 1 | 2 |
| 4 | 0x5ebdce | 0x5ebdde | 1 | 2 |
| 5 | 0x5ebde0 | 0x5ebdf0 | 1 | 2 |
| 6 | 0x5ebdf2 | 0x5ebe02 | 1 | 2 |
| 7 | 0x5ebe04 | 0x5ebe14 | 1 | 2 |
| 8 | 0x5ebe1a | 0x5ebe2d | 1 | 2 |
| 9 | 0x5ebe33 | 0x5ebe4d | 1 | 0 |
| 10 | 0x5ebd8f | 0x5ebd95 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5eb690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| call_arg | callee: (ram, 0x5eb690, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ebd70["FUN_005ebd70"]
    FUN_005efca0_caller["FUN_005efca0"]
    FUN_005efca0_caller --> FUN_005ebd70
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
    FUN_005eb690_callee["FUN_005eb690"]
    FUN_005ebd70 -->|"call"| FUN_005eb690_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005efca0` | `—` | `0x5efca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebd86` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebda1` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebdb3` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebdc5` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebdd7` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebde9` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebdfb` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebe0d` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebe26` | No | No |  |
| `FUN_005eb690` | `—` | `0x5eb690` | `0x5ebe3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efcda` | FUN_005efca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
