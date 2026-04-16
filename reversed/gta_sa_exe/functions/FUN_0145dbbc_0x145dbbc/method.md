# Function: `FUN_0145dbbc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145dbbc` |
| **Signature** | `undefined FUN_0145dbbc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145dbbc\n0x145dbd1"]
    BB1["Block 1\n0x145dcc0\n0x145dcd1"]
    BB2["Block 2\n0x145dbd7\n0x145dcbe"]
    BB3["Block 3\n0x145dcd4\n0x145dcd7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145dbbc | 0x145dbd1 | 0 | 2 |
| 1 | 0x145dcc0 | 0x145dcd1 | 1 | 1 |
| 2 | 0x145dbd7 | 0x145dcbe | 1 | 1 |
| 3 | 0x145dcd4 | 0x145dcd7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 13 |
| `iVar1` | local | 2 |
| `param_1` | param | 16 |
| `param_2` | param | 16 |
| `param_3` | param | 16 |
| `puVar2` | local | 8 |
| `uVar3` | local | 7 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145de4c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145de4c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145de4c, 8) |
| call_arg | callee: (ram, 0x145db1c, 8) |
| call_arg | callee: (ram, 0x145d07c, 8) |
| call_arg | callee: (ram, 0x145de4c, 8) |
| call_arg | callee: (ram, 0x145de4c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145dbbc["FUN_0145dbbc"]
    FUN_0145d4cc_caller["FUN_0145d4cc"]
    FUN_0145d4cc_caller --> FUN_0145dbbc
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145dbbc -->|"call"| FUN_0145d0ac_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145dbbc -->|"call"| FUN_0145d0ac_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145dbbc -->|"call"| FUN_0145d07c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145dbbc -->|"call"| FUN_0145d07c_callee
    FUN_0145de4c_callee["FUN_0145de4c"]
    FUN_0145dbbc -->|"call"| FUN_0145de4c_callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145dbbc -->|"call"| FUN_0145d07c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145dbbc -->|"call"| FID_conflict_operator__callee
    FUN_0145de4c_callee["FUN_0145de4c"]
    FUN_0145dbbc -->|"call"| FUN_0145de4c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145dbbc -->|"call"| FID_conflict_operator__callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145dbbc -->|"call"| FID_conflict_operator__callee
    FUN_0145de4c_callee["FUN_0145de4c"]
    FUN_0145dbbc -->|"call"| FUN_0145de4c_callee
    FID_conflict_operator__callee["FID_conflict:operator-"]
    FUN_0145dbbc -->|"call"| FID_conflict_operator__callee
    FUN_0145d07c_callee["FUN_0145d07c"]
    FUN_0145dbbc -->|"call"| FUN_0145d07c_callee
    FUN_0145de4c_callee["FUN_0145de4c"]
    FUN_0145dbbc -->|"call"| FUN_0145de4c_callee
    FUN_0145de4c_callee["FUN_0145de4c"]
    FUN_0145dbbc -->|"call"| FUN_0145de4c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d4cc` | `—` | `0x145d4cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145dbc9` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145dbde` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dbff` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dc12` | No | No |  |
| `FUN_0145de4c` | `—` | `0x145de4c` | `0x145dc1e` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dc31` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145dc48` | No | No |  |
| `FUN_0145de4c` | `—` | `0x145de4c` | `0x145dc50` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145dc67` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145dc7c` | No | No |  |
| `FUN_0145de4c` | `—` | `0x145de4c` | `0x145dc84` | No | No |  |
| `FID_conflict:operator-` | `—` | `0x145db1c` | `0x145dc97` | No | No |  |
| `FUN_0145d07c` | `—` | `0x145d07c` | `0x145dcae` | No | No |  |
| `FUN_0145de4c` | `—` | `0x145de4c` | `0x145dcb6` | No | No |  |
| `FUN_0145de4c` | `—` | `0x145de4c` | `0x145dccc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d509` | FUN_0145d4cc | — | UNCONDITIONAL_CALL | Yes | Yes |
