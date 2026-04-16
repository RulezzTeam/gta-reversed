# Function: `FUN_004f1f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1f30` |
| **Signature** | `undefined FUN_004f1f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4f1f30\n0x4f1f40"]
    BB1["Block 1\n0x4f1f57\n0x4f1f59"]
    BB2["Block 2\n0x4f1f5b\n0x4f1f64"]
    BB3["Block 3\n0x4f1f66\n0x4f1f69"]
    BB4["Block 4\n0x4f1f70\n0x4f1f8b"]
    BB5["Block 5\n0x4f1f8d\n0x4f1fd3"]
    BB6["Block 6\n0x4f1fd6\n0x4f1fda"]
    BB7["Block 7\n0x4f1f42\n0x4f1f44"]
    BB8["Block 8\n0x4f1f4a\n0x4f1f54"]
    BB9["Block 9\n0x4f1fdd\n0x4f1fe2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1f30 | 0x4f1f40 | 0 | 2 |
| 1 | 0x4f1f57 | 0x4f1f59 | 1 | 2 |
| 2 | 0x4f1f5b | 0x4f1f64 | 1 | 2 |
| 3 | 0x4f1f66 | 0x4f1f69 | 2 | 1 |
| 4 | 0x4f1f70 | 0x4f1f8b | 2 | 2 |
| 5 | 0x4f1f8d | 0x4f1fd3 | 1 | 1 |
| 6 | 0x4f1fd6 | 0x4f1fda | 2 | 2 |
| 7 | 0x4f1f42 | 0x4f1f44 | 1 | 2 |
| 8 | 0x4f1f4a | 0x4f1f54 | 1 | 0 |
| 9 | 0x4f1fdd | 0x4f1fe2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 9 |
| `param_2` | param | 9 |
| `piStack_4` | local | 9 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1c20, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f1ae0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1f30["FUN_004f1f30"]
    FUN_004d94d0_caller["FUN_004d94d0"]
    FUN_004d94d0_caller --> FUN_004f1f30
    FUN_004d94ad_caller["FUN_004d94ad"]
    FUN_004d94ad_caller --> FUN_004f1f30
    FUN_004f1c20_callee["FUN_004f1c20"]
    FUN_004f1f30 -->|"call"| FUN_004f1c20_callee
    FUN_004f1ae0_callee["FUN_004f1ae0"]
    FUN_004f1f30 -->|"call"| FUN_004f1ae0_callee
    None_callee[""]
    FUN_004f1f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1f30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d94d0` | `—` | `0x4d94d0` |
| `FUN_004d94ad` | `—` | `0x4d94ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1c20` | `—` | `0x4f1c20` | `0x4f1f4a` | No | No |  |
| `FUN_004f1ae0` | `—` | `0x4f1ae0` | `0x4f1f5d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1f86` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1fc9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1fd3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d94c1` | FUN_004d94ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d94da` | FUN_004d94d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
