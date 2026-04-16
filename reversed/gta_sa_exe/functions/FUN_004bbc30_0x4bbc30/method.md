# Function: `FUN_004bbc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbc30` |
| **Signature** | `undefined FUN_004bbc30(void)` |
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
    BB0["Block 0\n0x4bbc30\n0x4bbc5b"]
    BB1["Block 1\n0x4bbc5d\n0x4bbc65"]
    BB2["Block 2\n0x4bbc67\n0x4bbc69"]
    BB3["Block 3\n0x4bbc6b\n0x4bbc85"]
    BB4["Block 4\n0x4bbcaf\n0x4bbcaf"]
    BB5["Block 5\n0x4bbc87\n0x4bbcad"]
    BB6["Block 6\n0x4bbcb1\n0x4bbcb1"]
    BB7["Block 7\n0x4bbcb4\n0x4bbcc4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbc30 | 0x4bbc5b | 0 | 2 |
| 1 | 0x4bbc5d | 0x4bbc65 | 1 | 2 |
| 2 | 0x4bbc67 | 0x4bbc69 | 1 | 2 |
| 3 | 0x4bbc6b | 0x4bbc85 | 1 | 2 |
| 4 | 0x4bbcaf | 0x4bbcaf | 1 | 1 |
| 5 | 0x4bbc87 | 0x4bbcad | 1 | 1 |
| 6 | 0x4bbcb1 | 0x4bbcb1 | 2 | 1 |
| 7 | 0x4bbcb4 | 0x4bbcc4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 5 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bbc30["FUN_004bbc30"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bbc30
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bbc30 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_004bbc30 -->|"call"| FUN_00407180_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_004bbc30 -->|"call"| FUN_0063b8c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbc6d` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4bbc92` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4bbca8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c4f` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bbc30 | — | READ | Yes | Yes |
