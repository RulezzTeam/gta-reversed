# Function: `FUN_0079d329`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79d329` |
| **Signature** | `undefined FUN_0079d329(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x79d329\n0x79d341"]
    BB1["Block 1\n0x79d347\n0x79d350"]
    BB2["Block 2\n0x79d353\n0x79d35a"]
    BB3["Block 3\n0x79d35c\n0x79d360"]
    BB4["Block 4\n0x79d362\n0x79d372"]
    BB5["Block 5\n0x79d374\n0x79d37e"]
    BB6["Block 6\n0x79d380\n0x79d388"]
    BB7["Block 7\n0x79d38a\n0x79d38a"]
    BB8["Block 8\n0x79d38d\n0x79d398"]
    BB9["Block 9\n0x79d39d\n0x79d3a3"]
    BB10["Block 10\n0x79d39a\n0x79d39a"]
    BB11["Block 11\n0x79d3a5\n0x79d3a9"]
    BB12["Block 12\n0x79d3ab\n0x79d3b4"]
    BB13["Block 13\n0x79d3dc\n0x79d401"]
    BB14["Block 14\n0x79d3b6\n0x79d3c2"]
    BB15["Block 15\n0x79d3c4\n0x79d3d4"]
    BB16["Block 16\n0x79d3fb\n0x79d401"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79d329 | 0x79d341 | 0 | 2 |
| 1 | 0x79d347 | 0x79d350 | 1 | 1 |
| 2 | 0x79d353 | 0x79d35a | 2 | 2 |
| 3 | 0x79d35c | 0x79d360 | 1 | 2 |
| 4 | 0x79d362 | 0x79d372 | 1 | 2 |
| 5 | 0x79d374 | 0x79d37e | 1 | 2 |
| 6 | 0x79d380 | 0x79d388 | 2 | 2 |
| 7 | 0x79d38a | 0x79d38a | 1 | 1 |
| 8 | 0x79d38d | 0x79d398 | 2 | 1 |
| 9 | 0x79d39d | 0x79d3a3 | 2 | 2 |
| 10 | 0x79d39a | 0x79d39a | 1 | 1 |
| 11 | 0x79d3a5 | 0x79d3a9 | 1 | 2 |
| 12 | 0x79d3ab | 0x79d3b4 | 1 | 2 |
| 13 | 0x79d3dc | 0x79d401 | 1 | 0 |
| 14 | 0x79d3b6 | 0x79d3c2 | 2 | 2 |
| 15 | 0x79d3c4 | 0x79d3d4 | 5 | 2 |
| 16 | 0x79d3fb | 0x79d401 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `piStack_c` | local | 3 |
| `piVar5` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x789a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079d329["FUN_0079d329"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079d329
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_0079d329 -->|"call"| FUN_00789a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00789a10` | `—` | `0x789a10` | `0x79d3f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5e3f` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
