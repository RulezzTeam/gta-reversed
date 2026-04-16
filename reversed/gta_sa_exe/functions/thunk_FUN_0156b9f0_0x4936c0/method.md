# Function: `thunk_FUN_0156b9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4936c0` |
| **Signature** | `undefined thunk_FUN_0156b9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b9f0` @ `0x156b9f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4936c0\n0x156ba02"]
    BB1["Block 1\n0x156ba04\n0x156ba18"]
    BB2["Block 2\n0x156ba45\n0x156ba52"]
    BB3["Block 3\n0x156ba53\n0x156ba53"]
    BB4["Block 4\n0x156ba1a\n0x156ba41"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4936c0 | 0x156ba02 | 0 | 2 |
| 1 | 0x156ba04 | 0x156ba18 | 1 | 2 |
| 2 | 0x156ba45 | 0x156ba52 | 1 | 1 |
| 3 | 0x156ba53 | 0x156ba53 | 2 | 0 |
| 4 | 0x156ba1a | 0x156ba41 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b9f0["thunk_FUN_0156b9f0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156b9f0
    FUN_004839a0_callee["FUN_004839a0"]
    thunk_FUN_0156b9f0 -->|"call"| FUN_004839a0_callee
    None_callee[""]
    thunk_FUN_0156b9f0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_0156b9f0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x156b9f7` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156ba36` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156ba36` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497f21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c87` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b9f0` | FUN_0156b9f0 | thunk_FUN_0156b9f0 | — | UNCONDITIONAL_JUMP | No | Yes |
