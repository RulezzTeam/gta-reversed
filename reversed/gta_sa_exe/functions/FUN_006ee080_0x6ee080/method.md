# Function: `FUN_006ee080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee080` |
| **Signature** | `undefined FUN_006ee080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee080\n0x6ee093"]
    BB1["Block 1\n0x6ee099\n0x6ee0a2"]
    BB2["Block 2\n0x6ee134\n0x6ee236"]
    BB3["Block 3\n0x6ee0a8\n0x6ee133"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee080 | 0x6ee093 | 0 | 2 |
| 1 | 0x6ee099 | 0x6ee0a2 | 1 | 2 |
| 2 | 0x6ee134 | 0x6ee236 | 2 | 0 |
| 3 | 0x6ee0a8 | 0x6ee133 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_18 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ecf00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e8ed0, 8) |
| call_arg | callee: (ram, 0x6e8ed0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ee080["FUN_006ee080"]
    FUN_006ee24c_caller["FUN_006ee24c"]
    FUN_006ee24c_caller --> FUN_006ee080
    FUN_006ecf00_callee["FUN_006ecf00"]
    FUN_006ee080 -->|"call"| FUN_006ecf00_callee
    FUN_006e8ed0_callee["FUN_006e8ed0"]
    FUN_006ee080 -->|"call"| FUN_006e8ed0_callee
    FUN_006e8ed0_callee["FUN_006e8ed0"]
    FUN_006ee080 -->|"call"| FUN_006e8ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ee24c` | `—` | `0x6ee24c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ecf00` | `—` | `0x6ecf00` | `0x6ee127` | No | No |  |
| `FUN_006e8ed0` | `—` | `0x6e8ed0` | `0x6ee1ac` | No | No |  |
| `FUN_006e8ed0` | `—` | `0x6e8ed0` | `0x6ee22a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee50b` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee58e` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d37f4` | — | FUN_006ee080 | — | READ | Yes | Yes |
