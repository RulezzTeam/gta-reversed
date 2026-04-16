# Function: `thunk_FUN_0156f510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a8f0` |
| **Signature** | `undefined thunk_FUN_0156f510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f510` @ `0x156f510` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x45a8f0\n0x156f559"]
    BB1["Block 1\n0x156f55b\n0x156f55b"]
    BB2["Block 2\n0x156f561\n0x156f56d"]
    BB3["Block 3\n0x156f56f\n0x156f571"]
    BB4["Block 4\n0x156f573\n0x156f573"]
    BB5["Block 5\n0x156f579\n0x156f584"]
    BB6["Block 6\n0x156f586\n0x156f592"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a8f0 | 0x156f559 | 0 | 2 |
| 1 | 0x156f55b | 0x156f55b | 1 | 1 |
| 2 | 0x156f561 | 0x156f56d | 2 | 2 |
| 3 | 0x156f56f | 0x156f571 | 1 | 2 |
| 4 | 0x156f573 | 0x156f573 | 1 | 1 |
| 5 | 0x156f579 | 0x156f584 | 3 | 2 |
| 6 | 0x156f586 | 0x156f592 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x45a0f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f510["thunk_FUN_0156f510"]
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_0156f510
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_0156f510 -->|"call"| FUN_0072f420_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f510 -->|"call"| FUN_007ec9d0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    thunk_FUN_0156f510 -->|"call"| FUN_007ece20_callee
    FUN_0045a0f0_callee["FUN_0045a0f0"]
    thunk_FUN_0156f510 -->|"call"| FUN_0045a0f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156f51a` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f539` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x156f547` | No | No |  |
| `FUN_0045a0f0` | `—` | `0x45a0f0` | `0x156f587` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ca9c` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f510` | FUN_0156f510 | thunk_FUN_0156f510 | — | UNCONDITIONAL_JUMP | No | Yes |
