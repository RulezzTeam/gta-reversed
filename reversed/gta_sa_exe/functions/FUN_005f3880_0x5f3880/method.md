# Function: `FUN_005f3880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3880` |
| **Signature** | `undefined FUN_005f3880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3880\n0x5f388c"]
    BB1["Block 1\n0x5f3893\n0x5f3893"]
    BB2["Block 2\n0x5f388e\n0x5f3891"]
    BB3["Block 3\n0x5f3896\n0x5f38e2"]
    BB4["Block 4\n0x5f38e4\n0x5f38ed"]
    BB5["Block 5\n0x5f38f4\n0x5f38f4"]
    BB6["Block 6\n0x5f38ef\n0x5f38f2"]
    BB7["Block 7\n0x5f38f7\n0x5f392c"]
    BB8["Block 8\n0x5f3930\n0x5f3953"]
    BB9["Block 9\n0x5f3965\n0x5f396b"]
    BB10["Block 10\n0x5f3955\n0x5f395c"]
    BB11["Block 11\n0x5f395e\n0x5f3964"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3880 | 0x5f388c | 0 | 2 |
| 1 | 0x5f3893 | 0x5f3893 | 1 | 1 |
| 2 | 0x5f388e | 0x5f3891 | 1 | 1 |
| 3 | 0x5f3896 | 0x5f38e2 | 2 | 2 |
| 4 | 0x5f38e4 | 0x5f38ed | 1 | 2 |
| 5 | 0x5f38f4 | 0x5f38f4 | 1 | 1 |
| 6 | 0x5f38ef | 0x5f38f2 | 1 | 1 |
| 7 | 0x5f38f7 | 0x5f392c | 2 | 1 |
| 8 | 0x5f3930 | 0x5f3953 | 2 | 2 |
| 9 | 0x5f3965 | 0x5f396b | 1 | 0 |
| 10 | 0x5f3955 | 0x5f395c | 1 | 2 |
| 11 | 0x5f395e | 0x5f3964 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar3` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 6 |
| `uVar2` | local | 1 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3880["FUN_005f3880"]
    FUN_005f5d80_caller["FUN_005f5d80"]
    FUN_005f5d80_caller --> FUN_005f3880
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_005f3880
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3880 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f3880 -->|"call"| FUN_005f1670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f5d80` | `—` | `0x5f5d80` |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3908` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f391d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5e2c` | FUN_005f5d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5f40` | FUN_005f5d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f766` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
