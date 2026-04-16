# Function: `thunk_FUN_0156c0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4080f0` |
| **Signature** | `undefined thunk_FUN_0156c0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c0a0` @ `0x156c0a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4080f0\n0x156c0cc"]
    BB1["Block 1\n0x156c0cf\n0x156c0e0"]
    BB2["Block 2\n0x156c0e2\n0x156c0f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4080f0 | 0x156c0cc | 0 | 1 |
| 1 | 0x156c0cf | 0x156c0e0 | 2 | 2 |
| 2 | 0x156c0e2 | 0x156c0f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611bd0, 8) |
| call_arg | callee: (ram, 0x611bd0, 8) |
| call_arg | callee: (ram, 0x611bd0, 8) |
| call_arg | callee: (ram, 0x611bd0, 8) |
| call_arg | callee: (ram, 0x611bd0, 8) |
| call_arg | callee: (ram, 0x6119d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c0a0["thunk_FUN_0156c0a0"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> thunk_FUN_0156c0a0
    FUN_00611bd0_callee["FUN_00611bd0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_00611bd0_callee
    FUN_00611bd0_callee["FUN_00611bd0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_00611bd0_callee
    FUN_00611bd0_callee["FUN_00611bd0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_00611bd0_callee
    FUN_00611bd0_callee["FUN_00611bd0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_00611bd0_callee
    FUN_00611bd0_callee["FUN_00611bd0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_00611bd0_callee
    FUN_006119d0_callee["FUN_006119d0"]
    thunk_FUN_0156c0a0 -->|"call"| FUN_006119d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00611bd0` | `—` | `0x611bd0` | `0x156c0ac` | No | No |  |
| `FUN_00611bd0` | `—` | `0x611bd0` | `0x156c0b7` | No | No |  |
| `FUN_00611bd0` | `—` | `0x611bd0` | `0x156c0c2` | No | No |  |
| `FUN_00611bd0` | `—` | `0x611bd0` | `0x156c0d2` | No | No |  |
| `FUN_00611bd0` | `—` | `0x611bd0` | `0x156c0e8` | No | No |  |
| `FUN_006119d0` | `—` | `0x6119d0` | `0x156c0ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408a1b` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c0a0` | FUN_0156c0a0 | thunk_FUN_0156c0a0 | — | UNCONDITIONAL_JUMP | No | Yes |
