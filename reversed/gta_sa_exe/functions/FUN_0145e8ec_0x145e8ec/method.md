# Function: `FUN_0145e8ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e8ec` |
| **Signature** | `undefined FUN_0145e8ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x145e8ec\n0x145e913"]
    BB1["Block 1\n0x145e9a3\n0x145e9b8"]
    BB2["Block 2\n0x145e919\n0x145e938"]
    BB3["Block 3\n0x145e955\n0x145e96b"]
    BB4["Block 4\n0x145e988\n0x145e9a1"]
    BB5["Block 5\n0x145e96d\n0x145e986"]
    BB6["Block 6\n0x145e93a\n0x145e953"]
    BB7["Block 7\n0x145e9bb\n0x145e9c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e8ec | 0x145e913 | 0 | 2 |
| 1 | 0x145e9a3 | 0x145e9b8 | 1 | 1 |
| 2 | 0x145e919 | 0x145e938 | 1 | 2 |
| 3 | 0x145e955 | 0x145e96b | 1 | 2 |
| 4 | 0x145e988 | 0x145e9a1 | 1 | 1 |
| 5 | 0x145e96d | 0x145e986 | 1 | 1 |
| 6 | 0x145e93a | 0x145e953 | 1 | 1 |
| 7 | 0x145e9bb | 0x145e9c8 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_c` | local | 9 |
| `pvStack_10` | local | 10 |
| `uStack_8` | local | 13 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146464c, 8) |
| call_arg | callee: (ram, 0x145e9cc, 8) |
| call_arg | callee: (ram, 0x145eefc, 8) |
| call_arg | callee: (ram, 0x1460edc, 8) |
| call_arg | callee: (ram, 0x145ee0c, 8) |
| call_arg | callee: (ram, 0x1460edc, 8) |
| call_arg | callee: (ram, 0x1460edc, 8) |
| call_arg | callee: (ram, 0x145e64c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e8ec["FUN_0145e8ec"]
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_0145e8ec
    FUN_0146464c_callee["FUN_0146464c"]
    FUN_0145e8ec -->|"call"| FUN_0146464c_callee
    FUN_0145e9cc_callee["FUN_0145e9cc"]
    FUN_0145e8ec -->|"call"| FUN_0145e9cc_callee
    FUN_0145eefc_callee["FUN_0145eefc"]
    FUN_0145e8ec -->|"call"| FUN_0145eefc_callee
    FUN_01460edc_callee["FUN_01460edc"]
    FUN_0145e8ec -->|"call"| FUN_01460edc_callee
    FUN_0145ee0c_callee["FUN_0145ee0c"]
    FUN_0145e8ec -->|"call"| FUN_0145ee0c_callee
    FUN_01460edc_callee["FUN_01460edc"]
    FUN_0145e8ec -->|"call"| FUN_01460edc_callee
    FUN_01460edc_callee["FUN_01460edc"]
    FUN_0145e8ec -->|"call"| FUN_01460edc_callee
    FUN_0145e64c_callee["FUN_0145e64c"]
    FUN_0145e8ec -->|"call"| FUN_0145e64c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146464c` | `—` | `0x146464c` | `0x145e909` | No | No |  |
| `FUN_0145e9cc` | `—` | `0x145e9cc` | `0x145e91e` | No | No |  |
| `FUN_0145eefc` | `—` | `0x145eefc` | `0x145e931` | No | No |  |
| `FUN_01460edc` | `—` | `0x1460edc` | `0x145e94b` | No | No |  |
| `FUN_0145ee0c` | `—` | `0x145ee0c` | `0x145e964` | No | No |  |
| `FUN_01460edc` | `—` | `0x1460edc` | `0x145e97e` | No | No |  |
| `FUN_01460edc` | `—` | `0x1460edc` | `0x145e999` | No | No |  |
| `FUN_0145e64c` | `—` | `0x145e64c` | `0x145e9b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145916a` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
