# Function: `FUN_004bbfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbfb0` |
| **Signature** | `undefined FUN_004bbfb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbfb0\n0x4bbfd5"]
    BB1["Block 1\n0x4bc02b\n0x4bc02b"]
    BB2["Block 2\n0x4bbfd7\n0x4bbfdc"]
    BB3["Block 3\n0x4bc032\n0x4bc041"]
    BB4["Block 4\n0x4bbfde\n0x4bbff6"]
    BB5["Block 5\n0x4bc014\n0x4bc028"]
    BB6["Block 6\n0x4bbff8\n0x4bc011"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbfb0 | 0x4bbfd5 | 0 | 2 |
| 1 | 0x4bc02b | 0x4bc02b | 1 | 1 |
| 2 | 0x4bbfd7 | 0x4bbfdc | 1 | 2 |
| 3 | 0x4bc032 | 0x4bc041 | 2 | 0 |
| 4 | 0x4bbfde | 0x4bbff6 | 1 | 2 |
| 5 | 0x4bc014 | 0x4bc028 | 1 | 0 |
| 6 | 0x4bbff8 | 0x4bc011 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6975c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbfb0["FUN_004bbfb0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbfb0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbfb0 -->|"call"| FUN_0061a5a0_callee
    FUN_006975c0_callee["FUN_006975c0"]
    FUN_004bbfb0 -->|"call"| FUN_006975c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbfe0` | No | No |  |
| `FUN_006975c0` | `—` | `0x6975c0` | `0x4bbffa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c73` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bbfb0 | — | READ | Yes | Yes |
