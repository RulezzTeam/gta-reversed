# Function: `FUN_006e7d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7d40` |
| **Signature** | `undefined FUN_006e7d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7d40\n0x6e7d4e"]
    BB1["Block 1\n0x6e7d50\n0x6e7d54"]
    BB2["Block 2\n0x6e7ee6\n0x6e7eea"]
    BB3["Block 3\n0x6e7d5a\n0x6e7d68"]
    BB4["Block 4\n0x6e7d6a\n0x6e7d6c"]
    BB5["Block 5\n0x6e7ee6\n0x6e7eea"]
    BB6["Block 6\n0x6e7d72\n0x6e7e0c"]
    BB7["Block 7\n0x6e7e28\n0x6e7e35"]
    BB8["Block 8\n0x6e7e57\n0x6e7e65"]
    BB9["Block 9\n0x6e7e37\n0x6e7e45"]
    BB10["Block 10\n0x6e7e47\n0x6e7e4d"]
    BB11["Block 11\n0x6e7e0e\n0x6e7e1c"]
    BB12["Block 12\n0x6e7e73\n0x6e7e73"]
    BB13["Block 13\n0x6e7e75\n0x6e7eac"]
    BB14["Block 14\n0x6e7eb3\n0x6e7eb3"]
    BB15["Block 15\n0x6e7eae\n0x6e7eb1"]
    BB16["Block 16\n0x6e7eb6\n0x6e7ec1"]
    BB17["Block 17\n0x6e7ec3\n0x6e7ed6"]
    BB18["Block 18\n0x6e7ed7\n0x6e7eea"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7d40 | 0x6e7d4e | 0 | 2 |
| 1 | 0x6e7d50 | 0x6e7d54 | 1 | 2 |
| 2 | 0x6e7ee6 | 0x6e7eea | 1 | 0 |
| 3 | 0x6e7d5a | 0x6e7d68 | 2 | 2 |
| 4 | 0x6e7d6a | 0x6e7d6c | 1 | 2 |
| 5 | 0x6e7ee6 | 0x6e7eea | 1 | 0 |
| 6 | 0x6e7d72 | 0x6e7e0c | 2 | 2 |
| 7 | 0x6e7e28 | 0x6e7e35 | 1 | 2 |
| 8 | 0x6e7e57 | 0x6e7e65 | 1 | 2 |
| 9 | 0x6e7e37 | 0x6e7e45 | 1 | 2 |
| 10 | 0x6e7e47 | 0x6e7e4d | 1 | 1 |
| 11 | 0x6e7e0e | 0x6e7e1c | 1 | 2 |
| 12 | 0x6e7e73 | 0x6e7e73 | 2 | 1 |
| 13 | 0x6e7e75 | 0x6e7eac | 5 | 2 |
| 14 | 0x6e7eb3 | 0x6e7eb3 | 1 | 1 |
| 15 | 0x6e7eae | 0x6e7eb1 | 1 | 1 |
| 16 | 0x6e7eb6 | 0x6e7ec1 | 2 | 2 |
| 17 | 0x6e7ec3 | 0x6e7ed6 | 1 | 0 |
| 18 | 0x6e7ed7 | 0x6e7eea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 6 |
| `iVar6` | local | 5 |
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
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | int |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_13 | int |
| parameter | param_12 | undefined4 |
| parameter | param_19 | byte |
| parameter | param_18 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| call_arg | callee: (ram, 0x6e5a40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x10000172, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7d40["FUN_006e7d40"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_006e7d40
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7d40 -->|"call"| FUN_006e5a40_callee
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7d40 -->|"call"| FUN_006e5a40_callee
    FUN_006e5a40_callee["FUN_006e5a40"]
    FUN_006e7d40 -->|"call"| FUN_006e5a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7d94` | No | No |  |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7dbd` | No | No |  |
| `FUN_006e5a40` | `—` | `0x6e5a40` | `0x6e7dea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb392` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
