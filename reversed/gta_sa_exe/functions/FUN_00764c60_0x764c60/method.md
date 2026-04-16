# Function: `FUN_00764c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764c60` |
| **Signature** | `undefined FUN_00764c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x764c60\n0x764c6e"]
    BB1["Block 1\n0x764c74\n0x764c85"]
    BB2["Block 2\n0x764cf5\n0x764d03"]
    BB3["Block 3\n0x764d05\n0x764d05"]
    BB4["Block 4\n0x764d07\n0x764d1a"]
    BB5["Block 5\n0x764d05\n0x764d05"]
    BB6["Block 6\n0x764c87\n0x764c8c"]
    BB7["Block 7\n0x764c9f\n0x764ca6"]
    BB8["Block 8\n0x764ca8\n0x764ce3"]
    BB9["Block 9\n0x764ce8\n0x764cf4"]
    BB10["Block 10\n0x764c8e\n0x764c9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764c60 | 0x764c6e | 0 | 2 |
| 1 | 0x764c74 | 0x764c85 | 1 | 2 |
| 2 | 0x764cf5 | 0x764d03 | 2 | 1 |
| 3 | 0x764d05 | 0x764d05 | 2 | 2 |
| 4 | 0x764d07 | 0x764d1a | 1 | 0 |
| 5 | 0x764d05 | 0x764d05 | 1 | 1 |
| 6 | 0x764c87 | 0x764c8c | 1 | 2 |
| 7 | 0x764c9f | 0x764ca6 | 1 | 2 |
| 8 | 0x764ca8 | 0x764ce3 | 1 | 1 |
| 9 | 0x764ce8 | 0x764cf4 | 2 | 0 |
| 10 | 0x764c8e | 0x764c9e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f1920, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764c60["FUN_00764c60"]
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_00764c60
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764c60 -->|"call"| thunk_FUN_007675b5_callee
    thunk_FUN_007f1930_callee["thunk_FUN_007f1930"]
    FUN_00764c60 -->|"call"| thunk_FUN_007f1930_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764c60 -->|"call"| thunk_FUN_007675b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00761a10` | `—` | `0x761a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764c97` | No | Yes | FUN_007675b5 |
| `thunk_FUN_007f1930` | `—` | `0x7f1920` | `0x764cae` | No | Yes | FUN_007f1930 |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764ced` | No | Yes | FUN_007675b5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x761a60` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
