# Function: `FUN_0049cec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49cec0` |
| **Signature** | `undefined FUN_0049cec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x49cec0\n0x49ced6"]
    BB1["Block 1\n0x49ced8\n0x49cee3"]
    BB2["Block 2\n0x49cef0\n0x49cef0"]
    BB3["Block 3\n0x49cf02\n0x49cf02"]
    BB4["Block 4\n0x49cef2\n0x49cefc"]
    BB5["Block 5\n0x49cf6c\n0x49cf73"]
    BB6["Block 6\n0x49cf04\n0x49cf08"]
    BB7["Block 7\n0x49cf0a\n0x49cf0d"]
    BB8["Block 8\n0x49cf0f\n0x49cf0f"]
    BB9["Block 9\n0x49cf14\n0x49cf23"]
    BB10["Block 10\n0x49cf23\n0x49cf23"]
    BB11["Block 11\n0x49cf25\n0x49cf2f"]
    BB12["Block 12\n0x49cf31\n0x49cf31"]
    BB13["Block 13\n0x49cf3c\n0x49cf42"]
    BB14["Block 14\n0x49cf44\n0x49cf4b"]
    BB15["Block 15\n0x49cf4d\n0x49cf4f"]
    BB16["Block 16\n0x49cf51\n0x49cf6b"]
    BB17["Block 17\n0x49cf75\n0x49cf86"]
    BB18["Block 18\n0x49cf89\n0x49cf8d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB10
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49cec0 | 0x49ced6 | 0 | 2 |
| 1 | 0x49ced8 | 0x49cee3 | 1 | 1 |
| 2 | 0x49cef0 | 0x49cef0 | 3 | 2 |
| 3 | 0x49cf02 | 0x49cf02 | 1 | 1 |
| 4 | 0x49cef2 | 0x49cefc | 1 | 2 |
| 5 | 0x49cf6c | 0x49cf73 | 1 | 1 |
| 6 | 0x49cf04 | 0x49cf08 | 2 | 2 |
| 7 | 0x49cf0a | 0x49cf0d | 1 | 2 |
| 8 | 0x49cf0f | 0x49cf0f | 1 | 1 |
| 9 | 0x49cf14 | 0x49cf23 | 3 | 1 |
| 10 | 0x49cf23 | 0x49cf23 | 3 | 2 |
| 11 | 0x49cf25 | 0x49cf2f | 1 | 2 |
| 12 | 0x49cf31 | 0x49cf31 | 1 | 1 |
| 13 | 0x49cf3c | 0x49cf42 | 1 | 2 |
| 14 | 0x49cf44 | 0x49cf4b | 1 | 2 |
| 15 | 0x49cf4d | 0x49cf4f | 1 | 2 |
| 16 | 0x49cf51 | 0x49cf6b | 1 | 0 |
| 17 | 0x49cf75 | 0x49cf86 | 1 | 1 |
| 18 | 0x49cf89 | 0x49cf8d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732380, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049cec0["FUN_0049cec0"]
    FUN_00565b70_caller["FUN_00565b70"]
    FUN_00565b70_caller --> FUN_0049cec0
    FUN_00732380_callee["FUN_00732380"]
    FUN_0049cec0 -->|"call"| FUN_00732380_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_0049cec0 -->|"call"| thunk_FUN_0156cc60_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_0049cec0 -->|"call"| thunk_FUN_0156cc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00565b70` | `—` | `0x565b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732380` | `—` | `0x732380` | `0x49cede` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x49cf5f` | No | Yes | FUN_0156cc60 |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x49cf81` | No | Yes | FUN_0156cc60 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x565c5e` | FUN_00565b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
