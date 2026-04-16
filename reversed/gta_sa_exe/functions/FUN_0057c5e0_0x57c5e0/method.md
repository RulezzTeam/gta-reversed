# Function: `FUN_0057c5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c5e0` |
| **Signature** | `undefined FUN_0057c5e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x57c5e0\n0x57c600"]
    BB1["Block 1\n0x57c602\n0x57c638"]
    BB2["Block 2\n0x57c63a\n0x57c642"]
    BB3["Block 3\n0x57c644\n0x57c651"]
    BB4["Block 4\n0x57c654\n0x57c655"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c5e0 | 0x57c600 | 0 | 2 |
| 1 | 0x57c602 | 0x57c638 | 1 | 2 |
| 2 | 0x57c63a | 0x57c642 | 1 | 2 |
| 3 | 0x57c644 | 0x57c651 | 1 | 1 |
| 4 | 0x57c654 | 0x57c655 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53d690, 8) |
| call_arg | callee: (ram, 0x746870, 8) |
| call_arg | callee: (ram, 0x541dd0, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x71a210, 8) |
| call_arg | callee: (ram, 0x53d840, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c5e0["FUN_0057c5e0"]
    FUN_0053d690_callee["FUN_0053d690"]
    FUN_0057c5e0 -->|"call"| FUN_0053d690_callee
    FUN_00746870_callee["FUN_00746870"]
    FUN_0057c5e0 -->|"call"| FUN_00746870_callee
    FUN_00541dd0_callee["FUN_00541dd0"]
    FUN_0057c5e0 -->|"call"| FUN_00541dd0_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_0057c5e0 -->|"call"| FUN_00579330_callee
    thunk_FUN_00719840_callee["thunk_FUN_00719840"]
    FUN_0057c5e0 -->|"call"| thunk_FUN_00719840_callee
    FUN_0053d840_callee["FUN_0053d840"]
    FUN_0057c5e0 -->|"call"| FUN_0053d840_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057c5e0 -->|"call"| FUN_0053fb70_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_0057c5e0 -->|"call"| FUN_00619b60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` | `0x57c5f1` | No | No |  |
| `FUN_00746870` | `—` | `0x746870` | `0x57c602` | No | No |  |
| `FUN_00541dd0` | `—` | `0x541dd0` | `0x57c607` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x57c617` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x57c61c` | No | Yes | FUN_00719840 |
| `FUN_0053d840` | `—` | `0x53d840` | `0x57c621` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57c628` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x57c64c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7483dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748403` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
