# Function: `FUN_00658900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658900` |
| **Signature** | `undefined FUN_00658900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x658900\n0x658920"]
    BB1["Block 1\n0x658922\n0x65892e"]
    BB2["Block 2\n0x658930\n0x65896f"]
    BB3["Block 3\n0x658974\n0x658983"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658900 | 0x658920 | 0 | 2 |
| 1 | 0x658922 | 0x65892e | 1 | 2 |
| 2 | 0x658930 | 0x65896f | 1 | 1 |
| 3 | 0x658974 | 0x658983 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x4aec50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4aeca0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00658900["FUN_00658900"]
    FUN_0065a7c0_caller["FUN_0065a7c0"]
    FUN_0065a7c0_caller --> FUN_00658900
    FUN_00602590_callee["FUN_00602590"]
    FUN_00658900 -->|"call"| FUN_00602590_callee
    FUN_004aec50_callee["FUN_004aec50"]
    FUN_00658900 -->|"call"| FUN_004aec50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00658900 -->|"call"| FUN_004ab420_callee
    FUN_004aeca0_callee["FUN_004aeca0"]
    FUN_00658900 -->|"call"| FUN_004aeca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065a7c0` | `—` | `0x65a7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00602590` | `—` | `0x602590` | `0x658938` | No | No |  |
| `FUN_004aec50` | `—` | `0x4aec50` | `0x658941` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x65895e` | No | No |  |
| `FUN_004aeca0` | `—` | `0x4aeca0` | `0x65896f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a7e5` | FUN_0065a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00658900 | — | READ | Yes | Yes |
