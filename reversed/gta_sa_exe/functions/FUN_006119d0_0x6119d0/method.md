# Function: `FUN_006119d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6119d0` |
| **Signature** | `undefined FUN_006119d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6119d0\n0x6119e5"]
    BB1["Block 1\n0x6119ec\n0x6119fe"]
    BB2["Block 2\n0x611a36\n0x611a5f"]
    BB3["Block 3\n0x611a03\n0x611a18"]
    BB4["Block 4\n0x611a98\n0x611aaa"]
    BB5["Block 5\n0x611a7e\n0x611a93"]
    BB6["Block 6\n0x611a1d\n0x611a34"]
    BB7["Block 7\n0x611a35\n0x611a35"]
    BB8["Block 8\n0x611a64\n0x611a79"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6119d0 | 0x6119e5 | 0 | 8 |
| 1 | 0x6119ec | 0x6119fe | 1 | 0 |
| 2 | 0x611a36 | 0x611a5f | 1 | 0 |
| 3 | 0x611a03 | 0x611a18 | 1 | 0 |
| 4 | 0x611a98 | 0x611aaa | 1 | 0 |
| 5 | 0x611a7e | 0x611a93 | 1 | 0 |
| 6 | 0x611a1d | 0x611a34 | 1 | 1 |
| 7 | 0x611a35 | 0x611a35 | 2 | 0 |
| 8 | 0x611a64 | 0x611a79 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x407d50, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006119d0["FUN_006119d0"]
    FUN_0156c0a0_caller["FUN_0156c0a0"]
    FUN_0156c0a0_caller --> FUN_006119d0
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00407d50_callee["FUN_00407d50"]
    FUN_006119d0 -->|"call"| FUN_00407d50_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_006119d0 -->|"call"| FUN_00409c10_callee
    FUN_00409c70_callee["FUN_00409c70"]
    FUN_006119d0 -->|"call"| FUN_00409c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156c0a0` | `—` | `0x156c0a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c10` | `—` | `0x409c10` | `0x6119ee` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x6119fe` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a08` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a18` | No | No |  |
| `FUN_00407d50` | `—` | `0x407d50` | `0x611a1e` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a26` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a2c` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a3b` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a45` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a4f` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a5f` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a69` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a79` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a83` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611a93` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x611a9a` | No | No |  |
| `FUN_00409c70` | `—` | `0x409c70` | `0x611aaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c0ee` | FUN_0156c0a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
