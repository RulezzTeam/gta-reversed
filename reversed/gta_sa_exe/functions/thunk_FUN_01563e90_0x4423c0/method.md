# Function: `thunk_FUN_01563e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4423c0` |
| **Signature** | `undefined thunk_FUN_01563e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01563e90` @ `0x1563e90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4423c0\n0x1563e97"]
    BB1["Block 1\n0x1563e99\n0x1563eb5"]
    BB2["Block 2\n0x1563eba\n0x1563f25"]
    BB3["Block 3\n0x1563f3b\n0x1563f45"]
    BB4["Block 4\n0x1563f27\n0x1563f3a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4423c0 | 0x1563e97 | 0 | 2 |
| 1 | 0x1563e99 | 0x1563eb5 | 1 | 1 |
| 2 | 0x1563eba | 0x1563f25 | 2 | 2 |
| 3 | 0x1563f3b | 0x1563f45 | 1 | 0 |
| 4 | 0x1563f27 | 0x1563f3a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_6 | int |
| parameter | param_7 | undefined1 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01563e90["thunk_FUN_01563e90"]
    FUN_0050bf00_callee["FUN_0050bf00"]
    thunk_FUN_01563e90 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    thunk_FUN_01563e90 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    thunk_FUN_01563e90 -->|"call"| FUN_0053fb70_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_01563e90 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x1563ea4` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x1563eb5` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x1563ec6` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x1563f2c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4777b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ae86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a186` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1563e90` | FUN_01563e90 | thunk_FUN_01563e90 | — | UNCONDITIONAL_JUMP | No | Yes |
