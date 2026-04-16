# Function: `FUN_004bb740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb740` |
| **Signature** | `undefined FUN_004bb740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb740\n0x4bb766"]
    BB1["Block 1\n0x4bb768\n0x4bb76a"]
    BB2["Block 2\n0x4bb76c\n0x4bb774"]
    BB3["Block 3\n0x4bb776\n0x4bb77f"]
    BB4["Block 4\n0x4bb781\n0x4bb799"]
    BB5["Block 5\n0x4bb7ad\n0x4bb7ad"]
    BB6["Block 6\n0x4bb79b\n0x4bb7ab"]
    BB7["Block 7\n0x4bb7af\n0x4bb7c3"]
    BB8["Block 8\n0x4bb7c5\n0x4bb7d9"]
    BB9["Block 9\n0x4bb7de\n0x4bb7ef"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb740 | 0x4bb766 | 0 | 2 |
| 1 | 0x4bb768 | 0x4bb76a | 1 | 2 |
| 2 | 0x4bb76c | 0x4bb774 | 1 | 2 |
| 3 | 0x4bb776 | 0x4bb77f | 1 | 2 |
| 4 | 0x4bb781 | 0x4bb799 | 1 | 2 |
| 5 | 0x4bb7ad | 0x4bb7ad | 1 | 1 |
| 6 | 0x4bb79b | 0x4bb7ab | 1 | 1 |
| 7 | 0x4bb7af | 0x4bb7c3 | 2 | 2 |
| 8 | 0x4bb7c5 | 0x4bb7d9 | 1 | 1 |
| 9 | 0x4bb7de | 0x4bb7ef | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x562570, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bb740["FUN_004bb740"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bb740
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb740 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_004bb740 -->|"call"| FUN_0063b8c0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bb740 -->|"call"| FUN_005df8f0_callee
    FUN_00562570_callee["FUN_00562570"]
    FUN_004bb740 -->|"call"| FUN_00562570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb783` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4bb7a6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bb7bc` | No | No |  |
| `FUN_00562570` | `—` | `0x562570` | `0x4bb7d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c0a` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bb740 | — | READ | Yes | Yes |
