# Function: `FUN_004b9d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b9d40` |
| **Signature** | `undefined FUN_004b9d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4b9d40\n0x4b9d68"]
    BB1["Block 1\n0x4b9d6a\n0x4b9d76"]
    BB2["Block 2\n0x4b9dae\n0x4b9dae"]
    BB3["Block 3\n0x4b9d78\n0x4b9d7d"]
    BB4["Block 4\n0x4b9d7f\n0x4b9d97"]
    BB5["Block 5\n0x4b9d99\n0x4b9da4"]
    BB6["Block 6\n0x4b9da9\n0x4b9dac"]
    BB7["Block 7\n0x4b9db5\n0x4b9dc7"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b9d40 | 0x4b9d68 | 0 | 2 |
| 1 | 0x4b9d6a | 0x4b9d76 | 1 | 2 |
| 2 | 0x4b9dae | 0x4b9dae | 1 | 1 |
| 3 | 0x4b9d78 | 0x4b9d7d | 1 | 2 |
| 4 | 0x4b9d7f | 0x4b9d97 | 1 | 2 |
| 5 | 0x4b9d99 | 0x4b9da4 | 1 | 1 |
| 6 | 0x4b9da9 | 0x4b9dac | 2 | 1 |
| 7 | 0x4b9db5 | 0x4b9dc7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 6 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66c720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b9d40["FUN_004b9d40"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004b9d40
    None_callee[""]
    FUN_004b9d40 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004b9d40 -->|"call"| FUN_0061a5a0_callee
    None_callee[""]
    FUN_004b9d40 --->|"indirect"| None_callee
    FUN_0066c720_callee["FUN_0066c720"]
    FUN_004b9d40 -->|"call"| FUN_0066c720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b9d63` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4b9d81` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b9d9d` | Yes | No |  |
| `FUN_0066c720` | `—` | `0x66c720` | `0x4b9da4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b38` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004b9d40 | — | READ | Yes | Yes |
