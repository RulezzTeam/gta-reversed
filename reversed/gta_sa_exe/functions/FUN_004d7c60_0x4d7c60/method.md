# Function: `FUN_004d7c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7c60` |
| **Signature** | `undefined FUN_004d7c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7c60\n0x4d7c6a"]
    BB1["Block 1\n0x4d7cf6\n0x4d7cf9"]
    BB2["Block 2\n0x4d7c70\n0x4d7c75"]
    BB3["Block 3\n0x4d7c77\n0x4d7c9b"]
    BB4["Block 4\n0x4d7c9d\n0x4d7cb4"]
    BB5["Block 5\n0x4d7cb6\n0x4d7cc1"]
    BB6["Block 6\n0x4d7cc3\n0x4d7cc8"]
    BB7["Block 7\n0x4d7cca\n0x4d7cd5"]
    BB8["Block 8\n0x4d7cd7\n0x4d7cdc"]
    BB9["Block 9\n0x4d7ce4\n0x4d7ce9"]
    BB10["Block 10\n0x4d7cee\n0x4d7cf9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7c60 | 0x4d7c6a | 0 | 2 |
| 1 | 0x4d7cf6 | 0x4d7cf9 | 1 | 0 |
| 2 | 0x4d7c70 | 0x4d7c75 | 1 | 2 |
| 3 | 0x4d7c77 | 0x4d7c9b | 1 | 2 |
| 4 | 0x4d7c9d | 0x4d7cb4 | 1 | 2 |
| 5 | 0x4d7cb6 | 0x4d7cc1 | 1 | 2 |
| 6 | 0x4d7cc3 | 0x4d7cc8 | 1 | 1 |
| 7 | 0x4d7cca | 0x4d7cd5 | 1 | 2 |
| 8 | 0x4d7cd7 | 0x4d7cdc | 1 | 1 |
| 9 | 0x4d7ce4 | 0x4d7ce9 | 4 | 1 |
| 10 | 0x4d7cee | 0x4d7cf9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (ram, 0x4eec80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7c60["FUN_004d7c60"]
    FUN_004d8990_caller["FUN_004d8990"]
    FUN_004d8990_caller --> FUN_004d7c60
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004d7c60
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004d7c60 -->|"call"| FUN_00821b40_callee
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004d7c60 -->|"call"| FUN_004eeaa0_callee
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004d7c60 -->|"call"| FUN_004eeaa0_callee
    FUN_004eec80_callee["FUN_004eec80"]
    FUN_004d7c60 -->|"call"| FUN_004eec80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8990` | `—` | `0x4d8990` |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4d7c7e` | No | No |  |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4d7cba` | No | No |  |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4d7cce` | No | No |  |
| `FUN_004eec80` | `—` | `0x4eec80` | `0x4d7ce9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8d60` | FUN_004d8990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9b66` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |
