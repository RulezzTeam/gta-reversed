# Function: `FUN_00782662`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782662` |
| **Signature** | `undefined FUN_00782662(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x782662\n0x782670"]
    BB1["Block 1\n0x782672\n0x782676"]
    BB2["Block 2\n0x782678\n0x78267d"]
    BB3["Block 3\n0x78267f\n0x782683"]
    BB4["Block 4\n0x782685\n0x782688"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782662 | 0x782670 | 0 | 2 |
| 1 | 0x782672 | 0x782676 | 1 | 1 |
| 2 | 0x782678 | 0x78267d | 2 | 2 |
| 3 | 0x78267f | 0x782683 | 1 | 1 |
| 4 | 0x782685 | 0x782688 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782662["FUN_00782662"]
    FUN_0078387b_caller["FUN_0078387b"]
    FUN_0078387b_caller --> FUN_00782662
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00782662
    None_callee[""]
    FUN_00782662 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00782662 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00782662 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078387b` | `—` | `0x78387b` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782676` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x782683` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x782688` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78387e` | FUN_0078387b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79acae` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
