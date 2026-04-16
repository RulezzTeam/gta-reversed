# Function: `FUN_004c47e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c47e0` |
| **Signature** | `undefined FUN_004c47e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4c47e0\n0x4c47ef"]
    BB1["Block 1\n0x4c47f1\n0x4c47f9"]
    BB2["Block 2\n0x4c47fb\n0x4c480f"]
    BB3["Block 3\n0x4c481a\n0x4c482e"]
    BB4["Block 4\n0x4c489a\n0x4c48a1"]
    BB5["Block 5\n0x4c4830\n0x4c4832"]
    BB6["Block 6\n0x4c4811\n0x4c4818"]
    BB7["Block 7\n0x4c4837\n0x4c4857"]
    BB8["Block 8\n0x4c4860\n0x4c4869"]
    BB9["Block 9\n0x4c486b\n0x4c4874"]
    BB10["Block 10\n0x4c4876\n0x4c4879"]
    BB11["Block 11\n0x4c487b\n0x4c4882"]
    BB12["Block 12\n0x4c4884\n0x4c488c"]
    BB13["Block 13\n0x4c488e\n0x4c4897"]
    BB14["Block 14\n0x4c489a\n0x4c48a1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c47e0 | 0x4c47ef | 0 | 1 |
| 1 | 0x4c47f1 | 0x4c47f9 | 2 | 2 |
| 2 | 0x4c47fb | 0x4c480f | 1 | 2 |
| 3 | 0x4c481a | 0x4c482e | 1 | 2 |
| 4 | 0x4c489a | 0x4c48a1 | 1 | 0 |
| 5 | 0x4c4830 | 0x4c4832 | 1 | 1 |
| 6 | 0x4c4811 | 0x4c4818 | 1 | 1 |
| 7 | 0x4c4837 | 0x4c4857 | 2 | 1 |
| 8 | 0x4c4860 | 0x4c4869 | 2 | 2 |
| 9 | 0x4c486b | 0x4c4874 | 1 | 2 |
| 10 | 0x4c4876 | 0x4c4879 | 1 | 2 |
| 11 | 0x4c487b | 0x4c4882 | 3 | 2 |
| 12 | 0x4c4884 | 0x4c488c | 2 | 2 |
| 13 | 0x4c488e | 0x4c4897 | 1 | 0 |
| 14 | 0x4c489a | 0x4c48a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Source` | local | 3 |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `pcVar3` | local | 6 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c47e0["FUN_004c47e0"]
    FUN_005b3de0_caller["FUN_005b3de0"]
    FUN_005b3de0_caller --> FUN_004c47e0
    _strstr_callee["_strstr"]
    FUN_004c47e0 -->|"call"| _strstr_callee
    _strstr_callee["_strstr"]
    FUN_004c47e0 -->|"call"| _strstr_callee
    _strncpy_callee["_strncpy"]
    FUN_004c47e0 -->|"call"| _strncpy_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004c47e0 -->|"call"| FUN_0053cf30_callee
    None_callee[""]
    FUN_004c47e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b3de0` | `—` | `0x5b3de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strstr` | `—` | `0x822650` | `0x4c4805` | No | No |  |
| `_strstr` | `—` | `0x822650` | `0x4c4824` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x4c4838` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4c4847` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c486f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b3f8a` | FUN_005b3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
