# Function: `FUN_01488aac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1488aac` |
| **Signature** | `undefined FUN_01488aac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x1488aac\n0x1488ab6"]
    BB1["Block 1\n0x1488ac2\n0x1488ad2"]
    BB2["Block 2\n0x1488add\n0x1488ae6"]
    BB3["Block 3\n0x1488ae8\n0x1488aee"]
    BB4["Block 4\n0x1488af0\n0x1488afc"]
    BB5["Block 5\n0x1488afe\n0x1488b12"]
    BB6["Block 6\n0x1488b16\n0x1488b25"]
    BB7["Block 7\n0x1488b29\n0x1488b44"]
    BB8["Block 8\n0x1488ad4\n0x1488ada"]
    BB9["Block 9\n0x1488b4a\n0x1488b4e"]
    BB10["Block 10\n0x1488b50\n0x1488b54"]
    BB11["Block 11\n0x1488b56\n0x1488b64"]
    BB12["Block 12\n0x1488ab8\n0x1488abd"]
    BB13["Block 13\n0x1488b6a\n0x1488b6d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB2
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1488aac | 0x1488ab6 | 0 | 2 |
| 1 | 0x1488ac2 | 0x1488ad2 | 1 | 1 |
| 2 | 0x1488add | 0x1488ae6 | 2 | 2 |
| 3 | 0x1488ae8 | 0x1488aee | 1 | 2 |
| 4 | 0x1488af0 | 0x1488afc | 1 | 2 |
| 5 | 0x1488afe | 0x1488b12 | 1 | 2 |
| 6 | 0x1488b16 | 0x1488b25 | 2 | 2 |
| 7 | 0x1488b29 | 0x1488b44 | 1 | 2 |
| 8 | 0x1488ad4 | 0x1488ada | 3 | 1 |
| 9 | 0x1488b4a | 0x1488b4e | 3 | 2 |
| 10 | 0x1488b50 | 0x1488b54 | 1 | 2 |
| 11 | 0x1488b56 | 0x1488b64 | 1 | 1 |
| 12 | 0x1488ab8 | 0x1488abd | 1 | 1 |
| 13 | 0x1488b6a | 0x1488b6d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 9 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_c` | local | 3 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14882fc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148831c, 8) |
| call_arg | callee: (ram, 0x1488b7c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01488aac["FUN_01488aac"]
    FUN_01488a8c_caller["FUN_01488a8c"]
    FUN_01488a8c_caller --> FUN_01488aac
    _IsEqualGUID_callee["_IsEqualGUID"]
    FUN_01488aac -->|"call"| _IsEqualGUID_callee
    None_callee[""]
    FUN_01488aac --->|"indirect"| None_callee
    None_callee[""]
    FUN_01488aac --->|"indirect"| None_callee
    FUN_0148831c_callee["FUN_0148831c"]
    FUN_01488aac -->|"call"| FUN_0148831c_callee
    FUN_01488b7c_callee["FUN_01488b7c"]
    FUN_01488aac -->|"call"| FUN_01488b7c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01488a8c` | `—` | `0x1488a8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_IsEqualGUID` | `—` | `0x14882fc` | `0x1488b08` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488b1b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488b2e` | Yes | No |  |
| `FUN_0148831c` | `—` | `0x148831c` | `0x1488b38` | No | No |  |
| `FUN_01488b7c` | `—` | `0x1488b7c` | `0x1488b5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488a9f` | FUN_01488a8c | — | UNCONDITIONAL_CALL | Yes | Yes |
