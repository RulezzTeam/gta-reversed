# Function: `thunk_FUN_01561a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ab30` |
| **Signature** | `undefined thunk_FUN_01561a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561a10` @ `0x1561a10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x49ab30\n0x1561a17"]
    BB1["Block 1\n0x1561a19\n0x1561a1c"]
    BB2["Block 2\n0x1561a1e\n0x1561a21"]
    BB3["Block 3\n0x1561a74\n0x1561a81"]
    BB4["Block 4\n0x1561a23\n0x1561a26"]
    BB5["Block 5\n0x1561a50\n0x1561a53"]
    BB6["Block 6\n0x1561a55\n0x1561a6c"]
    BB7["Block 7\n0x1561a6f\n0x1561a73"]
    BB8["Block 8\n0x1561a28\n0x1561a4b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ab30 | 0x1561a17 | 0 | 2 |
| 1 | 0x1561a19 | 0x1561a1c | 1 | 2 |
| 2 | 0x1561a1e | 0x1561a21 | 1 | 2 |
| 3 | 0x1561a74 | 0x1561a81 | 3 | 0 |
| 4 | 0x1561a23 | 0x1561a26 | 1 | 2 |
| 5 | 0x1561a50 | 0x1561a53 | 1 | 2 |
| 6 | 0x1561a55 | 0x1561a6c | 1 | 1 |
| 7 | 0x1561a6f | 0x1561a73 | 2 | 0 |
| 8 | 0x1561a28 | 0x1561a4b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c5940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561a10["thunk_FUN_01561a10"]
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> thunk_FUN_01561a10
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> thunk_FUN_01561a10
    None_callee[""]
    thunk_FUN_01561a10 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01561a10 -->|"call"| None_callee
    FUN_004c5940_callee["FUN_004c5940"]
    thunk_FUN_01561a10 -->|"call"| FUN_004c5940_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    thunk_FUN_01561a10 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1561a40` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1561a40` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x1561a67` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x1561a79` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49bd6e` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b9ae` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561a10` | FUN_01561a10 | thunk_FUN_01561a10 | — | UNCONDITIONAL_JUMP | No | Yes |
