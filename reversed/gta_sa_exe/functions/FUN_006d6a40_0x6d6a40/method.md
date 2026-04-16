# Function: `FUN_006d6a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6a40` |
| **Signature** | `undefined FUN_006d6a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6a40\n0x6d6a9a"]
    BB1["Block 1\n0x6d6aab\n0x6d6ab1"]
    BB2["Block 2\n0x6d6aa1\n0x6d6aa9"]
    BB3["Block 3\n0x6d6ab3\n0x6d6acb"]
    BB4["Block 4\n0x6d6aea\n0x6d6aea"]
    BB5["Block 5\n0x6d6ade\n0x6d6ae7"]
    BB6["Block 6\n0x6d6af1\n0x6d6af3"]
    BB7["Block 7\n0x6d6ad2\n0x6d6adb"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6a40 | 0x6d6a9a | 0 | 2 |
| 1 | 0x6d6aab | 0x6d6ab1 | 1 | 1 |
| 2 | 0x6d6aa1 | 0x6d6aa9 | 1 | 1 |
| 3 | 0x6d6ab3 | 0x6d6acb | 2 | 4 |
| 4 | 0x6d6aea | 0x6d6aea | 1 | 1 |
| 5 | 0x6d6ade | 0x6d6ae7 | 1 | 0 |
| 6 | 0x6d6af1 | 0x6d6af3 | 2 | 0 |
| 7 | 0x6d6ad2 | 0x6d6adb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532ae0, 8) |
| call_arg | callee: (ram, 0x6d10e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c89b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d6a40["FUN_006d6a40"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_006d6a40
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_006d6a40
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_006d6a40
    FUN_006f6030_caller["FUN_006f6030"]
    FUN_006f6030_caller --> FUN_006d6a40
    FUN_00532ae0_callee["FUN_00532ae0"]
    FUN_006d6a40 -->|"call"| FUN_00532ae0_callee
    FUN_006d10e0_callee["FUN_006d10e0"]
    FUN_006d6a40 -->|"call"| FUN_006d10e0_callee
    FUN_004c89b0_callee["FUN_004c89b0"]
    FUN_006d6a40 -->|"call"| FUN_004c89b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_006f6030` | `—` | `0x6f6030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532ae0` | `—` | `0x532ae0` | `0x6d6a49` | No | No |  |
| `FUN_006d10e0` | `—` | `0x6d10e0` | `0x6d6a58` | No | No |  |
| `FUN_004c89b0` | `—` | `0x4c89b0` | `0x6d6a76` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0b77` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf4f2` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a02` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f60b6` | FUN_006f6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871e94` | — | — | DATA | No | Yes |
| `0x6a6599` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8979` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1149` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5539` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
