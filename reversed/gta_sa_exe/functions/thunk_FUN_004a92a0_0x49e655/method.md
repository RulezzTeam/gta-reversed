# Function: `thunk_FUN_004a92a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49e655` |
| **Signature** | `undefined thunk_FUN_004a92a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004a92a0` @ `0x4a92a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49e655\n0x4a92f4"]
    BB1["Block 1\n0x4a92f4\n0x4a92f4"]
    BB2["Block 2\n0x4a9305\n0x4a9314"]
    BB3["Block 3\n0x4a9319\n0x4a9337"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49e655 | 0x4a92f4 | 0 | 1 |
| 1 | 0x4a92f4 | 0x4a92f4 | 2 | 2 |
| 2 | 0x4a9305 | 0x4a9314 | 1 | 1 |
| 3 | 0x4a9319 | 0x4a9337 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ac, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4aa160, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004a92a0["thunk_FUN_004a92a0"]
    FUN_00404d1e_caller["FUN_00404d1e"]
    FUN_00404d1e_caller --> thunk_FUN_004a92a0
    None_callee[""]
    thunk_FUN_004a92a0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_004a92a0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_004a92a0 --->|"indirect"| None_callee
    FUN_004aa160_callee["FUN_004aa160"]
    thunk_FUN_004a92a0 -->|"call"| FUN_004aa160_callee
    None_callee[""]
    thunk_FUN_004a92a0 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_004a92a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404d1e` | `—` | `0x404d1e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a92d0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a92dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a92ea` | Yes | No |  |
| `FUN_004aa160` | `—` | `0x4aa160` | `0x4a930a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a9322` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4a932f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x404d23` | FUN_00404d1e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4a92a0` | FUN_004a92a0 | thunk_FUN_004a92a0 | — | UNCONDITIONAL_JUMP | No | Yes |
